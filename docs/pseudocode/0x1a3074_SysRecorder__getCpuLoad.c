
/* SysRecorder::getCpuLoad(CLUSTERS) */

float __thiscall SysRecorder::getCpuLoad(SysRecorder *this,int param_2)

{
  SysRecorder *pSVar1;
  SysRecorder *pSVar2;
  long lVar3;
  int iVar4;
  float *pfVar5;
  SysRecorder *pSVar6;
  float *pfVar7;
  float *pfVar8;
  SysRecorder *pSVar9;
  SysRecorder *pSVar10;
  int iVar11;
  
  pSVar2 = this + 0xe8;
  pSVar10 = *(SysRecorder **)pSVar2;
  lVar3 = *(long *)(this + 0x340);
  iVar4 = (int)((ulong)(*(long *)(this + 0x348) - lVar3) >> 2) + -1;
  if (param_2 == 4) {
    pSVar6 = pSVar2;
    pSVar9 = pSVar10;
    if (pSVar10 != (SysRecorder *)0x0) {
      do {
        if (2 < *(int *)(pSVar9 + 0x20)) {
          pSVar6 = pSVar9;
        }
        pSVar1 = pSVar9 + (ulong)(*(int *)(pSVar9 + 0x20) < 3) * 8;
        pSVar9 = *(SysRecorder **)pSVar1;
      } while (*(SysRecorder **)pSVar1 != (SysRecorder *)0x0);
      pSVar9 = pSVar2;
      if (pSVar6 == pSVar2) {
        iVar11 = 0;
      }
      else if (*(int *)(pSVar6 + 0x20) < 4) {
        iVar11 = **(int **)(pSVar6 + 0x28);
        iVar4 = *(int *)(*(long *)(pSVar6 + 0x30) + -4);
      }
      else {
        iVar11 = 0;
      }
      do {
        if (0 < *(int *)(pSVar10 + 0x20)) {
          pSVar9 = pSVar10;
        }
        pSVar10 = *(SysRecorder **)(pSVar10 + (ulong)(*(int *)(pSVar10 + 0x20) < 1) * 8);
      } while (pSVar10 != (SysRecorder *)0x0);
      if ((pSVar9 != pSVar2) && (*(int *)(pSVar9 + 0x20) < 2)) {
        iVar11 = **(int **)(pSVar9 + 0x28);
      }
      goto LAB_001a310c;
    }
  }
  else {
    pSVar6 = pSVar2;
    if (pSVar10 != (SysRecorder *)0x0) {
      do {
        if (param_2 <= *(int *)(pSVar10 + 0x20)) {
          pSVar6 = pSVar10;
        }
        pSVar10 = *(SysRecorder **)(pSVar10 + (ulong)(*(int *)(pSVar10 + 0x20) < param_2) * 8);
      } while (pSVar10 != (SysRecorder *)0x0);
      if ((pSVar6 != pSVar2) && (*(int *)(pSVar6 + 0x20) <= param_2)) {
        iVar11 = **(int **)(pSVar6 + 0x28);
        iVar4 = *(int *)(*(long *)(pSVar6 + 0x30) + -4);
        goto LAB_001a310c;
      }
    }
  }
  iVar11 = 0;
LAB_001a310c:
  pfVar8 = (float *)(lVar3 + (long)iVar11 * 4);
  if ((iVar11 != iVar4) && (pfVar8 != (float *)(lVar3 + (long)iVar4 * 4 + 4))) {
    pfVar5 = (float *)((long)iVar11 * 4 + lVar3);
    lVar3 = (long)iVar4 * 4 + (long)iVar11 * -4;
    pfVar7 = pfVar8;
    do {
      pfVar5 = pfVar5 + 1;
      pfVar8 = pfVar5;
      if (*pfVar5 <= *pfVar7) {
        pfVar8 = pfVar7;
      }
      lVar3 = lVar3 + -4;
      pfVar7 = pfVar8;
    } while (lVar3 != 0);
  }
  return *pfVar8;
}

