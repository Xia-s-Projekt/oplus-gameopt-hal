
/* Statistics::addMaxFreqStat(CLUSTERS, unsigned long) */

void __thiscall Statistics::addMaxFreqStat(Statistics *this,int param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  Statistics *pSVar6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  Statistics *pSVar9;
  Statistics *pSVar10;
  timespec local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  local_78.tv_sec = 0;
  local_78.tv_nsec = 0;
  clock_gettime(1,&local_78);
  lVar2 = GPA::timeDiffMicroSeconds(&local_78,(timespec *)(this + 0xa8));
  *(long *)(this + 0xb0) = local_78.tv_nsec;
  *(__time_t *)(this + 0xa8) = local_78.tv_sec;
  pSVar6 = this + 0x20;
  pSVar9 = *(Statistics **)pSVar6;
  pSVar10 = pSVar6;
  if (pSVar9 != (Statistics *)0x0) {
    pSVar6 = this + 0x20;
    do {
      while (pSVar10 = pSVar9, param_2 < *(int *)(pSVar10 + 0x20)) {
        pSVar6 = pSVar10;
        pSVar9 = *(Statistics **)pSVar10;
        if (*(Statistics **)pSVar10 == (Statistics *)0x0) {
          p_Var4 = *(__tree_node_base **)pSVar10;
          goto joined_r0x001ccc4c;
        }
      }
      if (param_2 <= *(int *)(pSVar10 + 0x20)) break;
      pSVar6 = pSVar10 + 8;
      pSVar9 = *(Statistics **)pSVar6;
    } while (*(Statistics **)pSVar6 != (Statistics *)0x0);
  }
  p_Var4 = *(__tree_node_base **)pSVar6;
joined_r0x001ccc4c:
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x40);
    *(int *)(p_Var4 + 0x20) = param_2;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x30) = 0;
    *(__tree_node_base **)(p_Var4 + 0x28) = p_Var4 + 0x30;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(Statistics **)(p_Var4 + 0x10) = pSVar10;
    *(__tree_node_base **)pSVar6 = p_Var4;
    p_Var3 = p_Var4;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var3 = *(__tree_node_base **)pSVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var3);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  p_Var5 = p_Var4 + 0x30;
  p_Var7 = *(__tree_node_base **)p_Var5;
  p_Var3 = p_Var5;
  if (p_Var7 != (__tree_node_base *)0x0) {
    p_Var5 = p_Var4 + 0x30;
    do {
      while (p_Var8 = p_Var7, p_Var3 = p_Var8, param_3 < *(ulong *)(p_Var8 + 0x20)) {
        p_Var5 = p_Var8;
        p_Var7 = *(__tree_node_base **)p_Var8;
        if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
          p_Var7 = *(__tree_node_base **)p_Var8;
          goto joined_r0x001cccbc;
        }
      }
      if (param_3 <= *(ulong *)(p_Var8 + 0x20)) break;
      p_Var5 = p_Var8 + 8;
      p_Var7 = *(__tree_node_base **)p_Var5;
    } while (*(__tree_node_base **)p_Var5 != (__tree_node_base *)0x0);
  }
  p_Var7 = *(__tree_node_base **)p_Var5;
  p_Var8 = p_Var5;
joined_r0x001cccbc:
  if (p_Var7 == (__tree_node_base *)0x0) {
    p_Var7 = operator_new(0x30);
    *(ulong *)(p_Var7 + 0x20) = param_3;
    *(undefined8 *)(p_Var7 + 0x28) = 0;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(__tree_node_base **)(p_Var7 + 0x10) = p_Var3;
    *(__tree_node_base **)p_Var8 = p_Var7;
    p_Var3 = p_Var7;
    if (**(long **)(p_Var4 + 0x28) != 0) {
      *(long *)(p_Var4 + 0x28) = **(long **)(p_Var4 + 0x28);
      p_Var3 = *(__tree_node_base **)p_Var8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(p_Var4 + 0x30),p_Var3);
    *(long *)(p_Var4 + 0x38) = *(long *)(p_Var4 + 0x38) + 1;
  }
  *(long *)(p_Var7 + 0x28) = *(long *)(p_Var7 + 0x28) + lVar2;
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

