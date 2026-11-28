
/* SysRecorder::changeMinPrimeLevel(int) */

void __thiscall SysRecorder::changeMinPrimeLevel(SysRecorder *this,int param_1)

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
      if (2 < *(int *)(pSVar4 + 0x20)) {
        pSVar2 = pSVar4;
      }
      pSVar4 = *(SysRecorder **)(pSVar4 + (ulong)(*(int *)(pSVar4 + 0x20) < 3) * 8);
    } while (pSVar4 != (SysRecorder *)0x0);
    if ((pSVar2 != pSVar3) && (*(int *)(pSVar2 + 0x20) < 4)) {
      iVar1 = 0;
      if (param_1 < (int)((ulong)(*(long *)(pSVar2 + 0x48) - *(long *)(pSVar2 + 0x40)) >> 3) &&
          -1 < param_1) {
        iVar1 = param_1;
      }
      *(int *)(this + 0x21c) = iVar1;
      return;
    }
  }
  *(undefined4 *)(this + 0x21c) = 0;
  return;
}

