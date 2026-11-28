
/* GameSceneRecognition::doRecognize(GAMESCENETYPE, int) */

void __thiscall
GameSceneRecognition::doRecognize(GameSceneRecognition *this,int param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  ulong local_60 [2];
  void *local_50;
  ulong local_48 [2];
  void *local_38;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_001f1df8 != '\0') {
    if (*(int *)(this + 0x170) == param_2) {
      if (*(int *)(this + 0x94) != param_3) {
        *(undefined4 *)(this + 0x170) = 9;
        local_60[0] = 0;
        local_60[1] = 0;
        local_50 = (void *)0x0;
        local_2c = 9;
        plVar2 = *(long **)(this + 0x160);
        if (plVar2 == (long *)0x0) {
LAB_001c1e48:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,local_60);
        if ((local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
      }
    }
    else if (*(int *)(this + 0x94) == param_3) {
      *(int *)(this + 0x170) = param_2;
      local_48[0] = 0;
      local_48[1] = 0;
      local_38 = (void *)0x0;
      plVar2 = *(long **)(this + 0x160);
      local_2c = param_2;
      if (plVar2 == (long *)0x0) goto LAB_001c1e48;
      (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,local_48);
      if ((local_48[0] & 1) != 0) {
        operator_delete(local_38);
      }
      DAT_001f1dfc = *(undefined4 *)(this + 0x170);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

