
/* FreqModel::addFreqLimit(int, int, int, int, int, int, int) */

void __thiscall
FreqModel::addFreqLimit
          (FreqModel *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  FreqModel *pFVar1;
  FreqModel *pFVar2;
  FreqModel *pFVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  uint uVar8;
  InfoReader *pIVar9;
  __tree_node_base *p_Var10;
  __tree_node_base *p_Var11;
  undefined4 uVar12;
  long lVar13;
  FreqModel *pFVar14;
  uint uVar15;
  uint uVar16;
  FreqModel *pFVar17;
  long lVar18;
  int *piVar19;
  FreqModel *pFVar20;
  FreqModel *pFVar21;
  FreqModel *pFVar22;
  
  piVar7 = DAT_001f0f50;
  lVar6 = tpidr_el0;
  lVar13 = *(long *)(lVar6 + 0x28);
  if (DAT_001f0f48 == DAT_001f0f50) {
LAB_001d240c:
    if (*(long *)(lVar6 + 0x28) != lVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  pFVar1 = this + 0x18;
  pFVar2 = this + 0x10;
  pFVar3 = this + 0x20;
  piVar19 = DAT_001f0f48;
LAB_001d1a18:
  iVar5 = *piVar19;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar9 = operator_new(0x130);
    InfoReader::InfoReader(pIVar9);
    DAT_001f1a90 = pIVar9;
  }
  pIVar9 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  uVar8 = InfoReader::getMaxFreqLevel(pIVar9,iVar5);
  if (-1 < (int)uVar8) {
    pFVar20 = *(FreqModel **)pFVar1;
    pFVar14 = pFVar20;
    pFVar17 = pFVar1;
    pFVar21 = pFVar1;
    uVar15 = uVar8;
    if (pFVar20 != (FreqModel *)0x0) {
      do {
        if (*(int *)(pFVar14 + 0x1c) <= iVar5) {
          if (iVar5 <= *(int *)(pFVar14 + 0x1c)) goto LAB_001d1b18;
          pFVar14 = pFVar14 + 8;
        }
        pFVar14 = *(FreqModel **)pFVar14;
      } while (pFVar14 != (FreqModel *)0x0);
      do {
        while (pFVar21 = pFVar20, *(int *)(pFVar21 + 0x1c) <= iVar5) {
          if (iVar5 <= *(int *)(pFVar21 + 0x1c)) goto LAB_001d1b94;
          pFVar17 = pFVar21 + 8;
          pFVar20 = *(FreqModel **)pFVar17;
          if (*(FreqModel **)pFVar17 == (FreqModel *)0x0) goto LAB_001d1b94;
        }
        pFVar17 = pFVar21;
        pFVar20 = *(FreqModel **)pFVar21;
      } while (*(FreqModel **)pFVar21 != (FreqModel *)0x0);
    }
LAB_001d1b94:
    if (*(long *)pFVar17 == 0) {
      p_Var10 = operator_new(0x30);
      *(int *)(p_Var10 + 0x1c) = iVar5;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar21;
      *(__tree_node_base **)pFVar17 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var10 = *(__tree_node_base **)pFVar17;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var10);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    uVar16 = 0;
    goto LAB_001d1bf4;
  }
  goto switchD_001d1c14_default;
LAB_001d1b18:
  do {
    pFVar14 = pFVar20;
    if (iVar5 < *(int *)(pFVar14 + 0x1c)) {
      pFVar20 = *(FreqModel **)pFVar14;
      pFVar17 = pFVar14;
    }
    else {
      if (iVar5 <= *(int *)(pFVar14 + 0x1c)) break;
      pFVar17 = pFVar14 + 8;
      pFVar20 = *(FreqModel **)pFVar17;
    }
  } while (pFVar20 != (FreqModel *)0x0);
  pFVar20 = pFVar1;
  if (*(long *)pFVar17 == 0) {
    p_Var11 = operator_new(0x30);
    *(int *)(p_Var11 + 0x1c) = iVar5;
    *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(p_Var11 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(FreqModel **)(p_Var11 + 0x10) = pFVar14;
    *(__tree_node_base **)pFVar17 = p_Var11;
    p_Var10 = p_Var11;
    if (**(long **)pFVar2 != 0) {
      *(long *)pFVar2 = **(long **)pFVar2;
      p_Var10 = *(__tree_node_base **)pFVar17;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)pFVar1,p_Var10);
    *(long *)pFVar3 = *(long *)pFVar3 + 1;
    if (-1 < *(int *)(p_Var11 + 0x2c)) goto LAB_001d1b48;
LAB_001d1fb0:
    pFVar14 = *(FreqModel **)pFVar1;
    if (*(FreqModel **)pFVar1 == (FreqModel *)0x0) goto LAB_001d2360;
LAB_001d1fbc:
    do {
      while (pFVar17 = pFVar14, *(int *)(pFVar17 + 0x1c) <= iVar5) {
        if (iVar5 <= *(int *)(pFVar17 + 0x1c)) goto LAB_001d1ffc;
        pFVar20 = pFVar17 + 8;
        pFVar14 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) goto LAB_001d1ffc;
      }
      pFVar20 = pFVar17;
      pFVar14 = *(FreqModel **)pFVar17;
    } while (*(FreqModel **)pFVar17 != (FreqModel *)0x0);
LAB_001d1ffc:
    lVar18 = *(long *)pFVar20;
    if (lVar18 == 0) goto LAB_001d2370;
LAB_001d2004:
    if (*(int *)(lVar18 + 0x28) < 0) goto LAB_001d23d0;
LAB_001d200c:
    pFVar17 = *(FreqModel **)pFVar1;
    pFVar14 = pFVar1;
    pFVar20 = pFVar1;
    while (pFVar17 != (FreqModel *)0x0) {
      while (pFVar20 = pFVar17, iVar5 < *(int *)(pFVar20 + 0x1c)) {
        pFVar14 = pFVar20;
        pFVar17 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar20;
          goto joined_r0x001d2328;
        }
      }
      if (iVar5 <= *(int *)(pFVar20 + 0x1c)) break;
      pFVar14 = pFVar20 + 8;
      pFVar17 = *(FreqModel **)pFVar14;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d2328:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(int *)(p_Var10 + 0x1c) = iVar5;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar20;
      *(__tree_node_base **)pFVar14 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar14;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    uVar16 = *(uint *)(p_Var10 + 0x28);
    if ((int)uVar8 <= (int)*(uint *)(p_Var10 + 0x28)) {
      uVar16 = uVar8;
    }
    uVar16 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
  }
  else {
    if (*(int *)(*(long *)pFVar17 + 0x2c) < 0) goto LAB_001d1fb0;
LAB_001d1b48:
    pFVar21 = *(FreqModel **)pFVar1;
    pFVar14 = pFVar1;
    pFVar17 = pFVar1;
    while (pFVar21 != (FreqModel *)0x0) {
      while (pFVar17 = pFVar21, iVar5 < *(int *)(pFVar17 + 0x1c)) {
        pFVar14 = pFVar17;
        pFVar21 = *(FreqModel **)pFVar17;
        if (*(FreqModel **)pFVar17 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar17;
          goto joined_r0x001d2318;
        }
      }
      if (iVar5 <= *(int *)(pFVar17 + 0x1c)) break;
      pFVar14 = pFVar17 + 8;
      pFVar21 = *(FreqModel **)pFVar14;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d2318:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(int *)(p_Var10 + 0x1c) = iVar5;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar17;
      *(__tree_node_base **)pFVar14 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar14;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    uVar15 = *(uint *)(p_Var10 + 0x2c);
    if ((int)uVar8 <= (int)*(uint *)(p_Var10 + 0x2c)) {
      uVar15 = uVar8;
    }
    uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
    pFVar14 = *(FreqModel **)pFVar1;
    if (*(FreqModel **)pFVar1 != (FreqModel *)0x0) goto LAB_001d1fbc;
LAB_001d2360:
    lVar18 = *(long *)pFVar1;
    pFVar17 = pFVar1;
    if (lVar18 != 0) goto LAB_001d2004;
LAB_001d2370:
    p_Var11 = operator_new(0x30);
    *(int *)(p_Var11 + 0x1c) = iVar5;
    *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(p_Var11 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(FreqModel **)(p_Var11 + 0x10) = pFVar17;
    *(__tree_node_base **)pFVar20 = p_Var11;
    p_Var10 = p_Var11;
    if (**(long **)pFVar2 != 0) {
      *(long *)pFVar2 = **(long **)pFVar2;
      p_Var10 = *(__tree_node_base **)pFVar20;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)pFVar1,p_Var10);
    *(long *)pFVar3 = *(long *)pFVar3 + 1;
    if (-1 < *(int *)(p_Var11 + 0x28)) goto LAB_001d200c;
LAB_001d23d0:
    uVar16 = 0;
  }
LAB_001d1bf4:
  pFVar14 = pFVar1;
  pFVar20 = pFVar1;
  switch(iVar5) {
  case 0:
    pFVar17 = *(FreqModel **)pFVar1;
    uVar16 = uVar15 + param_5;
    if ((int)uVar8 <= (int)(uVar15 + param_5)) {
      uVar16 = uVar8;
    }
    while (pFVar17 != (FreqModel *)0x0) {
      while (pFVar20 = pFVar17, 0 < *(int *)(pFVar20 + 0x1c)) {
        pFVar14 = pFVar20;
        pFVar17 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar20;
          goto joined_r0x001d1ecc;
        }
      }
      if (-1 < *(int *)(pFVar20 + 0x1c)) break;
      pFVar17 = *(FreqModel **)(pFVar20 + 8);
      pFVar14 = pFVar20 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d1ecc:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(undefined4 *)(p_Var10 + 0x1c) = 0;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar20;
      *(__tree_node_base **)pFVar14 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar14;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    *(uint *)(p_Var10 + 0x2c) = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
    goto switchD_001d1c14_default;
  case 1:
    pFVar22 = *(FreqModel **)pFVar1;
    pFVar17 = pFVar1;
    pFVar21 = pFVar1;
    uVar4 = uVar15 + param_2;
    if ((int)uVar8 <= (int)(uVar15 + param_2)) {
      uVar4 = uVar8;
    }
    while (pFVar22 != (FreqModel *)0x0) {
      while (pFVar21 = pFVar22, 1 < *(int *)(pFVar21 + 0x1c)) {
        pFVar17 = pFVar21;
        pFVar22 = *(FreqModel **)pFVar21;
        if (*(FreqModel **)pFVar21 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar21;
          goto joined_r0x001d1f88;
        }
      }
      if (*(int *)(pFVar21 + 0x1c) == 1) break;
      pFVar22 = *(FreqModel **)(pFVar21 + 8);
      pFVar17 = pFVar21 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar17;
joined_r0x001d1f88:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(undefined4 *)(p_Var10 + 0x1c) = 1;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar21;
      *(__tree_node_base **)pFVar17 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar17;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    *(uint *)(p_Var10 + 0x2c) = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    pFVar17 = *(FreqModel **)pFVar1;
    uVar15 = uVar16 + param_1;
    if ((int)uVar8 <= (int)(uVar16 + param_1)) {
      uVar15 = uVar8;
    }
    while (pFVar17 != (FreqModel *)0x0) {
      while (pFVar20 = pFVar17, 1 < *(int *)(pFVar20 + 0x1c)) {
        pFVar14 = pFVar20;
        pFVar17 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar20;
          goto joined_r0x001d22e4;
        }
      }
      if (*(int *)(pFVar20 + 0x1c) == 1) break;
      pFVar17 = *(FreqModel **)(pFVar20 + 8);
      pFVar14 = pFVar20 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d22e4:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      uVar12 = 1;
LAB_001d22ac:
      *(undefined4 *)(p_Var10 + 0x1c) = uVar12;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar20;
      *(__tree_node_base **)pFVar14 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar14;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    break;
  case 2:
    pFVar22 = *(FreqModel **)pFVar1;
    pFVar17 = pFVar1;
    pFVar21 = pFVar1;
    uVar4 = uVar15 + param_4;
    if ((int)uVar8 <= (int)(uVar15 + param_4)) {
      uVar4 = uVar8;
    }
    while (pFVar22 != (FreqModel *)0x0) {
      while (pFVar21 = pFVar22, 2 < *(int *)(pFVar21 + 0x1c)) {
        pFVar17 = pFVar21;
        pFVar22 = *(FreqModel **)pFVar21;
        if (*(FreqModel **)pFVar21 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar21;
          goto joined_r0x001d1f68;
        }
      }
      if (*(int *)(pFVar21 + 0x1c) == 2) break;
      pFVar22 = *(FreqModel **)(pFVar21 + 8);
      pFVar17 = pFVar21 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar17;
joined_r0x001d1f68:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(undefined4 *)(p_Var10 + 0x1c) = 2;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar21;
      *(__tree_node_base **)pFVar17 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar17;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    *(uint *)(p_Var10 + 0x2c) = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    pFVar17 = *(FreqModel **)pFVar1;
    uVar15 = uVar16 + param_3;
    if ((int)uVar8 <= (int)(uVar16 + param_3)) {
      uVar15 = uVar8;
    }
    while (pFVar17 != (FreqModel *)0x0) {
      while (pFVar20 = pFVar17, 2 < *(int *)(pFVar20 + 0x1c)) {
        pFVar14 = pFVar20;
        pFVar17 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar20;
          goto joined_r0x001d2150;
        }
      }
      if (*(int *)(pFVar20 + 0x1c) == 2) break;
      pFVar17 = *(FreqModel **)(pFVar20 + 8);
      pFVar14 = pFVar20 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d2150:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      uVar12 = 2;
      goto LAB_001d22ac;
    }
    break;
  case 3:
    pFVar22 = *(FreqModel **)pFVar1;
    pFVar17 = pFVar1;
    pFVar21 = pFVar1;
    uVar4 = uVar15 + param_6;
    if ((int)uVar8 <= (int)(uVar15 + param_6)) {
      uVar4 = uVar8;
    }
    while (pFVar22 != (FreqModel *)0x0) {
      while (pFVar21 = pFVar22, 3 < *(int *)(pFVar21 + 0x1c)) {
        pFVar17 = pFVar21;
        pFVar22 = *(FreqModel **)pFVar21;
        if (*(FreqModel **)pFVar21 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar21;
          goto joined_r0x001d1f78;
        }
      }
      if (*(int *)(pFVar21 + 0x1c) == 3) break;
      pFVar22 = *(FreqModel **)(pFVar21 + 8);
      pFVar17 = pFVar21 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar17;
joined_r0x001d1f78:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      *(undefined4 *)(p_Var10 + 0x1c) = 3;
      *(undefined8 *)(p_Var10 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var10 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var10 = 0;
      *(undefined8 *)(p_Var10 + 8) = 0;
      *(FreqModel **)(p_Var10 + 0x10) = pFVar21;
      *(__tree_node_base **)pFVar17 = p_Var10;
      p_Var11 = p_Var10;
      if (**(long **)pFVar2 != 0) {
        *(long *)pFVar2 = **(long **)pFVar2;
        p_Var11 = *(__tree_node_base **)pFVar17;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)pFVar1,p_Var11);
      *(long *)pFVar3 = *(long *)pFVar3 + 1;
    }
    *(uint *)(p_Var10 + 0x2c) = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    pFVar17 = *(FreqModel **)pFVar1;
    uVar15 = uVar16 + param_7;
    if ((int)uVar8 <= (int)(uVar16 + param_7)) {
      uVar15 = uVar8;
    }
    while (pFVar17 != (FreqModel *)0x0) {
      while (pFVar20 = pFVar17, 3 < *(int *)(pFVar20 + 0x1c)) {
        pFVar14 = pFVar20;
        pFVar17 = *(FreqModel **)pFVar20;
        if (*(FreqModel **)pFVar20 == (FreqModel *)0x0) {
          p_Var10 = *(__tree_node_base **)pFVar20;
          goto joined_r0x001d2204;
        }
      }
      if (*(int *)(pFVar20 + 0x1c) == 3) break;
      pFVar17 = *(FreqModel **)(pFVar20 + 8);
      pFVar14 = pFVar20 + 8;
    }
    p_Var10 = *(__tree_node_base **)pFVar14;
joined_r0x001d2204:
    if (p_Var10 == (__tree_node_base *)0x0) {
      p_Var10 = operator_new(0x30);
      uVar12 = 3;
      goto LAB_001d22ac;
    }
    break;
  default:
    goto switchD_001d1c14_default;
  }
  *(uint *)(p_Var10 + 0x28) = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
switchD_001d1c14_default:
  piVar19 = piVar19 + 1;
  if (piVar19 == piVar7) goto LAB_001d240c;
  goto LAB_001d1a18;
}

