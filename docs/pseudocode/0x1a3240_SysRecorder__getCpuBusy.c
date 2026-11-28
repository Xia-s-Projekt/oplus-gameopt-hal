
/* SysRecorder::getCpuBusy(CLUSTERS) */

float __thiscall SysRecorder::getCpuBusy(SysRecorder *this,int param_2)

{
  SysRecorder *pSVar1;
  int iVar2;
  SysRecorder *pSVar3;
  float *pfVar4;
  float *pfVar5;
  SysRecorder *pSVar6;
  SysRecorder *pSVar7;
  long lVar8;
  float *pfVar9;
  SysRecorder *pSVar10;
  int iVar11;
  
  pSVar7 = this + 0xe8;
  pSVar10 = *(SysRecorder **)pSVar7;
  iVar2 = (int)((ulong)(*(long *)(this + 0x348) - *(long *)(this + 0x340)) >> 2) + -1;
  if (param_2 == 4) {
    pSVar3 = pSVar7;
    pSVar6 = pSVar10;
    if (pSVar10 != (SysRecorder *)0x0) {
      do {
        if (2 < *(int *)(pSVar6 + 0x20)) {
          pSVar3 = pSVar6;
        }
        pSVar1 = pSVar6 + (ulong)(*(int *)(pSVar6 + 0x20) < 3) * 8;
        pSVar6 = *(SysRecorder **)pSVar1;
      } while (*(SysRecorder **)pSVar1 != (SysRecorder *)0x0);
      pSVar6 = pSVar7;
      if (pSVar3 == pSVar7) {
        iVar11 = 0;
      }
      else if (*(int *)(pSVar3 + 0x20) < 4) {
        iVar11 = **(int **)(pSVar3 + 0x28);
        iVar2 = *(int *)(*(long *)(pSVar3 + 0x30) + -4);
      }
      else {
        iVar11 = 0;
      }
      do {
        if (0 < *(int *)(pSVar10 + 0x20)) {
          pSVar6 = pSVar10;
        }
        pSVar10 = *(SysRecorder **)(pSVar10 + (ulong)(*(int *)(pSVar10 + 0x20) < 1) * 8);
      } while (pSVar10 != (SysRecorder *)0x0);
      if ((pSVar6 != pSVar7) && (*(int *)(pSVar6 + 0x20) < 2)) {
        iVar11 = **(int **)(pSVar6 + 0x28);
      }
      goto LAB_001a32dc;
    }
  }
  else {
    pSVar3 = pSVar7;
    if (pSVar10 != (SysRecorder *)0x0) {
      do {
        if (param_2 <= *(int *)(pSVar10 + 0x20)) {
          pSVar3 = pSVar10;
        }
        pSVar10 = *(SysRecorder **)(pSVar10 + (ulong)(*(int *)(pSVar10 + 0x20) < param_2) * 8);
      } while (pSVar10 != (SysRecorder *)0x0);
      if ((pSVar3 != pSVar7) && (*(int *)(pSVar3 + 0x20) <= param_2)) {
        iVar11 = **(int **)(pSVar3 + 0x28);
        iVar2 = *(int *)(*(long *)(pSVar3 + 0x30) + -4);
        goto LAB_001a32dc;
      }
    }
  }
  iVar11 = 0;
LAB_001a32dc:
  lVar8 = *(long *)(this + 0x358);
  pfVar5 = (float *)(lVar8 + (long)iVar11 * 4);
  if ((iVar11 != iVar2) && (pfVar5 != (float *)(lVar8 + (long)iVar2 * 4 + 4))) {
    pfVar9 = (float *)((long)iVar11 * 4 + lVar8);
    lVar8 = (long)iVar2 * 4 + (long)iVar11 * -4;
    pfVar4 = pfVar5;
    do {
      pfVar9 = pfVar9 + 1;
      pfVar5 = pfVar9;
      if (*pfVar9 <= *pfVar4) {
        pfVar5 = pfVar4;
      }
      lVar8 = lVar8 + -4;
      pfVar4 = pfVar5;
    } while (lVar8 != 0);
  }
  return *pfVar5;
}

