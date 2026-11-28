
/* Qstate::setStateCurrent(int, float) */

void __thiscall Qstate::setStateCurrent(Qstate *this,int param_1,float param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  uVar6 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  uVar5 = *(uint *)(*(long *)(this + 0x18) + uVar6);
  uVar3 = uVar5 + 7;
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  uVar1 = *(long *)(this + 0x70) + (long)((int)uVar3 >> 3);
  lVar9 = (uVar1 & 0x3ff) * 4;
  lVar7 = *(long *)(*(long *)(this + 0x58) + (uVar1 >> 7 & 0x1fffffffffffff8));
  *(uint *)(lVar7 + lVar9) =
       (uint)*(byte *)(lVar7 + lVar9) &
       (~(-1 << (ulong)(*(uint *)(*(long *)this + uVar6) & 0x1f)) << (ulong)(uVar5 & 7) ^
       0xffffffffU);
  uVar5 = *(uint *)(*(long *)(this + 0x18) + uVar6);
  iVar2 = *(int *)(*(long *)this + uVar6) + (int)uVar5 % 8;
  if (8 < iVar2) {
    uVar6 = *(long *)(this + 0x70) + (long)(((int)uVar3 >> 3) + 1);
    lVar9 = *(long *)(*(long *)(this + 0x58) + (uVar6 >> 7 & 0x1fffffffffffff8));
    lVar7 = (uVar6 & 0x3ff) * 4;
    *(uint *)(lVar9 + lVar7) = *(uint *)(lVar9 + lVar7) & -1 << (ulong)(iVar2 - 8U & 0x1f);
    uVar5 = *(uint *)(*(long *)(this + 0x18) + (long)param_1 * 4);
  }
  lVar7 = (long)param_1 * 4;
  iVar4 = *(int *)(*(long *)(this + 0x38) + lVar7) + -1;
  iVar2 = (int)param_2;
  if (iVar4 <= (int)param_2) {
    iVar2 = iVar4;
  }
  uVar3 = uVar5 + 7;
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  uVar6 = *(long *)(this + 0x70) + (long)((int)uVar3 >> 3);
  lVar9 = (uVar6 & 0x3ff) * 4;
  lVar8 = *(long *)(*(long *)(this + 0x58) + (uVar6 >> 7 & 0x1fffffffffffff8));
  *(uint *)(lVar8 + lVar9) = *(uint *)(lVar8 + lVar9) | iVar2 << (ulong)(uVar5 & 7) & 0xffU;
  iVar4 = *(int *)(*(long *)(this + 0x18) + lVar7) % 8;
  if (8 < *(int *)(*(long *)this + lVar7) + iVar4) {
    uVar6 = *(long *)(this + 0x70) + (long)(((int)uVar3 >> 3) + 1);
    lVar9 = *(long *)(*(long *)(this + 0x58) + (uVar6 >> 7 & 0x1fffffffffffff8));
    lVar7 = (uVar6 & 0x3ff) * 4;
    *(uint *)(lVar9 + lVar7) = *(uint *)(lVar9 + lVar7) | iVar2 >> (8U - iVar4 & 0x1f);
  }
  return;
}

