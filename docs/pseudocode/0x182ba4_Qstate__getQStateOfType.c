
/* Qstate::getQStateOfType(int, std::vector<int, std::allocator<int> >) */

uint __thiscall Qstate::getQStateOfType(Qstate *this,uint param_1,long *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar5 = -(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2;
  uVar3 = *(uint *)(*(long *)(this + 0x18) + uVar5);
  uVar2 = uVar3 + 7;
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar4 = *(uint *)(*(long *)this + uVar5);
  uVar6 = *(int *)(*param_3 + (long)((int)uVar2 >> 3) * 4) >> (uVar3 & 7) &
          (-1 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU);
  iVar1 = uVar4 + (int)uVar3 % 8;
  if (8 < iVar1) {
    uVar3 = iVar1 - 8;
    uVar6 = ((*(uint *)(*param_3 + ((long)((ulong)uVar2 << 0x20) >> 0x23) * 4 + 4) &
             (-1 << (ulong)(uVar3 & 0x1f) ^ 0xffffffffU)) << (ulong)(uVar4 - uVar3 & 0x1f)) + uVar6;
  }
  iVar1 = *(int *)(*(long *)(this + 0x38) + (long)(int)param_1 * 4);
  if (iVar1 <= (int)uVar6) {
    uVar6 = iVar1 - 1;
  }
  return uVar6;
}

