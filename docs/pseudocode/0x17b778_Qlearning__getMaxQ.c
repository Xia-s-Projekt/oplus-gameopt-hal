
/* Qlearning::getMaxQ() */

void __thiscall Qlearning::getMaxQ(Qlearning *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  Qlearning QVar4;
  bool bVar5;
  long lVar6;
  Qlearning *pQVar7;
  long *plVar8;
  Qlearning *pQVar9;
  long lVar10;
  Qlearning *pQVar11;
  float fVar12;
  undefined8 uVar13;
  
  if (this[0x2a8] == (Qlearning)0x0) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","point to max");
    }
    pQVar7 = *(Qlearning **)(this + 0x1b8);
    while (pQVar7 != this + 0x1c0) {
      lVar10 = 0;
      plVar8 = *(long **)(pQVar7 + 0x28);
      do {
        puVar1 = (undefined4 *)(*plVar8 + lVar10);
        lVar10 = lVar10 + 8;
        puVar1[1] = *puVar1;
      } while (lVar10 != 0x140);
      piVar3 = (int *)plVar8[4];
      for (piVar2 = (int *)plVar8[3]; piVar2 != piVar3; piVar2 = piVar2 + 6) {
        lVar10 = getActionSet(this,piVar2);
        *(long *)(piVar2 + 4) = lVar10 + 0x18;
      }
      lVar10 = 0;
      lVar6 = *(long *)(pQVar7 + 0x28);
      do {
        puVar1 = (undefined4 *)(*(long *)(lVar6 + 0x38) + lVar10);
        lVar10 = lVar10 + 8;
        puVar1[1] = *puVar1;
      } while (lVar10 != 0x140);
      piVar3 = *(int **)(lVar6 + 0x58);
      for (piVar2 = *(int **)(lVar6 + 0x50); piVar2 != piVar3; piVar2 = piVar2 + 6) {
        lVar10 = getActionSet(this,piVar2);
        *(long *)(piVar2 + 4) = lVar10 + 0x18;
      }
      lVar10 = 0;
      lVar6 = *(long *)(pQVar7 + 0x28);
      do {
        puVar1 = (undefined4 *)(*(long *)(lVar6 + 0x70) + lVar10);
        lVar10 = lVar10 + 8;
        puVar1[1] = *puVar1;
      } while (lVar10 != 0x140);
      piVar3 = *(int **)(lVar6 + 0x90);
      for (piVar2 = *(int **)(lVar6 + 0x88); piVar2 != piVar3; piVar2 = piVar2 + 6) {
        lVar10 = getActionSet(this,piVar2);
        *(long *)(piVar2 + 4) = lVar10 + 0x18;
      }
      lVar10 = 0;
      lVar6 = *(long *)(pQVar7 + 0x28);
      do {
        puVar1 = (undefined4 *)(*(long *)(lVar6 + 0xa8) + lVar10);
        lVar10 = lVar10 + 8;
        puVar1[1] = *puVar1;
      } while (lVar10 != 0x140);
      piVar3 = *(int **)(lVar6 + 200);
      for (piVar2 = *(int **)(lVar6 + 0xc0); piVar2 != piVar3; piVar2 = piVar2 + 6) {
        lVar10 = getActionSet(this,piVar2);
        *(long *)(piVar2 + 4) = lVar10 + 0x18;
      }
      lVar10 = 0;
      lVar6 = *(long *)(pQVar7 + 0x28);
      do {
        puVar1 = (undefined4 *)(*(long *)(lVar6 + 0xe0) + lVar10);
        lVar10 = lVar10 + 8;
        puVar1[1] = *puVar1;
      } while (lVar10 != 0x140);
      piVar3 = *(int **)(lVar6 + 0x100);
      for (piVar2 = *(int **)(lVar6 + 0xf8); piVar2 != piVar3; piVar2 = piVar2 + 6) {
        lVar10 = getActionSet(this,piVar2);
        *(long *)(piVar2 + 4) = lVar10 + 0x18;
      }
      pQVar9 = *(Qlearning **)(pQVar7 + 8);
      if (*(Qlearning **)(pQVar7 + 8) == (Qlearning *)0x0) {
        pQVar9 = pQVar7 + 0x10;
        bVar5 = *(Qlearning **)*(Qlearning **)pQVar9 != pQVar7;
        pQVar7 = *(Qlearning **)pQVar9;
        if (bVar5) {
          do {
            lVar10 = *(long *)pQVar9;
            pQVar9 = (Qlearning *)(lVar10 + 0x10);
            pQVar7 = *(Qlearning **)pQVar9;
          } while (*(long *)pQVar7 != lVar10);
        }
      }
      else {
        do {
          pQVar7 = pQVar9;
          pQVar9 = *(Qlearning **)pQVar7;
        } while (*(Qlearning **)pQVar7 != (Qlearning *)0x0);
      }
    }
    this[0x2a8] = (Qlearning)0x1;
    QVar4 = this[0x2a9];
  }
  else {
    QVar4 = this[0x2a9];
  }
  if (QVar4 == (Qlearning)0x0) {
    pQVar7 = *(Qlearning **)(this + 0x1b8);
    while (pQVar7 != this + 0x1c0) {
      *(undefined8 *)(pQVar7 + 0x48) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x40) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x58) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x50) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x68) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x60) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x78) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x70) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x88) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x80) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x98) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0x90) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xa8) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xa0) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xb8) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xb0) = 0x80000000800000;
      plVar8 = *(long **)(pQVar7 + 0x28);
      fVar12 = 1.1754944e-38;
      lVar10 = 4;
      *(undefined8 *)(pQVar7 + 200) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xc0) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xd8) = 0x80000000800000;
      *(undefined8 *)(pQVar7 + 0xd0) = 0x80000000800000;
      pQVar9 = pQVar7 + 0x44;
      while( true ) {
        if (fVar12 < *(float *)(*plVar8 + lVar10)) {
          *(float *)(pQVar9 + -4) = *(float *)(*plVar8 + lVar10);
        }
        if (lVar10 == 0x13c) break;
        fVar12 = *(float *)pQVar9;
        lVar10 = lVar10 + 8;
        pQVar9 = pQVar9 + 4;
      }
      pQVar9 = pQVar7 + 0x40;
      lVar10 = 4;
      pQVar11 = pQVar9;
      do {
        if (*(float *)pQVar11 < *(float *)(plVar8[7] + lVar10)) {
          *(float *)pQVar11 = *(float *)(plVar8[7] + lVar10);
        }
        lVar10 = lVar10 + 8;
        pQVar11 = pQVar11 + 4;
      } while (lVar10 != 0x144);
      lVar10 = 4;
      pQVar11 = pQVar9;
      do {
        if (*(float *)pQVar11 < *(float *)(plVar8[0xe] + lVar10)) {
          *(float *)pQVar11 = *(float *)(plVar8[0xe] + lVar10);
        }
        lVar10 = lVar10 + 8;
        pQVar11 = pQVar11 + 4;
      } while (lVar10 != 0x144);
      lVar10 = 4;
      pQVar11 = pQVar9;
      do {
        if (*(float *)pQVar11 < *(float *)(plVar8[0x15] + lVar10)) {
          *(float *)pQVar11 = *(float *)(plVar8[0x15] + lVar10);
        }
        lVar10 = lVar10 + 8;
        pQVar11 = pQVar11 + 4;
      } while (lVar10 != 0x144);
      lVar10 = 4;
      do {
        if (*(float *)pQVar9 < *(float *)(plVar8[0x1c] + lVar10)) {
          *(float *)pQVar9 = *(float *)(plVar8[0x1c] + lVar10);
        }
        lVar10 = lVar10 + 8;
        pQVar9 = pQVar9 + 4;
      } while (lVar10 != 0x144);
      lVar10 = 0;
      do {
        uVar13 = *(undefined8 *)(pQVar7 + lVar10 + 0x40);
        if ((float)uVar13 == -10000.0) {
          *(undefined4 *)(pQVar7 + lVar10 + 0x40) = 0;
        }
        if ((float)((ulong)uVar13 >> 0x20) == -10000.0) {
          *(undefined4 *)(pQVar7 + lVar10 + 0x44) = 0;
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0xa0);
      pQVar9 = *(Qlearning **)(pQVar7 + 8);
      if (*(Qlearning **)(pQVar7 + 8) == (Qlearning *)0x0) {
        pQVar9 = pQVar7 + 0x10;
        bVar5 = *(Qlearning **)*(Qlearning **)pQVar9 != pQVar7;
        pQVar7 = *(Qlearning **)pQVar9;
        if (bVar5) {
          do {
            lVar10 = *(long *)pQVar9;
            pQVar9 = (Qlearning *)(lVar10 + 0x10);
            pQVar7 = *(Qlearning **)pQVar9;
          } while (*(long *)pQVar7 != lVar10);
        }
      }
      else {
        do {
          pQVar7 = pQVar9;
          pQVar9 = *(Qlearning **)pQVar7;
        } while (*(Qlearning **)pQVar7 != (Qlearning *)0x0);
      }
    }
    this[0x2a9] = (Qlearning)0x1;
  }
  return;
}

