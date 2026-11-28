
/* Statistics::addBoostStat(int, bool) */

void __thiscall Statistics::addBoostStat(Statistics *this,int param_1,bool param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  __tree_node_base *p_Var4;
  ulong uVar5;
  ulong uVar6;
  __tree_node_base *p_Var7;
  Statistics *pSVar8;
  Statistics *pSVar9;
  Statistics *pSVar10;
  ulong local_80;
  timespec local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  local_78.tv_sec = 0;
  local_78.tv_nsec = 0;
  clock_gettime(1,&local_78);
  lVar3 = GPA::timeDiffMicroSeconds(&local_78,(timespec *)(this + 0xb8));
  uVar5 = *(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3;
  *(long *)(this + 0xc0) = local_78.tv_nsec;
  *(__time_t *)(this + 0xb8) = local_78.tv_sec;
  if (uVar5 <= (ulong)(long)param_1) {
    uVar6 = (ulong)(param_1 + 1);
    local_80 = 0;
    if (uVar5 < uVar6) {
      std::vector<unsigned_long,std::allocator<unsigned_long>>::__append
                ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x108),uVar6 - uVar5
                 ,&local_80);
    }
    else if (uVar5 != uVar6) {
      *(ulong *)(this + 0x110) = *(long *)(this + 0x108) + uVar6 * 8;
    }
  }
  iVar1 = *(int *)(this + 0x100);
  if (-1 < iVar1) {
    pSVar8 = this + 0x68;
    pSVar9 = *(Statistics **)pSVar8;
    pSVar10 = pSVar8;
    if (pSVar9 != (Statistics *)0x0) {
      pSVar8 = this + 0x68;
      do {
        while (pSVar10 = pSVar9, iVar1 < *(int *)(pSVar10 + 0x20)) {
          pSVar8 = pSVar10;
          pSVar9 = *(Statistics **)pSVar10;
          if (*(Statistics **)pSVar10 == (Statistics *)0x0) {
            p_Var7 = *(__tree_node_base **)pSVar10;
            goto joined_r0x001cd070;
          }
        }
        if (iVar1 <= *(int *)(pSVar10 + 0x20)) break;
        pSVar8 = pSVar10 + 8;
        pSVar9 = *(Statistics **)pSVar8;
      } while (*(Statistics **)pSVar8 != (Statistics *)0x0);
    }
    p_Var7 = *(__tree_node_base **)pSVar8;
joined_r0x001cd070:
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x30);
      *(int *)(p_Var7 + 0x20) = iVar1;
      *(undefined8 *)(p_Var7 + 0x28) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(Statistics **)(p_Var7 + 0x10) = pSVar10;
      *(__tree_node_base **)pSVar8 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)(this + 0x60) != 0) {
        *(long *)(this + 0x60) = **(long **)(this + 0x60);
        p_Var4 = *(__tree_node_base **)pSVar8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x68),p_Var4);
      *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
    }
    *(long *)(p_Var7 + 0x28) = *(long *)(p_Var7 + 0x28) + lVar3;
    if (!param_2) {
      param_1 = -1;
    }
    *(long *)(*(long *)(this + 0x108) + (long)*(int *)(this + 0x100) * 8) =
         *(long *)(*(long *)(this + 0x108) + (long)*(int *)(this + 0x100) * 8) + 1;
  }
  *(int *)(this + 0x100) = param_1;
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

