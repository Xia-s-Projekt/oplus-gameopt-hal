
/* FpsCalculator::update(int) */

bool __thiscall FpsCalculator::update(FpsCalculator *this,int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  FpsCalculator *pFVar11;
  int iVar12;
  
  if (0x77 < param_1) {
    param_1 = 0x78;
  }
  if (*(ulong *)(this + 0x10) < (ulong)(long)*(int *)(this + 0x208)) {
    plVar4 = operator_new(0x18);
    *(int *)(plVar4 + 2) = param_1;
    lVar10 = *(long *)this;
    *plVar4 = lVar10;
    plVar4[1] = (long)this;
    *(long **)(lVar10 + 8) = plVar4;
    *(long **)this = plVar4;
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
    *(int *)(this + (long)param_1 * 4 + 0x18) = *(int *)(this + (long)param_1 * 4 + 0x18) + 1;
    return false;
  }
  lVar10 = (long)*(int *)(*(long *)(this + 8) + 0x10) * 4;
  *(int *)(this + lVar10 + 0x18) = *(int *)(this + lVar10 + 0x18) + -1;
  plVar4 = *(long **)(this + 8);
  *(long *)(*plVar4 + 8) = plVar4[1];
  *(long *)plVar4[1] = *plVar4;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  operator_delete(plVar4);
  plVar4 = operator_new(0x18);
  uVar8 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  *(int *)(plVar4 + 2) = param_1;
  lVar10 = *(long *)this;
  *plVar4 = lVar10;
  plVar4[1] = (long)this;
  *(long **)(lVar10 + 8) = plVar4;
  *(long **)this = plVar4;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  *(int *)(this + uVar8 + 0x18) = *(int *)(this + uVar8 + 0x18) + 1;
  uVar1 = param_1;
  if (param_1 <= (int)*(uint *)(this + 0x200)) {
    uVar1 = *(uint *)(this + 0x200);
  }
  if ((int)*(uint *)(this + 0x1fc) <= param_1) {
    param_1 = *(uint *)(this + 0x1fc);
  }
  *(uint *)(this + 0x200) = uVar1;
  *(int *)(this + 0x1fc) = param_1;
  if ((*(int *)(this + (long)param_1 * 4 + 0x18) == 0) && (param_1 < 0x79)) {
    pFVar11 = this + (long)param_1 * 4 + 0x1c;
    uVar5 = param_1;
    do {
      if (uVar5 == 0x78) goto LAB_00132fdc;
      iVar12 = *(int *)pFVar11;
      uVar5 = uVar5 + 1;
      pFVar11 = pFVar11 + 4;
    } while (iVar12 < 1);
    *(uint *)(this + 0x1fc) = uVar5;
    param_1 = uVar5;
  }
LAB_00132fdc:
  if ((*(int *)(this + (long)(int)uVar1 * 4 + 0x18) == 0) && (uVar5 = uVar1, -1 < (int)uVar1)) {
    do {
      uVar8 = (ulong)uVar5;
      if (0 < *(int *)(this + uVar8 * 4 + 0x18)) {
        *(uint *)(this + 0x200) = uVar5;
        goto joined_r0x00133028;
      }
      bVar3 = 0 < (int)uVar5;
      uVar5 = uVar5 - 1;
    } while (bVar3);
  }
  uVar8 = (ulong)uVar1;
joined_r0x00133028:
  if (param_1 < 0x79) {
    uVar9 = 0;
    lVar10 = (long)param_1 + 6;
    do {
      uVar9 = (long)*(int *)(this + lVar10 * 4) + (long)(int)uVar9;
      if (*(ulong *)(this + 0x10) >> 1 <= uVar9) goto LAB_00133068;
      param_1 = param_1 + 1;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x7f);
  }
  param_1 = 0;
LAB_00133068:
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","medianFPS. %d maxFps %d minFps %d",param_1,uVar8);
  }
  iVar12 = *(int *)(this + 0x20c);
  if ((iVar12 + 0x5a < param_1) && (*(int *)(this + 0x204) + 0x5a < *(int *)(this + 0x200))) {
    if (*(int *)(this + 0x21c) != 0x78) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","check valid targetfps continusCount %d -> 0",
                            *(undefined4 *)(this + 0x214));
      }
      uVar7 = 0x78;
LAB_001331f8:
      iVar12 = -1;
      *(undefined4 *)(this + 0x21c) = uVar7;
      *(undefined4 *)(this + 0x214) = 0;
      goto LAB_00133204;
    }
    iVar6 = *(int *)(this + 0x214) + 1;
    bVar2 = SBORROW4(iVar6,*(int *)(this + 0x210));
    bVar3 = iVar6 - *(int *)(this + 0x210) < 0;
    iVar12 = 0x78;
  }
  else if ((iVar12 + 0x3c < param_1) && (*(int *)(this + 0x204) + 0x3c < *(int *)(this + 0x200))) {
    if (*(int *)(this + 0x21c) != 0x5a) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","check valid targetfps continusCount %d -> 0",
                            *(undefined4 *)(this + 0x214));
      }
      uVar7 = 0x5a;
      goto LAB_001331f8;
    }
    iVar6 = *(int *)(this + 0x214) + 1;
    bVar2 = SBORROW4(iVar6,*(int *)(this + 0x210));
    bVar3 = iVar6 - *(int *)(this + 0x210) < 0;
    iVar12 = 0x5a;
  }
  else if ((iVar12 + 0x1e < param_1) && (*(int *)(this + 0x204) + 0x1e < *(int *)(this + 0x200))) {
    if (*(int *)(this + 0x21c) != 0x3c) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","check valid targetfps continusCount %d -> 0",
                            *(undefined4 *)(this + 0x214));
      }
      uVar7 = 0x3c;
      goto LAB_001331f8;
    }
    iVar6 = *(int *)(this + 0x214) + 1;
    bVar2 = SBORROW4(iVar6,*(int *)(this + 0x210));
    bVar3 = iVar6 - *(int *)(this + 0x210) < 0;
    iVar12 = 0x3c;
  }
  else {
    if (param_1 <= iVar12 + 0xf) {
      iVar12 = -1;
      goto LAB_00133204;
    }
    iVar12 = -1;
    if ((0x20 < *(int *)(this + 0x200)) || (*(int *)(this + 0x200) <= *(int *)(this + 0x204) + 0xf))
    goto LAB_00133204;
    if (*(int *)(this + 0x21c) != 0x1e) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","check valid targetfps continusCount %d -> 0",
                            *(undefined4 *)(this + 0x214));
      }
      uVar7 = 0x1e;
      goto LAB_001331f8;
    }
    iVar6 = *(int *)(this + 0x214) + 1;
    bVar2 = SBORROW4(iVar6,*(int *)(this + 0x210));
    bVar3 = iVar6 - *(int *)(this + 0x210) < 0;
    iVar12 = 0x1e;
  }
  if (bVar3 != bVar2) {
    iVar12 = -1;
  }
  *(int *)(this + 0x214) = iVar6;
LAB_00133204:
  iVar6 = *(int *)(this + 0x218);
  if (iVar6 != iVar12) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","calculator new targetfps calced %d",iVar12);
    }
    *(int *)(this + 0x218) = iVar12;
  }
  return iVar6 != iVar12;
}

