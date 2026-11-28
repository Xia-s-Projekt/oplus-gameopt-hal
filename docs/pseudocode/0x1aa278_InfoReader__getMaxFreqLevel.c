
/* InfoReader::getMaxFreqLevel(CLUSTERS) */

int __thiscall InfoReader::getMaxFreqLevel(InfoReader *this,int param_2)

{
  long lVar1;
  __tree_node_base *p_Var2;
  InfoReader *pIVar3;
  int iVar4;
  __tree_node_base *p_Var5;
  InfoReader *pIVar6;
  InfoReader *pIVar7;
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  a_Stack_70 [8];
  __tree_node *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  if (*(long *)(this + 0x128) == 0) {
    getCpuStructureMap();
    std::
    __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
    ::destroy(a_Stack_70,local_68);
    pIVar6 = *(InfoReader **)(this + 0x120);
  }
  else {
    pIVar6 = *(InfoReader **)(this + 0x120);
  }
  if (pIVar6 != (InfoReader *)0x0) {
    pIVar7 = this + 0x120;
    pIVar3 = pIVar6;
    do {
      if (param_2 <= *(int *)(pIVar3 + 0x20)) {
        pIVar7 = pIVar3;
      }
      pIVar3 = *(InfoReader **)(pIVar3 + (ulong)(*(int *)(pIVar3 + 0x20) < param_2) * 8);
    } while (pIVar3 != (InfoReader *)0x0);
    if ((pIVar7 != this + 0x120) && (*(int *)(pIVar7 + 0x20) <= param_2)) {
      pIVar7 = this + 0x120;
      do {
        pIVar3 = pIVar6;
        if (param_2 < *(int *)(pIVar3 + 0x20)) {
          pIVar6 = *(InfoReader **)pIVar3;
          pIVar7 = pIVar3;
        }
        else {
          if (param_2 <= *(int *)(pIVar3 + 0x20)) break;
          pIVar7 = pIVar3 + 8;
          pIVar6 = *(InfoReader **)pIVar7;
        }
      } while (pIVar6 != (InfoReader *)0x0);
      p_Var5 = *(__tree_node_base **)pIVar7;
      if (p_Var5 == (__tree_node_base *)0x0) {
        p_Var5 = operator_new(0x58);
        *(int *)(p_Var5 + 0x20) = param_2;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(undefined8 *)(p_Var5 + 0x28) = 0;
        *(undefined8 *)(p_Var5 + 0x40) = 0;
        *(undefined8 *)(p_Var5 + 0x38) = 0;
        *(undefined8 *)(p_Var5 + 0x50) = 0;
        *(undefined8 *)(p_Var5 + 0x48) = 0;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(InfoReader **)(p_Var5 + 0x10) = pIVar3;
        *(__tree_node_base **)pIVar7 = p_Var5;
        p_Var2 = p_Var5;
        if (**(long **)(this + 0x118) != 0) {
          *(long *)(this + 0x118) = **(long **)(this + 0x118);
          p_Var2 = *(__tree_node_base **)pIVar7;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x120),p_Var2);
        *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
      }
      iVar4 = (int)((ulong)(*(long *)(p_Var5 + 0x48) - *(long *)(p_Var5 + 0x40)) >> 3) + -1;
      goto LAB_001aa324;
    }
  }
  iVar4 = -1;
LAB_001aa324:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

