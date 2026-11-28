
/* FreqModel::setFreqLimit(int, int, int, int, int, int) */

void __thiscall
FreqModel::setFreqLimit
          (FreqModel *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  FreqModel *pFVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  InfoReader *pIVar8;
  __tree_node_base *p_Var9;
  __tree_node_base *p_Var10;
  undefined4 uVar11;
  long lVar12;
  FreqModel *pFVar13;
  FreqModel *pFVar14;
  FreqModel *pFVar15;
  FreqModel *pFVar16;
  uint uVar17;
  FreqModel *pFVar18;
  int *piVar19;
  
  piVar6 = DAT_001f0f50;
  lVar5 = tpidr_el0;
  lVar12 = *(long *)(lVar5 + 0x28);
  if (DAT_001f0f48 != DAT_001f0f50) {
    pFVar1 = this + 0x18;
    uVar2 = param_3 & (param_3 >> 0x1f ^ 0xffffffffU);
    uVar3 = param_1 & (param_1 >> 0x1f ^ 0xffffffffU);
    piVar19 = DAT_001f0f48;
    do {
      iVar4 = *piVar19;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        pIVar8 = operator_new(0x130);
        InfoReader::InfoReader(pIVar8);
        DAT_001f1a90 = pIVar8;
      }
      pIVar8 = DAT_001f1a90;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      uVar7 = InfoReader::getMaxFreqLevel(pIVar8,iVar4);
      if ((int)uVar7 < 0) goto switchD_001d683c_default;
      pFVar18 = *(FreqModel **)pFVar1;
      pFVar13 = pFVar18;
      pFVar14 = pFVar1;
      pFVar16 = pFVar1;
      if (pFVar18 != (FreqModel *)0x0) {
        do {
          if (*(int *)(pFVar13 + 0x1c) <= iVar4) {
            if (iVar4 <= *(int *)(pFVar13 + 0x1c)) goto LAB_001d681c;
            pFVar13 = pFVar13 + 8;
          }
          pFVar13 = *(FreqModel **)pFVar13;
        } while (pFVar13 != (FreqModel *)0x0);
        do {
          while (pFVar16 = pFVar18, *(int *)(pFVar16 + 0x1c) <= iVar4) {
            if (iVar4 <= *(int *)(pFVar16 + 0x1c)) goto LAB_001d67c4;
            pFVar14 = pFVar16 + 8;
            pFVar18 = *(FreqModel **)pFVar14;
            if (*(FreqModel **)pFVar14 == (FreqModel *)0x0) goto LAB_001d67c4;
          }
          pFVar14 = pFVar16;
          pFVar18 = *(FreqModel **)pFVar16;
        } while (*(FreqModel **)pFVar16 != (FreqModel *)0x0);
      }
LAB_001d67c4:
      if (*(long *)pFVar14 == 0) {
        p_Var9 = operator_new(0x30);
        *(int *)(p_Var9 + 0x1c) = iVar4;
        *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
        *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
        *(undefined8 *)p_Var9 = 0;
        *(undefined8 *)(p_Var9 + 8) = 0;
        *(FreqModel **)(p_Var9 + 0x10) = pFVar16;
        *(__tree_node_base **)pFVar14 = p_Var9;
        if (**(long **)(this + 0x10) != 0) {
          *(long *)(this + 0x10) = **(long **)(this + 0x10);
          p_Var9 = *(__tree_node_base **)pFVar14;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x18),p_Var9);
        *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
      }
LAB_001d681c:
      pFVar13 = pFVar1;
      pFVar14 = pFVar1;
      switch(iVar4) {
      case 0:
        uVar17 = uVar7;
        if (-1 < param_5) {
          uVar17 = param_5;
        }
        pFVar18 = *(FreqModel **)pFVar1;
        if ((int)uVar7 <= (int)uVar17) {
          uVar17 = uVar7;
        }
        while (pFVar18 != (FreqModel *)0x0) {
          while (pFVar14 = pFVar18, 0 < *(int *)(pFVar14 + 0x1c)) {
            pFVar18 = *(FreqModel **)pFVar14;
            pFVar13 = pFVar14;
            if (*(FreqModel **)pFVar14 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar14;
              goto joined_r0x001d6a58;
            }
          }
          if (-1 < *(int *)(pFVar14 + 0x1c)) break;
          pFVar18 = *(FreqModel **)(pFVar14 + 8);
          pFVar13 = pFVar14 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar13;
joined_r0x001d6a58:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          *(undefined4 *)(p_Var9 + 0x1c) = 0;
          *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(FreqModel **)(p_Var9 + 0x10) = pFVar14;
          *(__tree_node_base **)pFVar13 = p_Var9;
          p_Var10 = p_Var9;
          if (**(long **)(this + 0x10) != 0) {
            *(long *)(this + 0x10) = **(long **)(this + 0x10);
            p_Var10 = *(__tree_node_base **)pFVar13;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x18),p_Var10);
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
        }
        *(uint *)(p_Var9 + 0x2c) = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
        break;
      case 1:
        uVar17 = uVar7;
        if (-1 < param_2) {
          uVar17 = param_2;
        }
        pFVar15 = *(FreqModel **)pFVar1;
        pFVar18 = pFVar1;
        pFVar16 = pFVar1;
        if ((int)uVar7 <= (int)uVar17) {
          uVar17 = uVar7;
        }
        while (pFVar15 != (FreqModel *)0x0) {
          while (pFVar16 = pFVar15, 1 < *(int *)(pFVar16 + 0x1c)) {
            pFVar18 = pFVar16;
            pFVar15 = *(FreqModel **)pFVar16;
            if (*(FreqModel **)pFVar16 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar16;
              goto joined_r0x001d6b20;
            }
          }
          if (*(int *)(pFVar16 + 0x1c) == 1) break;
          pFVar15 = *(FreqModel **)(pFVar16 + 8);
          pFVar18 = pFVar16 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar18;
joined_r0x001d6b20:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          *(undefined4 *)(p_Var9 + 0x1c) = 1;
          *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(FreqModel **)(p_Var9 + 0x10) = pFVar16;
          *(__tree_node_base **)pFVar18 = p_Var9;
          p_Var10 = p_Var9;
          if (**(long **)(this + 0x10) != 0) {
            *(long *)(this + 0x10) = **(long **)(this + 0x10);
            p_Var10 = *(__tree_node_base **)pFVar18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x18),p_Var10);
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
        }
        *(uint *)(p_Var9 + 0x2c) = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
        pFVar18 = *(FreqModel **)pFVar1;
        uVar17 = uVar3;
        if ((int)uVar7 <= (int)uVar3) {
          uVar17 = uVar7;
        }
        while (pFVar18 != (FreqModel *)0x0) {
          while (pFVar14 = pFVar18, 1 < *(int *)(pFVar14 + 0x1c)) {
            pFVar13 = pFVar14;
            pFVar18 = *(FreqModel **)pFVar14;
            if (*(FreqModel **)pFVar14 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar14;
              goto joined_r0x001d6cbc;
            }
          }
          if (*(int *)(pFVar14 + 0x1c) == 1) break;
          pFVar18 = *(FreqModel **)(pFVar14 + 8);
          pFVar13 = pFVar14 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar13;
joined_r0x001d6cbc:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          uVar11 = 1;
LAB_001d6c88:
          *(undefined4 *)(p_Var9 + 0x1c) = uVar11;
          *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(FreqModel **)(p_Var9 + 0x10) = pFVar14;
          *(__tree_node_base **)pFVar13 = p_Var9;
          p_Var10 = p_Var9;
          if (**(long **)(this + 0x10) != 0) {
            *(long *)(this + 0x10) = **(long **)(this + 0x10);
            p_Var10 = *(__tree_node_base **)pFVar13;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x18),p_Var10);
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
        }
        goto LAB_001d66d4;
      case 2:
        uVar17 = uVar7;
        if (-1 < param_4) {
          uVar17 = param_4;
        }
        pFVar15 = *(FreqModel **)pFVar1;
        pFVar18 = pFVar1;
        pFVar16 = pFVar1;
        if ((int)uVar7 <= (int)uVar17) {
          uVar17 = uVar7;
        }
        while (pFVar15 != (FreqModel *)0x0) {
          while (pFVar16 = pFVar15, 2 < *(int *)(pFVar16 + 0x1c)) {
            pFVar18 = pFVar16;
            pFVar15 = *(FreqModel **)pFVar16;
            if (*(FreqModel **)pFVar16 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar16;
              goto joined_r0x001d6b00;
            }
          }
          if (*(int *)(pFVar16 + 0x1c) == 2) break;
          pFVar15 = *(FreqModel **)(pFVar16 + 8);
          pFVar18 = pFVar16 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar18;
joined_r0x001d6b00:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          *(undefined4 *)(p_Var9 + 0x1c) = 2;
          *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(FreqModel **)(p_Var9 + 0x10) = pFVar16;
          *(__tree_node_base **)pFVar18 = p_Var9;
          p_Var10 = p_Var9;
          if (**(long **)(this + 0x10) != 0) {
            *(long *)(this + 0x10) = **(long **)(this + 0x10);
            p_Var10 = *(__tree_node_base **)pFVar18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x18),p_Var10);
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
        }
        *(uint *)(p_Var9 + 0x2c) = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
        pFVar18 = *(FreqModel **)pFVar1;
        uVar17 = uVar2;
        if ((int)uVar7 <= (int)uVar2) {
          uVar17 = uVar7;
        }
        while (pFVar18 != (FreqModel *)0x0) {
          while (pFVar14 = pFVar18, 2 < *(int *)(pFVar14 + 0x1c)) {
            pFVar13 = pFVar14;
            pFVar18 = *(FreqModel **)pFVar14;
            if (*(FreqModel **)pFVar14 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar14;
              goto joined_r0x001d6bc8;
            }
          }
          if (*(int *)(pFVar14 + 0x1c) == 2) break;
          pFVar18 = *(FreqModel **)(pFVar14 + 8);
          pFVar13 = pFVar14 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar13;
joined_r0x001d6bc8:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          uVar11 = 2;
          goto LAB_001d6c88;
        }
