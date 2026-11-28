
/* GameMsgServer::runLoop() */

void __thiscall GameMsgServer::runLoop(GameMsgServer *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x38);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012f2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))(plVar1,"GameMsgServerLooperThread",0,0);
    return;
  }
  return;
}

