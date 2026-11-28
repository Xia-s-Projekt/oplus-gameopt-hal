
/* GameSceneRecognition::recognizeFierceBattle() */

void __thiscall GameSceneRecognition::recognizeFierceBattle(GameSceneRecognition *this)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  float fVar9;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar5 = std::mutex::try_lock();
  if ((uVar5 & 1) == 0) goto LAB_001bae88;
  if (DAT_001f1df8 != '\0') {
    if (*(int *)(this + 0x170) == 4) {
      if (*(int *)(this + 0x94) != 0x401) {
        *(undefined4 *)(this + 0x170) = 9;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = (void *)0x0;
        local_3c = 9;
        plVar6 = *(long **)(this + 0x160);
        if (plVar6 == (long *)0x0) goto LAB_001baeb4;
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,&local_58);
        pvVar2 = local_48;
        uVar5 = local_58;
joined_r0x001bacb0:
        if ((uVar5 & 1) != 0) {
          operator_delete(pvVar2);
        }
      }
    }
    else if (*(int *)(this + 0x94) == 0x401) {
      *(undefined4 *)(this + 0x170) = 4;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = (void *)0x0;
      local_3c = 4;
      plVar6 = *(long **)(this + 0x160);
      if (plVar6 == (long *)0x0) goto LAB_001baeb4;
      (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,&local_70);
      pvVar2 = local_60;
      uVar5 = local_70;
      goto joined_r0x001bacb0;
    }
  }
  if (DAT_001f1e68 != -1) {
    *(int *)(this + 0x118) = DAT_001f1e68;
  }
  if (DAT_001f1e60._4_4_ != -1) {
    *(int *)(this + 0x114) = DAT_001f1e60._4_4_;
  }
  if (DAT_001f1e54._4_4_ != -1) {
    *(int *)(this + 0x108) = DAT_001f1e54._4_4_;
  }
  if ((int)DAT_001f1e54 != -1) {
    *(int *)(this + 0x104) = (int)DAT_001f1e54;
  }
  if (DAT_001f1e5c != -1) {
    *(int *)(this + 0x10c) = DAT_001f1e5c;
  }
  lVar7 = *(long *)(this + 0x5e0);
  if (lVar7 == *(long *)(this + 0x5e8)) {
    if (0 < *(int *)(this + 0x114)) goto LAB_001bad58;
    fVar9 = 0.0;
LAB_001bad64:
    bVar3 = fVar9 < (float)*(int *)(this + 0x118);
  }
  else {
    if ((float)*(int *)(this + 0x114) <= *(float *)(lVar7 + 8)) {
      fVar9 = *(float *)(lVar7 + 4);
      goto LAB_001bad64;
    }
LAB_001bad58:
    bVar3 = true;
  }
  if (*(ulong *)(this + 0x638) < (ulong)(long)*(int *)(this + 0x104)) {
    bVar4 = false;
    lVar7 = *(long *)(this + 0x6d8);
    if (lVar7 == 0) {
      iVar8 = 0;
    }
    else {
LAB_001badac:
      uVar5 = (lVar7 + *(long *)(this + 0x6d0)) - 1;
      iVar8 = *(int *)(*(long *)(*(long *)(this + 0x6b8) + (uVar5 >> 7 & 0x1fffffffffffff8)) +
                      (uVar5 & 0x3ff) * 4);
    }
  }
  else {
    bVar4 = (ulong)(long)*(int *)(this + 0x108) <= *(ulong *)(this + 0x640);
    lVar7 = *(long *)(this + 0x6d8);
    iVar8 = 0;
    if (lVar7 != 0) goto LAB_001badac;
  }
  if ((!bVar4) || (bVar3 || iVar8 < *(int *)(this + 0x10c))) {
    if (*(int *)(this + 0x170) == 4) {
      *(undefined4 *)(this + 0x170) = 9;
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      local_3c = 9;
      plVar6 = *(long **)(this + 0x160);
      if (plVar6 == (long *)0x0) goto LAB_001baeb4;
      (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,&local_a0);
      pvVar2 = local_90;
      uVar5 = local_a0;
      goto joined_r0x001bae28;
    }
  }
  else if (*(int *)(this + 0x170) != 4) {
    *(undefined4 *)(this + 0x170) = 4;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = (void *)0x0;
    local_3c = 4;
    plVar6 = *(long **)(this + 0x160);
    if (plVar6 == (long *)0x0) {
LAB_001baeb4:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,&local_88);
    pvVar2 = local_78;
    uVar5 = local_88;
joined_r0x001bae28:
    if ((uVar5 & 1) != 0) {
      operator_delete(pvVar2);
    }
  }
  std::mutex::unlock();
LAB_001bae88:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

