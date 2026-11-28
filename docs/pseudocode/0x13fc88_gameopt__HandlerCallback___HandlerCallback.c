
/* virtual thunk to gameopt::HandlerCallback::~HandlerCallback() */

void __thiscall gameopt::HandlerCallback::~HandlerCallback(HandlerCallback *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x13fc8c);
  (*pcVar1)();
}

