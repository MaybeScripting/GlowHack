'use strict';
(() => {
  const $ = id => document.getElementById(id);
  const bridge = window.chrome?.webview;
  let state = {stage:0,busy:false,closing:false,game:false};
  let connected=false,requestId=0,pending=0,timeout;
  const reducedMotion=matchMedia('(prefers-reduced-motion: reduce)');
  let transitions=[];
  function changeStage(){
    for(const animation of transitions)animation.cancel();
    transitions=[];
    if(reducedMotion.matches||document.hidden)return;
    const panel=state.stage===0?$('login-form'):$('session-panel');
    transitions.push(panel.animate([
      {opacity:.45,transform:'translateY(6px)',clipPath:'inset(0 0 9% 0 round 10px)'},
      {opacity:1,transform:'translateY(0)',clipPath:'inset(0 0 0 round 10px)'}
    ],{duration:280,easing:'cubic-bezier(.16,1,.3,1)'}));
  }
  function stopMotion(){for(const animation of transitions)animation.cancel();transitions=[];}
  document.addEventListener('visibilitychange',()=>{document.documentElement.dataset.hidden=String(document.hidden);if(document.hidden)stopMotion();});
  reducedMotion.addEventListener('change',event=>{if(event.matches)stopMotion();});
  function error(message){$('bridge-error').textContent=message;$('bridge-error').hidden=!message;}
  function send(command,fields={}){
    if(!bridge||pending||(command!=='ready'&&(!connected||state.busy||state.closing)))return false;
    const id=++requestId;pending=id;
    bridge.postMessage({v:1,id,stage:state.stage,command,...fields});
    clearTimeout(timeout);
    if(!['install','restart','stop'].includes(command))timeout=setTimeout(()=>{connected=false;error('No response. Restart GlowHack.');render();},30000);
    render();return true;
  }
  function render(){
    const stage=state.stage,blocked=!connected||!!pending||state.busy||state.closing;
    const builds=Array.isArray(state.builds)?state.builds:[];
    const selected=$('build-selector').querySelector('input[name="build"]:checked');
    if(stage===1&&!builds.some(build=>build.region===selected?.value)){
      const preferred=builds.find(build=>build.region===state.region)||builds[0];
      if(preferred)$('build-selector').querySelector(`input[value="${preferred.region}"]`).checked=true;
    }
    $('build-selector').hidden=stage!==1;
    for(const region of ['ru','eu']){
      const build=builds.find(item=>item.region===region);
      $(`${region}-option`).hidden=!build;
      $(`${region}-option`).querySelector('input').disabled=blocked||!build;
      $(`${region}-version`).textContent=build?`v${build.version}`:'';
      const date=build?.updated;
      $(`${region}-date`).textContent=date&&/^20\d\d-\d\d-\d\d$/.test(date)?`Updated ${date.slice(8,10)}.${date.slice(5,7)}.${date.slice(0,4)}`:'';
    }
    $('flow-label').textContent=stage===0?'Sign in':'Session';
    document.querySelector('.glass').dataset.busy=String(connected&&(!!pending||state.busy));
    $('login-form').hidden=stage!==0;$('session-panel').hidden=stage===0;
    const inputsBlocked=state.closing||(stage===0&&state.busy);
    for(const id of ['username','password','show-password'])$(id).disabled=inputsBlocked;
    $('login-button').disabled=blocked||!$('username').value.trim()||!$('password').value;
    $('login-button').querySelector('span').textContent=connected&&(pending||state.busy)?'Signing in…':'Sign in';
    $('session-hint').textContent=stage===4&&!state.failed&&state.message?.startsWith('Ready.')?'Press Insert in game.':'';
    $('session-title').textContent=['','Download','System check','Ready','Running','Setup required','Session ended'][stage];
    $('primary-action').hidden=stage===4;
    $('primary-action').textContent=blocked?'Please wait…':['','Download','Check','Launch','',state.scheduled?'Restart PC…':'Check again','New session'][stage];
    $('primary-action').disabled=blocked||(stage===1&&!builds.length);
    $('secondary-action').textContent=stage===4?'Stop':'Sign out';
    $('secondary-action').disabled=blocked;
    $('install-action').hidden=stage!==5||state.scheduled;
    $('install-action').disabled=blocked||!state.installAllowed;
    let message='';
    if(state.closing)message='Closing…';
    else if(state.failed||state.stage===5||state.busy||(stage===4&&!state.message?.startsWith('Ready.')))message=state.message||'';
    else if(stage===3)message=state.message||(state.game?'Hyper-reV active. Game detected — click Launch.':'Hyper-reV active. Click Launch to start cftmon.exe.');
    $('status-box').hidden=!message;
    $('status-box').dataset.error=String(!!state.failed);
    $('status-box').dataset.busy=String(!!state.busy);
    $('status-message').textContent=message;
  }
  $('username').addEventListener('input',render);$('password').addEventListener('input',render);
  $('login-form').addEventListener('submit',event=>{
    event.preventDefault();
    const username=$('username').value.trim();let password=$('password').value;
    if(!username||!password)return;
    if(new TextEncoder().encode(username).length>64||new TextEncoder().encode(password).length>128){error('Username or password is too long.');return;}
    error('');
    if(send('login',{username,password})){
      $('password').value='';$('password').type='password';
      $('show-password').setAttribute('aria-pressed','false');$('show-password').setAttribute('aria-label','Show password');
    }
    password='';render();
  });
  $('show-password').addEventListener('click',()=>{
    const show=$('password').type==='password';$('password').type=show?'text':'password';
    $('show-password').setAttribute('aria-pressed',String(show));$('show-password').setAttribute('aria-label',show?'Hide password':'Show password');
  });
  $('primary-action').addEventListener('click',()=>{const command=['','download','prepare','launch','',state.scheduled?'restart':'prepare','next'][state.stage];if(command)send(command,command==='download'?{region:$('build-selector').querySelector('input[name="build"]:checked')?.value||'ru'}:{});});
  $('secondary-action').addEventListener('click',()=>send(state.stage===4?'stop':'logout'));
  $('install-action').addEventListener('click',()=>send('install'));
  if(bridge){
    bridge.addEventListener('message',event=>{
      const message=event.data;if(!message||message.v!==1)return;
      if(message.type==='state'&&Number.isInteger(message.stage)&&message.stage>=0&&message.stage<=6){
        const previous=state.stage;state=message;connected=true;render();
        if(previous!==state.stage){changeStage();if(state.stage===0)$('username').focus();else $('session-title').focus();}
      }else if(message.type==='ack'&&message.id===pending){pending=0;clearTimeout(timeout);error(message.error||'');render();}
    });
    send('ready');
  }else{error('Open GlowHack.exe to continue.');render();}
})();
