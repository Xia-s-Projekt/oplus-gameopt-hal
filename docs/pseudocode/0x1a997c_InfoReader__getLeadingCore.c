
/* InfoReader::getLeadingCore(CLUSTERS) */

int __thiscall InfoReader::getLeadingCore(InfoReader *this,int param_2)

{
  InfoReader *pIVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  void *pvVar5;
  __tree_node_base *p_Var6;
  long lVar7;
  ulong uVar8;
  InfoReader *pIVar9;
  int iVar10;
  __tree_node_base *p_Var11;
  InfoReader *pIVar12;
  InfoReader *pIVar13;
  InfoReader *pIVar14;
  int iVar15;
  int *local_80;
  int *local_78;
  undefined8 uStack_70;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  std::recursive_mutex::lock();
  pIVar13 = this + 0xf0;
  pIVar12 = *(InfoReader **)pIVar13;
  pIVar14 = pIVar13;
  pIVar9 = pIVar12;
  if (pIVar12 != (InfoReader *)0x0) {
    do {
      if (param_2 <= *(int *)(pIVar9 + 0x1c)) {
        pIVar14 = pIVar9;
      }
      pIVar1 = pIVar9 + (ulong)(*(int *)(pIVar9 + 0x1c) < param_2) * 8;
      pIVar9 = *(InfoReader **)pIVar1;
    } while (*(InfoReader **)pIVar1 != (InfoReader *)0x0);
    if ((pIVar14 != pIVar13) && (*(int *)(pIVar14 + 0x1c) <= param_2)) {
      pIVar14 = this + 0xf0;
      do {
        pIVar13 = pIVar12;
        if (param_2 < *(int *)(pIVar13 + 0x1c)) {
          pIVar12 = *(InfoReader **)pIVar13;
          pIVar14 = pIVar13;
        }
        else {
          if (param_2 <= *(int *)(pIVar13 + 0x1c)) break;
          pIVar14 = pIVar13 + 8;
          pIVar12 = *(InfoReader **)pIVar14;
        }
      } while (pIVar12 != (InfoReader *)0x0);
      p_Var11 = *(__tree_node_base **)pIVar14;
      if (p_Var11 == (__tree_node_base *)0x0) {
        p_Var11 = operator_new(0x28);
        *(undefined8 *)(p_Var11 + 0x20) = 0;
        *(int *)(p_Var11 + 0x1c) = param_2;
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(InfoReader **)(p_Var11 + 0x10) = pIVar13;
        *(__tree_node_base **)pIVar14 = p_Var11;
        p_Var6 = p_Var11;
        if (**(long **)(this + 0xe8) != 0) {
          *(long *)(this + 0xe8) = **(long **)(this + 0xe8);
          p_Var6 = *(__tree_node_base **)pIVar14;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xf0),p_Var6);
        *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + 1;
      }
      iVar10 = *(int *)(p_Var11 + 0x20);
      goto LAB_001a9ce4;
    }
  }
  piVar2 = *(int **)(this + 0x70);
  piVar3 = *(int **)(this + 0x78);
  if (piVar2 == piVar3) {
    readCpuStructure();
    pvVar5 = *(void **)(this + 0x70);
    if (pvVar5 != (void *)0x0) {
      *(void **)(this + 0x78) = pvVar5;
      operator_delete(pvVar5);
    }
    *(int **)(this + 0x70) = local_80;
    *(undefined8 *)(this + 0x80) = uStack_70;
    *(int **)(this + 0x78) = local_78;
    if (local_80 != local_78) goto LAB_001a9a4c;
  }
  else {
    local_80 = piVar2;
    local_78 = piVar3;
    if (piVar2 != piVar3) {
LAB_001a9a4c:
      iVar15 = param_2;
      switch(param_2) {
      case 0:
switchD_001a9a70_caseD_0:
        iVar10 = *local_80;
        if (-1 < iVar10) {
          if (*(InfoReader **)pIVar13 == (InfoReader *)0x0) {
            p_Var11 = *(__tree_node_base **)pIVar13;
            pIVar14 = pIVar13;
          }
          else {
            pIVar12 = *(InfoReader **)pIVar13;
            pIVar14 = this + 0xf0;
LAB_001a9b58:
            do {
              pIVar13 = pIVar12;
              if (*(int *)(pIVar13 + 0x1c) <= param_2) {
                if (*(int *)(pIVar13 + 0x1c) < param_2) {
                  pIVar14 = pIVar13 + 8;
                  pIVar12 = *(InfoReader **)pIVar14;
                  if (*(InfoReader **)pIVar14 != (InfoReader *)0x0) goto LAB_001a9b58;
                }
                p_Var11 = *(__tree_node_base **)pIVar14;
                goto joined_r0x001a9bb8;
              }
              pIVar12 = *(InfoReader **)pIVar13;
              pIVar14 = pIVar13;
            } while (*(InfoReader **)pIVar13 != (InfoReader *)0x0);
            p_Var11 = *(__tree_node_base **)pIVar13;
          }
joined_r0x001a9bb8:
          if (p_Var11 == (__tree_node_base *)0x0) {
            p_Var11 = operator_new(0x28);
            *(undefined8 *)(p_Var11 + 0x20) = 0;
            *(int *)(p_Var11 + 0x1c) = param_2;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(InfoReader **)(p_Var11 + 0x10) = pIVar13;
            *(__tree_node_base **)pIVar14 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(this + 0xe8) != 0) {
              *(long *)(this + 0xe8) = **(long **)(this + 0xe8);
              p_Var6 = *(__tree_node_base **)pIVar14;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0xf0),p_Var6);
            *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + 1;
          }
          *(int *)(p_Var11 + 0x20) = iVar10;
          *(int *)(p_Var11 + 0x24) = iVar15;
          pIVar14 = this + 0x108;
          pIVar12 = *(InfoReader **)(this + 0x108);
          pIVar13 = pIVar14;
          while (pIVar12 != (InfoReader *)0x0) {
            while (pIVar13 = pIVar12, iVar10 < *(int *)(pIVar13 + 0x1c)) {
              pIVar14 = pIVar13;
              pIVar12 = *(InfoReader **)pIVar13;
              if (*(InfoReader **)pIVar13 == (InfoReader *)0x0) {
                p_Var11 = *(__tree_node_base **)pIVar13;
                goto joined_r0x001a9cc0;
              }
            }
            if (iVar10 <= *(int *)(pIVar13 + 0x1c)) break;
            pIVar14 = pIVar13 + 8;
            pIVar12 = *(InfoReader **)pIVar14;
          }
          p_Var11 = *(__tree_node_base **)pIVar14;
joined_r0x001a9cc0:
          if (p_Var11 == (__tree_node_base *)0x0) {
            p_Var11 = operator_new(0x28);
            *(int *)(p_Var11 + 0x1c) = iVar10;
            *(undefined4 *)(p_Var11 + 0x20) = 0;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(InfoReader **)(p_Var11 + 0x10) = pIVar13;
            *(__tree_node_base **)pIVar14 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(this + 0x100) != 0) {
              *(long *)(this + 0x100) = **(long **)(this + 0x100);
              p_Var6 = *(__tree_node_base **)pIVar14;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x108),p_Var6);
            *(long *)(this + 0x110) = *(long *)(this + 0x110) + 1;
          }
          *(int *)(p_Var11 + 0x20) = param_2;
        }
        goto LAB_001a9ce4;
      case 1:
        if (1 < (ulong)((long)local_78 - (long)local_80 >> 2)) {
          local_80 = local_80 + 1;
          iVar15 = 1;
          goto switchD_001a9a70_caseD_0;
        }
        break;
      case 2:
        if (3 < (ulong)((long)local_78 - (long)local_80 >> 2)) {
          local_80 = local_80 + 2;
          iVar15 = 2;
          goto switchD_001a9a70_caseD_0;
        }
        break;
      case 3:
        uVar8 = (long)local_78 - (long)local_80;
        if (2 < (ulong)((long)uVar8 >> 2)) {
          local_80 = local_78 + -1;
          iVar15 = (int)(uVar8 >> 2) + -1;
          goto switchD_001a9a70_caseD_0;
        }
      }
    }
  }
  iVar10 = -1;
LAB_001a9ce4:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar10;
}

