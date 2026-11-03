"""Optional three-control diagnostic markers restricted to the target window."""


def control_state(focused, raw):
    return dict(focused=focused, **{name: bool(value & 0x8000) if focused else None
                                  for name,value in raw.items()})


class ControlReader:
    def __init__(self, pid):
        import ctypes
        from ctypes import wintypes
        self.ctypes, self.wintypes, self.pid = ctypes, wintypes, pid
        self.api=ctypes.WinDLL('user32',use_last_error=True)
        self.api.GetForegroundWindow.restype=wintypes.HWND
        self.api.GetWindowThreadProcessId.argtypes=[wintypes.HWND,ctypes.POINTER(wintypes.DWORD)]
        self.api.GetWindowThreadProcessId.restype=wintypes.DWORD
        self.api.GetAsyncKeyState.argtypes=[ctypes.c_int]
        self.api.GetAsyncKeyState.restype=ctypes.c_short

    def read(self):
        window=self.api.GetForegroundWindow()
        owner=self.wintypes.DWORD()
        self.api.GetWindowThreadProcessId(window,self.ctypes.byref(owner))
        focused=bool(window) and owner.value==self.pid
        raw={name:self.api.GetAsyncKeyState(key) if focused else 0
             for name,key in [('fire_button',1),('aim_button',2),('reload_button',0x52)]}
        focused=focused and self.api.GetForegroundWindow()==window
        return control_state(focused,raw)
