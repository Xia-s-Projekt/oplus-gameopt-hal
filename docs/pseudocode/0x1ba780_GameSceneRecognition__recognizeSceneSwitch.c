
/* GameSceneRecognition::recognizeSceneSwitch() */

void __thiscall GameSceneRecognition::recognizeSceneSwitch(GameSceneRecognition *this)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  ulong local_70 [2];
  void *local_60;
  ulong local_58 [2];
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = std::mutex::try_lock();
  if ((uVar2 & 1) == 0) goto LAB_001ba8ec;
  if (*(int *)(this + 0x170) != 2) {
    if (DAT_001f1df8 == '\0') {
      if (DAT_001f1e30 != -1) {
        *(int *)(this + 0xe0) = DAT_001f1e30;
      }
      if (DAT_001f1e28._4_4_ != -1) {
        *(int *)(this + 0xdc) = DAT_001f1e28._4_4_;
      }
      lVar4 = *(long *)(this + 0x5e0);
      if (lVar4 == *(long *)(this + 0x5e8)) {
        fVar5 = 0.0;
        if (-1 < *(int *)(this + 0xdc)) goto LAB_001ba88c;
      }
      else if (*(float *)(lVar4 + 8) <= (float)*(int *)(this + 0xdc)) {
        fVar5 = *(float *)(lVar4 + 4);
LAB_001ba88c:
        if ((this[0x88] != (GameSceneRecognition)0x0) && (fVar5 <= (float)*(int *)(this + 0xe0))) {
          *(undefined4 *)(this + 0x170) = 2;
          local_70[0] = 0;
          local_70[1] = 0;
          local_60 = (void *)0x0;
          local_3c = 2;
          plVar3 = *(long **)(this + 0x160);
          if (plVar3 == (long *)0x0) {
LAB_001ba918:
            local_3c = 2;
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (**(code **)(*plVar3 + 0x30))(plVar3,&local_3c,local_70);
          if ((local_70[0] & 1) != 0) {
            operator_delete(local_60);
          }
        }
      }
    }
    else if (*(int *)(this + 0x94) == 0x42a) {
      local_58[0] = 0;
      local_58[1] = 0;
      local_48 = (void *)0x0;
      local_3c = 2;
      plVar3 = *(long **)(this + 0x160);
      if (plVar3 == (long *)0x0) goto LAB_001ba918;
      (**(code **)(*plVar3 + 0x30))(plVar3,&local_3c,local_58);
      if ((local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      *(undefined4 *)(this + 0x170) = 2;
    }
  }
  std::mutex::unlock();
LAB_001ba8ec:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

