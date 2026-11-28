
/* FreqModel::setCoreControl(std::vector<int, std::allocator<int> >) */

void __thiscall FreqModel::setCoreControl(FreqModel *this,vector<int,std::allocator<int>> *param_2)

{
  FreqModel *pFVar1;
  FreqModel *pFVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  InfoReader *this_00;
  __tree_node_base *p_Var6;
  long lVar7;
  FreqModel *pFVar8;
  ulong uVar9;
  ulong uVar10;
  __tree_node_base *p_Var11;
  FreqModel *pFVar12;
  FreqModel *pFVar13;
  FreqModel *pFVar14;
  int local_84;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (*(long *)param_2 != *(long *)(param_2 + 8)) {
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    local_70 = 0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      this_00 = operator_new(0x130);
      InfoReader::InfoReader(this_00);
      DAT_001f1a90 = this_00;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    InfoReader::getCpuClustersOrigin();
    local_84 = -0x80;
    uVar9 = (long)local_78 - (long)local_80 >> 1;
    uVar10 = *(long *)(param_2 + 8) - *(long *)param_2 >> 2;
    if (uVar9 < uVar10 || uVar9 - uVar10 == 0) {
      if (uVar9 < uVar10) {
        *(ulong *)(param_2 + 8) = *(long *)param_2 + uVar9 * 4;
      }
    }
    else {
      std::vector<int,std::allocator<int>>::__append(param_2,uVar9 - uVar10,&local_84);
    }
    if (local_78 != local_80) {
      uVar9 = 0;
      pFVar2 = this + 0x30;
      do {
        iVar3 = *(int *)((long)local_80 + uVar9 * 4);
        pFVar13 = *(FreqModel **)pFVar2;
        pFVar14 = pFVar2;
        pFVar8 = pFVar13;
        pFVar12 = pFVar2;
        if (pFVar13 == (FreqModel *)0x0) {
LAB_001d6ed0:
          pFVar8 = pFVar12;
          p_Var11 = *(__tree_node_base **)pFVar8;
          if (p_Var11 == (__tree_node_base *)0x0) {
LAB_001d6ed8:
            p_Var11 = operator_new(0x28);
            *(int *)(p_Var11 + 0x1c) = iVar3;
            *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(FreqModel **)(p_Var11 + 0x10) = pFVar14;
            *(__tree_node_base **)pFVar8 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(this + 0x28) != 0) {
              *(long *)(this + 0x28) = **(long **)(this + 0x28);
              p_Var6 = *(__tree_node_base **)pFVar8;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x30),p_Var6);
            *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
          }
LAB_001d6f38:
          *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
        }
        else {
          do {
            if (iVar3 <= *(int *)(pFVar8 + 0x1c)) {
              pFVar14 = pFVar8;
            }
            pFVar1 = pFVar8 + (ulong)(*(int *)(pFVar8 + 0x1c) < iVar3) * 8;
            pFVar8 = *(FreqModel **)pFVar1;
          } while (*(FreqModel **)pFVar1 != (FreqModel *)0x0);
          if ((pFVar14 == pFVar2) || (iVar3 < *(int *)(pFVar14 + 0x1c))) {
            do {
              while (pFVar8 = pFVar13, pFVar14 = pFVar8, iVar3 < *(int *)(pFVar8 + 0x1c)) {
                pFVar12 = pFVar8;
                pFVar13 = *(FreqModel **)pFVar8;
                if (*(FreqModel **)pFVar8 == (FreqModel *)0x0) {
                  p_Var11 = *(__tree_node_base **)pFVar8;
                  if (p_Var11 != (__tree_node_base *)0x0) goto LAB_001d6f38;
                  goto LAB_001d6ed8;
                }
              }
              if (iVar3 <= *(int *)(pFVar8 + 0x1c)) break;
              pFVar12 = pFVar8 + 8;
              pFVar13 = *(FreqModel **)pFVar12;
            } while (*(FreqModel **)pFVar12 != (FreqModel *)0x0);
            goto LAB_001d6ed0;
          }
        }
        lVar7 = *(long *)param_2;
        iVar4 = *(int *)(lVar7 + uVar9 * 8);
        if (iVar4 != -0x80) {
          pFVar12 = *(FreqModel **)pFVar2;
          pFVar14 = pFVar2;
          pFVar8 = pFVar2;
          while (pFVar12 != (FreqModel *)0x0) {
            while (pFVar8 = pFVar12, iVar3 < *(int *)(pFVar8 + 0x1c)) {
              pFVar12 = *(FreqModel **)pFVar8;
              pFVar14 = pFVar8;
              if (*(FreqModel **)pFVar8 == (FreqModel *)0x0) {
                p_Var11 = *(__tree_node_base **)pFVar8;
                if (p_Var11 != (__tree_node_base *)0x0) goto LAB_001d7008;
                goto LAB_001d6fa8;
              }
            }
            if (iVar3 <= *(int *)(pFVar8 + 0x1c)) break;
            pFVar14 = pFVar8 + 8;
            pFVar12 = *(FreqModel **)pFVar14;
          }
          p_Var11 = *(__tree_node_base **)pFVar14;
          if (p_Var11 == (__tree_node_base *)0x0) {
LAB_001d6fa8:
            p_Var11 = operator_new(0x28);
            *(int *)(p_Var11 + 0x1c) = iVar3;
            *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(FreqModel **)(p_Var11 + 0x10) = pFVar8;
            *(__tree_node_base **)pFVar14 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(this + 0x28) != 0) {
              *(long *)(this + 0x28) = **(long **)(this + 0x28);
              p_Var6 = *(__tree_node_base **)pFVar14;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x30),p_Var6);
            *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
          }
LAB_001d7008:
          *(int *)(p_Var11 + 0x20) = iVar4;
          lVar7 = *(long *)param_2;
        }
        iVar4 = *(int *)(lVar7 + (uVar9 << 3 | 4));
        if (iVar4 != -0x80) {
          pFVar12 = *(FreqModel **)pFVar2;
          pFVar14 = pFVar2;
          pFVar8 = pFVar2;
          while (pFVar12 != (FreqModel *)0x0) {
            while (pFVar8 = pFVar12, iVar3 < *(int *)(pFVar8 + 0x1c)) {
              pFVar12 = *(FreqModel **)pFVar8;
              pFVar14 = pFVar8;
              if (*(FreqModel **)pFVar8 == (FreqModel *)0x0) {
                p_Var11 = *(__tree_node_base **)pFVar8;
                if (p_Var11 != (__tree_node_base *)0x0) goto LAB_001d6e30;
                goto LAB_001d7080;
              }
            }
            if (iVar3 <= *(int *)(pFVar8 + 0x1c)) break;
            pFVar14 = pFVar8 + 8;
            pFVar12 = *(FreqModel **)pFVar14;
          }
          p_Var11 = *(__tree_node_base **)pFVar14;
          if (p_Var11 == (__tree_node_base *)0x0) {
LAB_001d7080:
            p_Var11 = operator_new(0x28);
            *(int *)(p_Var11 + 0x1c) = iVar3;
            *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(FreqModel **)(p_Var11 + 0x10) = pFVar8;
            *(__tree_node_base **)pFVar14 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(this + 0x28) != 0) {
              *(long *)(this + 0x28) = **(long **)(this + 0x28);
              p_Var6 = *(__tree_node_base **)pFVar14;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x30),p_Var6);
            *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
          }
LAB_001d6e30:
          *(int *)(p_Var11 + 0x24) = iVar4;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (ulong)((long)local_78 - (long)local_80 >> 2));
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

