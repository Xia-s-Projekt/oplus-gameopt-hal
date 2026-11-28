
/* Qlearning::updateQState(QActionSet&, int&, std::vector<float, std::allocator<float> >&, int&) */

void __thiscall
Qlearning::updateQState
          (Qlearning *this,QActionSet *param_1,int *param_2,vector *param_3,int *param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined4 *puVar17;
  ulong *puVar18;
  vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>> *pvVar19;
  int *piVar20;
  int *piVar21;
  undefined8 *puVar22;
  ulong local_60 [3];
  long local_48;
  
  lVar8 = 0;
  lVar11 = 0;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = *param_4;
  lVar6 = *(long *)param_1;
  plVar15 = (long *)(lVar6 + (long)iVar2 * 0x38);
  puVar18 = (ulong *)(plVar15 + 6);
  do {
    *(float *)(*plVar15 + lVar8) =
         (*(float *)(*plVar15 + lVar8) * (float)*puVar18 + *(float *)(*(long *)param_3 + lVar11)) /
         (float)(*puVar18 + 1);
    if (*puVar18 == 0) {
      ((undefined4 *)(*plVar15 + lVar8))[1] = *(undefined4 *)(*plVar15 + lVar8);
    }
    lVar11 = lVar11 + 4;
    lVar8 = lVar8 + 8;
  } while (lVar11 != 0xa0);
  if (*puVar18 < 0xfa) {
    *puVar18 = *puVar18 + 1;
  }
  lVar6 = lVar6 + (long)iVar2 * 0x38;
  pvVar19 = (vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>> *)(lVar6 + 0x18);
  piVar20 = *(int **)pvVar19;
  puVar22 = (undefined8 *)(lVar6 + 0x20);
  lVar11 = (long)*puVar22 - (long)piVar20;
  if (lVar11 != 0) {
    uVar12 = (lVar11 >> 3) * -0x5555555555555555;
    piVar21 = piVar20;
    do {
      uVar13 = uVar12 >> 1;
      piVar20 = piVar21 + uVar13 * 6 + 6;
      uVar12 = uVar12 + ~uVar13;
      if (*param_2 <= piVar21[uVar13 * 6]) {
        piVar20 = piVar21;
        uVar12 = uVar13;
      }
      piVar21 = piVar20;
    } while (uVar12 != 0);
  }
  if ((piVar20 == (int *)*puVar22) || (*piVar20 != *param_2)) {
    lVar11 = getActionSet(this,param_2);
    local_60[2] = lVar11 + 0x18;
    local_60[1] = 1;
    local_60[0] = (ulong)(uint)*param_2;
    std::vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>>::insert
              (pvVar19,piVar20,local_60);
  }
  else {
    lVar11 = *(long *)(piVar20 + 2);
    uVar12 = lVar11 + 1;
    *(ulong *)(piVar20 + 2) = uVar12;
    if (lVar11 != -1) {
      puVar4 = *(undefined4 **)pvVar19;
      puVar17 = (undefined4 *)*puVar22;
      goto LAB_0017c488;
    }
  }
  puVar4 = *(undefined4 **)pvVar19;
  puVar17 = (undefined4 *)*puVar22;
  if (puVar4 == puVar17) {
    uVar12 = 0;
    puVar17 = puVar4;
  }
  else {
    uVar12 = (long)puVar17 + (-0x18 - (long)puVar4);
    if (uVar12 < 0x30) {
      uVar10 = 0;
      puVar5 = puVar4;
    }
    else {
      uVar13 = uVar12 / 0x18 + 1;
      uVar16 = uVar13 & 0x1ffffffffffffffe;
      puVar5 = puVar4 + uVar16 * 6;
      uVar9 = 0;
      uVar14 = 0;
      puVar18 = (ulong *)(puVar4 + 8);
      uVar10 = uVar16;
      do {
        uVar12 = puVar18[-3];
        if (puVar18[-3] <= uVar9) {
          uVar12 = uVar9;
        }
        uVar1 = *puVar18;
        if (*puVar18 <= uVar14) {
          uVar1 = uVar14;
        }
        uVar10 = uVar10 - 2;
        uVar9 = uVar12;
        uVar14 = uVar1;
        puVar18 = puVar18 + 6;
      } while (uVar10 != 0);
      if (uVar12 <= uVar1) {
        uVar12 = uVar1;
      }
      uVar10 = uVar12;
      if (uVar13 == uVar16) goto LAB_0017c488;
    }
    do {
      puVar18 = (ulong *)(puVar5 + 2);
      puVar5 = puVar5 + 6;
      uVar12 = *puVar18;
      if (*puVar18 <= uVar10) {
        uVar12 = uVar10;
      }
      uVar10 = uVar12;
    } while (puVar17 != puVar5);
  }
LAB_0017c488:
  if ((10000 < (long)uVar12) ||
     (10000 < (ulong)(((long)puVar17 - (long)puVar4 >> 3) * -0x5555555555555555))) {
    do {
      if (puVar4 != puVar17) {
        do {
          uVar13 = *(ulong *)(puVar4 + 2);
          *(long *)(puVar4 + 2) = (long)((float)uVar13 / 1.2);
          puVar5 = puVar4 + 6;
          puVar17 = (undefined4 *)*puVar22;
          if ((long)((float)uVar13 / 1.2) == 0) {
            puVar7 = puVar4;
            if (puVar5 != puVar17) {
              puVar5 = puVar4;
              do {
                puVar7 = puVar5 + 6;
                *puVar5 = *puVar7;
                *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar5 + 10);
                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + 8);
                puVar5 = puVar7;
              } while (puVar17 + -6 != puVar7);
            }
            *puVar22 = puVar7;
            puVar5 = puVar4;
            puVar17 = puVar7;
          }
          puVar4 = puVar5;
        } while (puVar5 != puVar17);
        puVar4 = *(undefined4 **)pvVar19;
      }
      uVar12 = (ulong)((float)(long)uVar12 / 1.2);
    } while (10000 < (long)uVar12 ||
             10000 < (ulong)(((long)puVar17 - (long)puVar4 >> 3) * -0x5555555555555555));
  }
  iVar2 = *(int *)(this + 0x2ac);
  *(int *)(this + 0x2ac) = iVar2 + 1;
  if (399 < iVar2) {
    *(int *)(this + 0x2b0) = *(int *)(this + 0x2b0) + 1;
    *(undefined4 *)(this + 0x2ac) = 0;
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

