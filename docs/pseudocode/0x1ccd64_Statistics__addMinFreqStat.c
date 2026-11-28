
/* Statistics::addMinFreqStat(CLUSTERS, unsigned long) */

void __thiscall Statistics::addMinFreqStat(Statistics *this,int param_2,ulong param_3)

{
  __tree_node_base *p_Var1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  Statistics *pSVar7;
  Statistics *pSVar8;
  Statistics *pSVar9;
  
  std::recursive_mutex::lock();
  pSVar7 = this + 0x38;
  pSVar8 = *(Statistics **)pSVar7;
  pSVar9 = pSVar7;
  if (pSVar8 != (Statistics *)0x0) {
    pSVar7 = this + 0x38;
    do {
      while (pSVar9 = pSVar8, param_2 < *(int *)(pSVar9 + 0x20)) {
        pSVar7 = pSVar9;
        pSVar8 = *(Statistics **)pSVar9;
        if (*(Statistics **)pSVar9 == (Statistics *)0x0) {
          p_Var3 = *(__tree_node_base **)pSVar9;
          goto joined_r0x001cce34;
        }
      }
      if (param_2 <= *(int *)(pSVar9 + 0x20)) break;
      pSVar7 = pSVar9 + 8;
      pSVar8 = *(Statistics **)pSVar7;
    } while (*(Statistics **)pSVar7 != (Statistics *)0x0);
  }
  p_Var3 = *(__tree_node_base **)pSVar7;
joined_r0x001cce34:
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = operator_new(0x40);
    *(int *)(p_Var3 + 0x20) = param_2;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(__tree_node_base **)(p_Var3 + 0x28) = p_Var3 + 0x30;
    *(undefined8 *)p_Var3 = 0;
    *(undefined8 *)(p_Var3 + 8) = 0;
    *(Statistics **)(p_Var3 + 0x10) = pSVar9;
    *(__tree_node_base **)pSVar7 = p_Var3;
    p_Var1 = p_Var3;
    if (**(long **)(this + 0x30) != 0) {
      *(long *)(this + 0x30) = **(long **)(this + 0x30);
      p_Var1 = *(__tree_node_base **)pSVar7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x38),p_Var1);
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
  }
  p_Var4 = p_Var3 + 0x30;
  p_Var5 = *(__tree_node_base **)p_Var4;
  p_Var1 = p_Var4;
  if (p_Var5 != (__tree_node_base *)0x0) {
    p_Var4 = p_Var3 + 0x30;
    do {
      while (p_Var6 = p_Var5, p_Var1 = p_Var6, param_3 < *(ulong *)(p_Var6 + 0x20)) {
        p_Var4 = p_Var6;
        p_Var5 = *(__tree_node_base **)p_Var6;
        if (*(__tree_node_base **)p_Var6 == (__tree_node_base *)0x0) {
          lVar2 = *(long *)p_Var6;
          goto joined_r0x001ccea4;
        }
      }
      if (param_3 <= *(ulong *)(p_Var6 + 0x20)) break;
      p_Var4 = p_Var6 + 8;
      p_Var5 = *(__tree_node_base **)p_Var4;
    } while (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0);
  }
  lVar2 = *(long *)p_Var4;
  p_Var6 = p_Var4;
joined_r0x001ccea4:
  if (lVar2 == 0) {
    p_Var4 = operator_new(0x30);
    *(ulong *)(p_Var4 + 0x20) = param_3;
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(__tree_node_base **)(p_Var4 + 0x10) = p_Var1;
    *(__tree_node_base **)p_Var6 = p_Var4;
    if (**(long **)(p_Var3 + 0x28) != 0) {
      *(long *)(p_Var3 + 0x28) = **(long **)(p_Var3 + 0x28);
      p_Var4 = *(__tree_node_base **)p_Var6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(p_Var3 + 0x30),p_Var4);
    *(long *)(p_Var3 + 0x38) = *(long *)(p_Var3 + 0x38) + 1;
  }
  std::recursive_mutex::unlock();
  return;
}

