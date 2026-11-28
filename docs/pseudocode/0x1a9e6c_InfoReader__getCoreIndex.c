
/* InfoReader::getCoreIndex(CLUSTERS) */

ulong __thiscall InfoReader::getCoreIndex(InfoReader *this,int param_2)

{
  InfoReader *pIVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  __tree_node_base *p_Var6;
  long lVar7;
  InfoReader *pIVar8;
  InfoReader *pIVar9;
  ulong uVar10;
  __tree_node_base *p_Var11;
  InfoReader *pIVar12;
  InfoReader *pIVar13;
  long local_70;
  long local_68;
  undefined8 uStack_60;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  pIVar8 = this + 0xf0;
  pIVar12 = *(InfoReader **)pIVar8;
  pIVar13 = pIVar8;
  pIVar9 = pIVar12;
  if (pIVar12 != (InfoReader *)0x0) {
    do {
      if (param_2 <= *(int *)(pIVar9 + 0x1c)) {
        pIVar13 = pIVar9;
      }
      pIVar1 = pIVar9 + (ulong)(*(int *)(pIVar9 + 0x1c) < param_2) * 8;
      pIVar9 = *(InfoReader **)pIVar1;
    } while (*(InfoReader **)pIVar1 != (InfoReader *)0x0);
    if ((pIVar13 != pIVar8) && (*(int *)(pIVar13 + 0x1c) <= param_2)) {
      pIVar13 = this + 0xf0;
      do {
        pIVar9 = pIVar12;
        if (param_2 < *(int *)(pIVar9 + 0x1c)) {
          pIVar12 = *(InfoReader **)pIVar9;
          pIVar13 = pIVar9;
        }
        else {
          if (param_2 <= *(int *)(pIVar9 + 0x1c)) break;
          pIVar13 = pIVar9 + 8;
          pIVar12 = *(InfoReader **)pIVar13;
        }
      } while (pIVar12 != (InfoReader *)0x0);
      p_Var11 = *(__tree_node_base **)pIVar13;
      if (p_Var11 == (__tree_node_base *)0x0) {
        p_Var11 = operator_new(0x28);
        *(undefined8 *)(p_Var11 + 0x20) = 0;
        *(int *)(p_Var11 + 0x1c) = param_2;
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(InfoReader **)(p_Var11 + 0x10) = pIVar9;
        *(__tree_node_base **)pIVar13 = p_Var11;
        p_Var6 = p_Var11;
        if (**(long **)(this + 0xe8) != 0) {
          *(long *)(this + 0xe8) = **(long **)(this + 0xe8);
          p_Var6 = *(__tree_node_base **)pIVar13;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xf0),p_Var6);
        *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + 1;
      }
      uVar10 = (ulong)*(uint *)(p_Var11 + 0x24);
      goto LAB_001a9ffc;
    }
  }
  lVar2 = *(long *)(this + 0x70);
  if (lVar2 == *(long *)(this + 0x78)) {
    readCpuStructure();
    pvVar5 = *(void **)(this + 0x70);
    if (pvVar5 != (void *)0x0) {
      *(void **)(this + 0x78) = pvVar5;
      operator_delete(pvVar5);
    }
    *(long *)(this + 0x70) = local_70;
    *(undefined8 *)(this + 0x80) = uStack_60;
    *(long *)(this + 0x78) = local_68;
    if (local_70 != local_68) goto LAB_001a9f38;
  }
  else {
    local_70 = lVar2;
    if (lVar2 != *(long *)(this + 0x78)) {
LAB_001a9f38:
      uVar10 = 0;
      do {
        iVar4 = getCluster(this,*(int *)(local_70 + uVar10 * 4));
        if (iVar4 == param_2) goto LAB_001a9ffc;
        local_70 = *(long *)(this + 0x70);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (ulong)(*(long *)(this + 0x78) - local_70 >> 2));
    }
  }
  uVar10 = 0xffffffff;
LAB_001a9ffc:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return uVar10 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

