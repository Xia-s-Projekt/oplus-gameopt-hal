
/* GameSceneRecognition::recognizeGameStart() */

void __thiscall GameSceneRecognition::recognizeGameStart(GameSceneRecognition *this)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong local_58 [2];
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = std::mutex::try_lock();
  if ((uVar2 & 1) != 0) {
    if (*(int *)(this + 0x170) != 0) {
      *(undefined4 *)(this + 0x170) = 0;
      local_58[0] = 0;
      local_58[1] = 0;
      local_48 = (void *)0x0;
      local_3c = 0;
      plVar3 = *(long **)(this + 0x160);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar3 + 0x30))(plVar3,&local_3c,local_58);
      if ((local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
    }
    std::mutex::unlock();
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

