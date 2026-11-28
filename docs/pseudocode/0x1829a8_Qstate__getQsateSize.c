
/* Qstate::getQsateSize() */

int __thiscall Qstate::getQsateSize(Qstate *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0x34);
  uVar2 = uVar3 + 7;
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  iVar1 = (int)uVar2 >> 3;
  if (0 < (int)(uVar3 & 0x80000007)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

