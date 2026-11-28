
/* SysRecorder::changeMaxTitaniumLevel(int) */

void __thiscall SysRecorder::changeMaxTitaniumLevel(SysRecorder *this,int param_1)

{
  int iVar1;
  int iVar2;
  SysRecorder *pSVar3;
  SysRecorder *pSVar4;
  SysRecorder *pSVar5;
  
  pSVar4 = this + 0xe8;
  pSVar5 = *(SysRecorder **)pSVar4;
  pSVar3 = pSVar4;
  if (pSVar5 != (SysRecorder *)0x0) {
    do {
      if (1 < *(int *)(pSVar5 + 0x20)) {
        pSVar3 = pSVar5;
      }
      pSVar5 = *(SysRecorder **)(pSVar5 + (ulong)(*(int *)(pSVar5 + 0x20) < 2) * 8);
    } while (pSVar5 != (SysRecorder *)0x0);
    if ((pSVar3 != pSVar4) && (*(int *)(pSVar3 + 0x20) < 3)) {
      iVar2 = (int)((ulong)(*(long *)(pSVar3 + 0x48) - *(long *)(pSVar3 + 0x40)) >> 3);
      iVar1 = iVar2 + -1;
      if (param_1 < iVar2 && -1 < param_1) {
        iVar1 = param_1;
      }
      *(int *)(this + 0x200) = iVar1;
    }
  }
  return;
}

