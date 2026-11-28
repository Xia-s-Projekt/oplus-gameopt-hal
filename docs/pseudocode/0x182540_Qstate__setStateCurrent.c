
/* Qstate::setStateCurrent(int, int) */

void __thiscall Qstate::setStateCurrent(Qstate *this,int param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  uVar4 = *(uint *)(*(long *)(this + 0x18) + uVar5);
  uVar3 = uVar4 + 7;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  uVar1 = *(long *)(this + 0x70) + (long)((int)uVar3 >> 3);
  lVar8 = (uVar1 & 0x3ff) * 4;
  lVar6 = *(long *)(*(long *)(this + 0x58) + (uVar1 >> 7 & 0x1fffffffffffff8));
  *(uint *)(lVar6 + lVar8) =
       (uint)*(byte *)(lVar6 + lVar8) &
       (~(-1 << (ulong)(*(uint *)(*(long *)this + uVar5) & 0x1f)) << (ulong)(uVar4 & 7) ^
       0xffffffffU);
  uVar4 = *(uint *)(*(long *)(this + 0x18) + uVar5);
  iVar2 = *(int *)(*(long *)this + uVar5) + (int)uVar4 % 8;
  if (8 < iVar2) {
    uVar5 = *(long *)(this + 0x70) + (long)(((int)uVar3 >> 3) + 1);
    lVar8 = *(long *)(*(long *)(this + 0x58) + (uVar5 >> 7 & 0x1fffffffffffff8));
    lVar6 = (uVar5 & 0x3ff) * 4;
    *(uint *)(lVar8 + lVar6) = *(uint *)(lVar8 + lVar6) & -1 << (ulong)(iVar2 - 8U & 0x1f);
    uVar4 = *(uint *)(*(long *)(this + 0x18) + (long)param_1 * 4);
  }
  lVar6 = (long)param_1 * 4;
  iVar2 = *(int *)(*(long *)(this + 0x38) + lVar6) + -1;
  if (iVar2 <= param_2) {
    param_2 = iVar2;
  }
  uVar3 = uVar4 + 7;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  uVar5 = *(long *)(this + 0x70) + (long)((int)uVar3 >> 3);
  lVar8 = (uVar5 & 0x3ff) * 4;
  lVar7 = *(long *)(*(long *)(this + 0x58) + (uVar5 >> 7 & 0x1fffffffffffff8));
  *(uint *)(lVar7 + lVar8) = *(uint *)(lVar7 + lVar8) | param_2 << (ulong)(uVar4 & 7) & 0xffU;
  iVar2 = *(int *)(*(long *)(this + 0x18) + lVar6) % 8;
  if (8 < *(int *)(*(long *)this + lVar6) + iVar2) {
    uVar5 = *(long *)(this + 0x70) + (long)(((int)uVar3 >> 3) + 1);
    lVar8 = *(long *)(*(long *)(this + 0x58) + (uVar5 >> 7 & 0x1fffffffffffff8));
    lVar6 = (uVar5 & 0x3ff) * 4;
    *(uint *)(lVar8 + lVar6) = *(uint *)(lVar8 + lVar6) | param_2 >> (8U - iVar2 & 0x1f);
  }
  return;
}

