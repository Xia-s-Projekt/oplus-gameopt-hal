
/* Parachute::cancelSceneStrategy() */

void __thiscall Parachute::cancelSceneStrategy(Parachute *this)

{
  long lVar1;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::condition_variable::notify_all();
  std::string::string(local_50,(string *)(this + 0x168));
  undoStrategy(this + 0x58,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

