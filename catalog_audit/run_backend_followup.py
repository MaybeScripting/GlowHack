import json
import pathlib
import sys
from ida_rpc import invoke

root=pathlib.Path(__file__).resolve().parent
source=(root/'backend_followup_ida.py').read_text(encoding='utf-8')
setup="import types, sys, json\nm=types.ModuleType('exens_backend_followup')\nsys.modules['exens_backend_followup']=m\nexec("+repr(source)+",m.__dict__)\n"
operation=sys.argv[1] if len(sys.argv)>1 else 'inventory'
if operation=='inventory':
    code=setup+"print(json.dumps(m.inventory()))"
elif operation=='snapshot':
    code=setup+"print(json.dumps(m.snapshot()))"
elif operation=='boundaries':
    code=setup+"print(json.dumps(m.boundaries()))"
elif operation=='instructions':
    addresses=[int(x,16) for x in sys.argv[2:]]
    code=setup+"print(json.dumps(m.instructions("+repr(addresses)+")))"
else:
    raise ValueError(operation)
result=invoke('py_eval',{'code':code})
print(json.dumps(result))