LAB_001d66d4:
        *(uint *)(p_Var9 + 0x28) = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
        break;
      case 3:
        uVar17 = uVar7;
        if (-1 < param_6) {
          uVar17 = param_6;
        }
        pFVar18 = *(FreqModel **)pFVar1;
        if ((int)uVar7 <= (int)uVar17) {
          uVar17 = uVar7;
        }
        while (pFVar18 != (FreqModel *)0x0) {
          while (pFVar14 = pFVar18, 3 < *(int *)(pFVar14 + 0x1c)) {
            pFVar13 = pFVar14;
            pFVar18 = *(FreqModel **)pFVar14;
            if (*(FreqModel **)pFVar14 == (FreqModel *)0x0) {
              p_Var9 = *(__tree_node_base **)pFVar14;
              goto joined_r0x001d6b10;
            }
          }
          if (*(int *)(pFVar14 + 0x1c) == 3) break;
          pFVar18 = *(FreqModel **)(pFVar14 + 8);
          pFVar13 = pFVar14 + 8;
        }
        p_Var9 = *(__tree_node_base **)pFVar13;
joined_r0x001d6b10:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x30);
          *(undefined4 *)(p_Var9 + 0x1c) = 3;
          *(undefined8 *)(p_Var9 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(p_Var9 + 0x28) = 0xffffffffffffffff;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(FreqModel **)(p_Var9 + 0x10) = pFVar14;
          *(__tree_node_base **)pFVar13 = p_Var9;
          p_Var10 = p_Var9;
          if (**(long **)(this + 0x10) != 0) {
            *(long *)(this + 0x10) = **(long **)(this + 0x10);
            p_Var10 = *(__tree_node_base **)pFVar13;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x18),p_Var10);
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
        }
        *(uint *)(p_Var9 + 0x2c) = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
      }
switchD_001d683c_default:
      piVar19 = piVar19 + 1;
    } while (piVar19 != piVar6);
  }
  if (*(long *)(lVar5 + 0x28) == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

