
/* GameSceneRecognition::recognizeTuanzhan() */

void __thiscall GameSceneRecognition::recognizeTuanzhan(GameSceneRecognition *this)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  ulong local_70 [2];
  void *local_60;
  ulong local_58 [2];
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  uVar5 = std::mutex::try_lock();
  if ((uVar5 & 1) == 0) goto LAB_001bab9c;
  if (DAT_001f1e4c != -1) {
    *(int *)(this + 0xfc) = DAT_001f1e4c;
  }
  if (DAT_001f1e44._4_4_ != -1) {
    *(int *)(this + 0xf8) = DAT_001f1e44._4_4_;
  }
  if (DAT_001f1e38._4_4_ != -1) {
    *(int *)(this + 0xec) = DAT_001f1e38._4_4_;
  }
  if ((int)DAT_001f1e38 != -1) {
    *(int *)(this + 0xe8) = (int)DAT_001f1e38;
  }
  if (DAT_001f1e50 != -1) {
    *(int *)(this + 0x100) = DAT_001f1e50;
  }
  if (DAT_001f1e40 != -1) {
    *(int *)(this + 0xf0) = DAT_001f1e40;
  }
  if ((DAT_001f1df8 == '\0') || (*(int *)(this + 0x170) != 3)) {
    bVar1 = true;
  }
  else {
    bVar1 = *(int *)(this + 0x100) < *(int *)(this + 0x90);
  }
  lVar8 = *(long *)(this + 0x5e0);
  if (lVar8 == *(long *)(this + 0x5e8)) {
    if (0 < *(int *)(this + 0xf8)) goto LAB_001baa40;
    fVar10 = 0.0;
LAB_001baa4c:
    bVar3 = (float)*(int *)(this + 0xfc) <= fVar10;
  }
  else {
    if ((float)*(int *)(this + 0xf8) <= *(float *)(lVar8 + 8)) {
      fVar10 = *(float *)(lVar8 + 4);
      goto LAB_001baa4c;
    }
LAB_001baa40:
    bVar3 = false;
  }
  if (*(ulong *)(this + 0x638) < (ulong)(long)*(int *)(this + 0xe8)) {
    bVar4 = false;
    lVar8 = *(long *)(this + 0x6d8);
    if (lVar8 == 0) {
      iVar9 = 0;
    }
    else {
LAB_001baa94:
      uVar5 = (lVar8 + *(long *)(this + 0x6d0)) - 1;
      iVar9 = *(int *)(*(long *)(*(long *)(this + 0x6b8) + (uVar5 >> 7 & 0x1fffffffffffff8)) +
                      (uVar5 & 0x3ff) * 4);
    }
  }
  else {
    bVar4 = (ulong)(long)*(int *)(this + 0xec) <= *(ulong *)(this + 0x640);
    lVar8 = *(long *)(this + 0x6d8);
    iVar9 = 0;
    if (lVar8 != 0) goto LAB_001baa94;
  }
  if (*(int *)(this + 0x94) == 0x3f0) {
    if (!(bool)(bVar1 & bVar4 & *(int *)(this + 0xf0) <= iVar9)) goto LAB_001bab48;
LAB_001baafc:
    if (*(int *)(this + 0x170) != 3) {
      *(undefined4 *)(this + 0x170) = 3;
      local_58[0] = 0;
      local_58[1] = 0;
      local_48 = (void *)0x0;
      local_3c = 3;
      plVar6 = *(long **)(this + 0x160);
      if (plVar6 == (long *)0x0) goto LAB_001babc8;
      (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,local_58);
      pvVar7 = local_48;
      if ((local_58[0] & 1) == 0) goto LAB_001bab94;
LAB_001bab90:
      operator_delete(pvVar7);
    }
  }
  else {
    if (((bool)(bVar1 & bVar4)) && ((bool)(bVar3 & *(int *)(this + 0xf0) <= iVar9)))
    goto LAB_001baafc;
LAB_001bab48:
    if (*(int *)(this + 0x170) == 3) {
      *(undefined4 *)(this + 0x170) = 9;
      local_70[0] = 0;
      local_70[1] = 0;
      local_60 = (void *)0x0;
      local_3c = 9;
      plVar6 = *(long **)(this + 0x160);
      if (plVar6 == (long *)0x0) {
LAB_001babc8:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar6 + 0x30))(plVar6,&local_3c,local_70);
      pvVar7 = local_60;
      if ((local_70[0] & 1) != 0) goto LAB_001bab90;
    }
  }
LAB_001bab94:
  std::mutex::unlock();
LAB_001bab9c:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

