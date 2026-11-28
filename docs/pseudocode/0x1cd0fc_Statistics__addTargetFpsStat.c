
/* Statistics::addTargetFpsStat(int) */

void __thiscall Statistics::addTargetFpsStat(Statistics *this,int param_1)

{
  long lVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  Statistics *pSVar5;
  Statistics *pSVar6;
  Statistics *pSVar7;
  timespec local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  local_68.tv_sec = 0;
  local_68.tv_nsec = 0;
  clock_gettime(1,&local_68);
  lVar2 = GPA::timeDiffMicroSeconds(&local_68,(timespec *)(this + 200));
  *(long *)(this + 0xd0) = local_68.tv_nsec;
  *(__time_t *)(this + 200) = local_68.tv_sec;
  pSVar5 = this + 0x50;
  pSVar6 = *(Statistics **)pSVar5;
  pSVar7 = pSVar5;
  if (pSVar6 != (Statistics *)0x0) {
    pSVar5 = this + 0x50;
    do {
      while (pSVar7 = pSVar6, param_1 < *(int *)(pSVar7 + 0x20)) {
        pSVar5 = pSVar7;
        pSVar6 = *(Statistics **)pSVar7;
        if (*(Statistics **)pSVar7 == (Statistics *)0x0) {
          p_Var4 = *(__tree_node_base **)pSVar7;
          goto joined_r0x001cd1f4;
        }
      }
      if (param_1 <= *(int *)(pSVar7 + 0x20)) break;
      pSVar5 = pSVar7 + 8;
      pSVar6 = *(Statistics **)pSVar5;
    } while (*(Statistics **)pSVar5 != (Statistics *)0x0);
  }
  p_Var4 = *(__tree_node_base **)pSVar5;
joined_r0x001cd1f4:
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x30);
    *(int *)(p_Var4 + 0x20) = param_1;
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(Statistics **)(p_Var4 + 0x10) = pSVar7;
    *(__tree_node_base **)pSVar5 = p_Var4;
    p_Var3 = p_Var4;
    if (**(long **)(this + 0x48) != 0) {
      *(long *)(this + 0x48) = **(long **)(this + 0x48);
      p_Var3 = *(__tree_node_base **)pSVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x50),p_Var3);
    *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
  }
  *(long *)(p_Var4 + 0x28) = *(long *)(p_Var4 + 0x28) + lVar2;
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

