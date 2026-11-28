
/* SysRecorder::changeMinTitaniumLevel(int) */

void __thiscall SysRecorder::changeMinTitaniumLevel(SysRecorder *this,int param_1)

{
  int iVar1;
  SysRecorder *pSVar2;
  SysRecorder *pSVar3;
  SysRecorder *pSVar4;
  
  pSVar3 = this + 0xe8;
  pSVar4 = *(SysRecorder **)pSVar3;
  pSVar2 = pSVar3;
  if (pSVar4 != (SysRecorder *)0x0) {
    do {
      if (1 < *(int *)(pSVar4 + 0x20)) {
        pSVar2 = pSVar4;
      }
      pSVar4 = *(SysRecorder **)(pSVar4 + (ulong)(*(int *)(pSVar4 + 0x20) < 2) * 8);
    } while (pSVar4 != (SysRecorder *)0x0);
    if ((pSVar2 != pSVar3) && (*(int *)(pSVar2 + 0x20) < 3)) {
      iVar1 = 0;
      if (param_1 < (int)((ulong)(*(long *)(pSVar2 + 0x48) - *(long *)(pSVar2 + 0x40)) >> 3) &&
          -1 < param_1) {
        iVar1 = param_1;
      }
      *(int *)(this + 0x1fc) = iVar1;
    }
  }
  return;
}

