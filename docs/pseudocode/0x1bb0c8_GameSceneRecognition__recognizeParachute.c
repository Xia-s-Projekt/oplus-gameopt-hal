
/* GameSceneRecognition::recognizeParachute() */

void __thiscall GameSceneRecognition::recognizeParachute(GameSceneRecognition *this)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar4 = std::mutex::try_lock();
  if ((DAT_001f1df8 != '\0') && ((uVar4 & 1) != 0)) {
    if (*(int *)(this + 0x170) == 6) {
      if (*(int *)(this + 0x94) == 0x3fe) goto LAB_001bb1bc;
      *(undefined4 *)(this + 0x170) = 9;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      local_4c = 9;
      plVar5 = *(long **)(this + 0x160);
      if (plVar5 == (long *)0x0) {
LAB_001bb1f8:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,&local_4c,&local_68);
      pvVar2 = local_58;
      uVar3 = local_68;
    }
    else {
      if (*(int *)(this + 0x94) != 0x3fe) goto LAB_001bb1bc;
      *(undefined4 *)(this + 0x170) = 6;
      local_80 = 0;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_4c = 6;
      plVar5 = *(long **)(this + 0x160);
      if (plVar5 == (long *)0x0) goto LAB_001bb1f8;
      (**(code **)(*plVar5 + 0x30))(plVar5,&local_4c,&local_80);
      pvVar2 = local_70;
      uVar3 = local_80;
    }
    if ((uVar3 & 1) != 0) {
      operator_delete(pvVar2);
    }
  }
LAB_001bb1bc:
  if ((uVar4 & 1) != 0) {
    std::mutex::unlock();
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

