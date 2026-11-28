
/* Qlearning::updateQTable(int, float, float) */

void __thiscall Qlearning::updateQTable(Qlearning *this,int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  float *pfVar4;
  Qlearning *pQVar5;
  float *pfVar6;
  long lVar7;
  long *plVar8;
  undefined4 *puVar9;
  Qlearning *pQVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  
  if (0 < param_1) {
    do {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","start regular update");
      }
      getMaxQ(this);
      pQVar10 = *(Qlearning **)(this + 0x1b8);
      while (pQVar10 != this + 0x1c0) {
        lVar15 = 0;
        do {
          lVar11 = *(long *)(pQVar10 + 0x28);
          pfVar4 = operator_new(0xa0);
          lVar7 = lVar11 + lVar15 * 0x38;
          pfVar4[2] = 0.0;
          pfVar4[3] = 0.0;
          pfVar4[0] = 0.0;
          pfVar4[1] = 0.0;
          pfVar4[6] = 0.0;
          pfVar4[7] = 0.0;
          pfVar4[4] = 0.0;
          pfVar4[5] = 0.0;
          pfVar4[10] = 0.0;
          pfVar4[0xb] = 0.0;
          pfVar4[8] = 0.0;
          pfVar4[9] = 0.0;
          pfVar4[0xe] = 0.0;
          pfVar4[0xf] = 0.0;
          pfVar4[0xc] = 0.0;
          pfVar4[0xd] = 0.0;
          pfVar4[0x12] = 0.0;
          pfVar4[0x13] = 0.0;
          pfVar4[0x10] = 0.0;
          pfVar4[0x11] = 0.0;
          pfVar4[0x16] = 0.0;
          pfVar4[0x17] = 0.0;
          pfVar4[0x14] = 0.0;
          pfVar4[0x15] = 0.0;
          pfVar4[0x1a] = 0.0;
          pfVar4[0x1b] = 0.0;
          pfVar4[0x18] = 0.0;
          pfVar4[0x19] = 0.0;
          pfVar4[0x1e] = 0.0;
          pfVar4[0x1f] = 0.0;
          pfVar4[0x1c] = 0.0;
          pfVar4[0x1d] = 0.0;
          pfVar4[0x22] = 0.0;
          pfVar4[0x23] = 0.0;
          pfVar4[0x20] = 0.0;
          pfVar4[0x21] = 0.0;
          pfVar4[0x26] = 0.0;
          pfVar4[0x27] = 0.0;
          pfVar4[0x24] = 0.0;
          pfVar4[0x25] = 0.0;
          plVar8 = (long *)(lVar7 + 0x18);
          puVar9 = (undefined4 *)*plVar8;
          plVar12 = (long *)(lVar7 + 0x20);
          puVar14 = (undefined4 *)*plVar12;
          if (puVar9 != puVar14) {
            uVar13 = 0;
            do {
              if (*(float **)(puVar9 + 4) == (float *)0x0) {
                if (-1 < DAT_001f0800) {
                  __android_log_print(6,"gameoptHal",
                                      "ERROR!state is %d ,mPath state is %d, its size is %ld",
                                      *(undefined4 *)(pQVar10 + 0x20),*puVar9,
                                      (*plVar12 - *plVar8 >> 3) * -0x5555555555555555);
                }
              }
              else {
                fVar16 = **(float **)(puVar9 + 4);
                if (fVar16 != -10000.0) {
                  lVar7 = 4;
                  *pfVar4 = *pfVar4 + fVar16 * (float)*(ulong *)(puVar9 + 2);
                  do {
                    *(float *)((long)pfVar4 + lVar7) =
                         *(float *)((long)pfVar4 + lVar7) +
                         *(float *)(*(long *)(puVar9 + 4) + lVar7) * (float)*(ulong *)(puVar9 + 2);
                    lVar7 = lVar7 + 4;
                  } while (lVar7 != 0xa0);
                  uVar13 = *(long *)(puVar9 + 2) + uVar13;
                }
              }
              puVar9 = puVar9 + 6;
            } while (puVar9 != puVar14);
            if (uVar13 != 0) {
              lVar7 = 0;
              pfVar6 = pfVar4;
              do {
                pfVar1 = (float *)(*(long *)(lVar11 + lVar15 * 0x38) + lVar7);
                fVar17 = pfVar1[1];
                fVar16 = *pfVar1 + (param_3 / (float)uVar13) * *pfVar6;
                if (fVar17 != -10000.0) {
                  fVar16 = fVar17 + (fVar16 - fVar17) * param_2;
                }
                lVar7 = lVar7 + 8;
                pfVar1[1] = fVar16;
                pfVar6 = pfVar6 + 1;
              } while (lVar7 != 0x140);
            }
          }
          operator_delete(pfVar4);
          lVar15 = lVar15 + 1;
        } while (lVar15 != 5);
        pQVar5 = *(Qlearning **)(pQVar10 + 8);
        if (*(Qlearning **)(pQVar10 + 8) == (Qlearning *)0x0) {
          pQVar5 = pQVar10 + 0x10;
          bVar3 = *(Qlearning **)*(Qlearning **)pQVar5 != pQVar10;
          pQVar10 = *(Qlearning **)pQVar5;
          if (bVar3) {
            do {
              lVar15 = *(long *)pQVar5;
              pQVar5 = (Qlearning *)(lVar15 + 0x10);
              pQVar10 = *(Qlearning **)pQVar5;
            } while (*(long *)pQVar10 != lVar15);
          }
        }
        else {
          do {
            pQVar10 = pQVar5;
            pQVar5 = *(Qlearning **)pQVar10;
          } while (*(Qlearning **)pQVar10 != (Qlearning *)0x0);
        }
      }
      iVar2 = param_1 + -1;
      bVar3 = 0 < param_1;
      param_1 = iVar2;
    } while (iVar2 != 0 && bVar3);
  }
  this[0x2a9] = (Qlearning)0x0;
  return;
}

