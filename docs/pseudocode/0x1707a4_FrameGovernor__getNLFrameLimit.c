
/* FrameGovernor::getNLFrameLimit(float, int&) */

ulong __thiscall FrameGovernor::getNLFrameLimit(FrameGovernor *this,float param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  FrameGovernor *pFVar3;
  FrameGovernor *pFVar4;
  ulong uVar5;
  FrameGovernor *pFVar6;
  ulong uVar7;
  uint uVar8;
  FrameGovernor *pFVar9;
  long lVar10;
  
  if (*(long *)(this + 0x80) != 0) {
    iVar2 = *(int *)(this + 0x90);
    if (iVar2 == -0x80000000) {
      pFVar3 = *(FrameGovernor **)(this + 0x70);
      if ((float)*(int *)(pFVar3 + 0x1c) <= param_1) {
        if (param_1 < -2.1474836e+09) goto LAB_001707f0;
LAB_00170938:
        if (pFVar3 != this + 0x78) {
          uVar1 = *(uint *)(pFVar3 + 0x1c);
          if ((float)(int)*(uint *)(pFVar3 + 0x1c) <= param_1) {
            do {
              uVar8 = uVar1;
              pFVar4 = pFVar3;
              pFVar9 = *(FrameGovernor **)(pFVar4 + 8);
              if (*(FrameGovernor **)(pFVar4 + 8) == (FrameGovernor *)0x0) {
                pFVar9 = pFVar4 + 0x10;
                pFVar3 = *(FrameGovernor **)pFVar9;
                if (*(FrameGovernor **)pFVar3 != pFVar4) {
                  do {
                    lVar10 = *(long *)pFVar9;
                    pFVar9 = (FrameGovernor *)(lVar10 + 0x10);
                    pFVar3 = *(FrameGovernor **)pFVar9;
                  } while (*(long *)pFVar3 != lVar10);
                }
              }
              else {
                do {
                  pFVar3 = pFVar9;
                  pFVar9 = *(FrameGovernor **)pFVar3;
                } while (*(FrameGovernor **)pFVar3 != (FrameGovernor *)0x0);
              }
            } while ((pFVar3 != this + 0x78) &&
                    (uVar1 = *(uint *)(pFVar3 + 0x1c),
                    (float)(int)*(uint *)(pFVar3 + 0x1c) <= param_1));
LAB_00170a4c:
            uVar5 = (ulong)uVar8;
            iVar2 = *(int *)(pFVar4 + 0x20);
          }
          else {
            iVar2 = -1;
            uVar5 = 0x80000000;
          }
          if ((int)uVar5 != -0x80000000) {
            uVar7 = 0x100000000;
            goto LAB_00170a68;
          }
        }
      }
    }
    else {
      if (param_1 < (float)iVar2) {
LAB_001707f0:
        pFVar4 = this + 0x78;
        pFVar9 = *(FrameGovernor **)pFVar4;
        pFVar3 = pFVar4;
        if (pFVar9 != (FrameGovernor *)0x0) {
          do {
            if (iVar2 <= *(int *)(pFVar9 + 0x1c)) {
              pFVar3 = pFVar9;
            }
            pFVar9 = *(FrameGovernor **)(pFVar9 + (ulong)(*(int *)(pFVar9 + 0x1c) < iVar2) * 8);
          } while (pFVar9 != (FrameGovernor *)0x0);
          if ((pFVar3 != pFVar4) && (*(int *)(pFVar3 + 0x1c) <= iVar2)) {
            pFVar4 = *(FrameGovernor **)(pFVar3 + 8);
            if (*(FrameGovernor **)(pFVar3 + 8) == (FrameGovernor *)0x0) {
              while( true ) {
                pFVar9 = *(FrameGovernor **)(pFVar3 + 0x10);
                if (*(FrameGovernor **)pFVar9 == pFVar3) break;
                pFVar3 = *(FrameGovernor **)(pFVar3 + 0x10);
              }
            }
            else {
              do {
                pFVar9 = pFVar4;
                pFVar4 = *(FrameGovernor **)pFVar9;
              } while (*(FrameGovernor **)pFVar9 != (FrameGovernor *)0x0);
            }
LAB_00170860:
            if (pFVar9 != *(FrameGovernor **)(this + 0x70)) {
              pFVar3 = *(FrameGovernor **)pFVar9;
              pFVar4 = pFVar3;
              if (pFVar3 == (FrameGovernor *)0x0) {
                pFVar6 = pFVar9 + 0x10;
                if ((FrameGovernor *)**(undefined8 **)pFVar6 == pFVar9) {
                  do {
                    lVar10 = *(long *)pFVar6;
                    pFVar6 = (FrameGovernor *)(lVar10 + 0x10);
                  } while (**(long **)pFVar6 == lVar10);
                }
                pFVar6 = *(FrameGovernor **)pFVar6;
              }
              else {
                do {
                  pFVar6 = pFVar4;
                  pFVar4 = *(FrameGovernor **)(pFVar6 + 8);
                } while (*(FrameGovernor **)(pFVar6 + 8) != (FrameGovernor *)0x0);
              }
              if (param_1 < (float)(*(int *)(pFVar6 + 0x1c) + -2)) goto code_r0x001708c8;
              pFVar4 = pFVar3;
              if (pFVar3 == (FrameGovernor *)0x0) {
                pFVar6 = pFVar9 + 0x10;
                if ((FrameGovernor *)**(undefined8 **)pFVar6 == pFVar9) {
                  do {
                    lVar10 = *(long *)pFVar6;
                    pFVar6 = (FrameGovernor *)(lVar10 + 0x10);
                  } while (**(long **)pFVar6 == lVar10);
                }
                pFVar6 = *(FrameGovernor **)pFVar6;
              }
              else {
                do {
                  pFVar6 = pFVar4;
                  pFVar4 = *(FrameGovernor **)(pFVar6 + 8);
                } while (*(FrameGovernor **)(pFVar6 + 8) != (FrameGovernor *)0x0);
              }
              uVar8 = *(uint *)(pFVar6 + 0x1c);
              if (pFVar3 == (FrameGovernor *)0x0) {
                while (pFVar4 = pFVar9 + 0x10, (FrameGovernor *)**(undefined8 **)pFVar4 == pFVar9) {
                  pFVar9 = *(FrameGovernor **)pFVar4;
                }
                pFVar4 = *(FrameGovernor **)pFVar4;
              }
              else {
                do {
                  pFVar4 = pFVar3;
                  pFVar3 = *(FrameGovernor **)(pFVar4 + 8);
                } while (*(FrameGovernor **)(pFVar4 + 8) != (FrameGovernor *)0x0);
              }
              goto LAB_00170a4c;
            }
          }
        }
        goto LAB_00170a5c;
      }
      pFVar4 = this + 0x78;
      pFVar9 = *(FrameGovernor **)pFVar4;
      pFVar3 = pFVar4;
      if (pFVar9 != (FrameGovernor *)0x0) {
        do {
          if (iVar2 <= *(int *)(pFVar9 + 0x1c)) {
            pFVar3 = pFVar9;
          }
          pFVar9 = *(FrameGovernor **)(pFVar9 + (ulong)(*(int *)(pFVar9 + 0x1c) < iVar2) * 8);
        } while (pFVar9 != (FrameGovernor *)0x0);
        if ((pFVar3 != pFVar4) && (*(int *)(pFVar3 + 0x1c) <= iVar2)) goto LAB_00170938;
      }
    }
  }
LAB_00170a5c:
  uVar5 = 0;
  iVar2 = -1;
  uVar7 = 0;
LAB_00170a68:
  *param_2 = iVar2;
  return uVar5 | uVar7;
code_r0x001708c8:
  if (pFVar3 == (FrameGovernor *)0x0) {
    while (pFVar3 = pFVar9 + 0x10, (FrameGovernor *)**(undefined8 **)pFVar3 == pFVar9) {
      pFVar9 = *(FrameGovernor **)pFVar3;
    }
    pFVar9 = *(FrameGovernor **)pFVar3;
  }
  else {
    do {
      pFVar9 = pFVar3;
      pFVar3 = *(FrameGovernor **)(pFVar9 + 8);
    } while (*(FrameGovernor **)(pFVar9 + 8) != (FrameGovernor *)0x0);
  }
  goto LAB_00170860;
}

