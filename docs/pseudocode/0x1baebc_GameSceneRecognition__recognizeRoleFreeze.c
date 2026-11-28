
/* GameSceneRecognition::recognizeRoleFreeze() */

void __thiscall GameSceneRecognition::recognizeRoleFreeze(GameSceneRecognition *this)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  float *pfVar6;
  float fVar7;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  uVar4 = std::mutex::try_lock();
  if ((uVar4 & 1) == 0) goto LAB_001bb094;
  if (DAT_001f1e84 != -1) {
    *(int *)(this + 0x134) = DAT_001f1e84;
  }
  if ((int)DAT_001f1e7c != -1) {
    *(int *)(this + 300) = (int)DAT_001f1e7c;
  }
  if (DAT_001f1e7c._4_4_ != -1) {
    *(int *)(this + 0x130) = DAT_001f1e7c._4_4_;
  }
  if (DAT_001f1e70._4_4_ != -1) {
    *(int *)(this + 0x124) = DAT_001f1e70._4_4_;
  }
  if ((int)DAT_001f1e70 != -1) {
    *(int *)(this + 0x120) = (int)DAT_001f1e70;
  }
  pfVar6 = *(float **)(this + 0x5e0);
  if (pfVar6 == *(float **)(this + 0x5e8)) {
    if ((-1 < *(int *)(this + 300)) && (fVar7 = 0.0, -1 < *(int *)(this + 0x130)))
    goto LAB_001bafb4;
LAB_001bafc8:
    bVar1 = true;
  }
  else {
    if (((float)*(int *)(this + 300) < *pfVar6) || ((float)*(int *)(this + 0x130) < pfVar6[2]))
    goto LAB_001bafc8;
    fVar7 = pfVar6[1];
LAB_001bafb4:
    bVar1 = (float)*(int *)(this + 0x134) < fVar7;
  }
  if (((ulong)(long)*(int *)(this + 0x120) < *(ulong *)(this + 0x638)) ||
     (bVar1 || (ulong)(long)*(int *)(this + 0x124) < *(ulong *)(this + 0x640))) {
    if (*(int *)(this + 0x170) == 5) {
      *(undefined4 *)(this + 0x170) = 9;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = (void *)0x0;
      local_3c = 9;
      plVar5 = *(long **)(this + 0x160);
      if (plVar5 == (long *)0x0) goto LAB_001bb0c0;
      (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,&local_70);
      pvVar3 = local_60;
      uVar4 = local_70;
      goto joined_r0x001bb034;
    }
  }
  else if (*(int *)(this + 0x170) != 5) {
    *(undefined4 *)(this + 0x170) = 5;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = (void *)0x0;
    local_3c = 5;
    plVar5 = *(long **)(this + 0x160);
    if (plVar5 == (long *)0x0) {
LAB_001bb0c0:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,&local_58);
    pvVar3 = local_48;
    uVar4 = local_58;
joined_r0x001bb034:
    if ((uVar4 & 1) != 0) {
      operator_delete(pvVar3);
    }
  }
  std::mutex::unlock();
LAB_001bb094:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

