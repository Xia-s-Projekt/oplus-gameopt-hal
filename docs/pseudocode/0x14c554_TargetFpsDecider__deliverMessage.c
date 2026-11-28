
/* TargetFpsDecider::deliverMessage(std::map<SETTARGETFPSTYPE, int, std::less<SETTARGETFPSTYPE>,
   std::allocator<std::pair<SETTARGETFPSTYPE const, int> > >) */

void __thiscall TargetFpsDecider::deliverMessage(TargetFpsDecider *this,undefined8 *param_2)

{
  TargetFpsDecider *pTVar1;
  long lVar2;
  TargetFpsDecider *pTVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  long *plVar8;
  TargetFpsDecider *pTVar9;
  __tree_node_base *p_Var10;
  TargetFpsDecider *pTVar11;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::__shared_mutex_base::lock_shared();
  if ((long *)*param_2 != param_2 + 1) {
    pTVar1 = this + 0x20;
    plVar8 = (long *)*param_2;
    do {
      pTVar9 = pTVar1;
      pTVar11 = pTVar1;
      if (*(TargetFpsDecider **)pTVar1 != (TargetFpsDecider *)0x0) {
        pTVar3 = *(TargetFpsDecider **)pTVar1;
        do {
          while (pTVar9 = pTVar3, *(int *)((long)plVar8 + 0x1c) < *(int *)(pTVar9 + 0x20)) {
            pTVar3 = *(TargetFpsDecider **)pTVar9;
            pTVar11 = pTVar9;
            if (*(TargetFpsDecider **)pTVar9 == (TargetFpsDecider *)0x0) {
              p_Var7 = *(__tree_node_base **)pTVar9;
              goto joined_r0x0014c65c;
            }
          }
          if (*(int *)((long)plVar8 + 0x1c) <= *(int *)(pTVar9 + 0x20)) break;
          pTVar11 = pTVar9 + 8;
          pTVar3 = *(TargetFpsDecider **)pTVar11;
        } while (*(TargetFpsDecider **)pTVar11 != (TargetFpsDecider *)0x0);
      }
      p_Var7 = *(__tree_node_base **)pTVar11;
joined_r0x0014c65c:
      if (p_Var7 == (__tree_node_base *)0x0) {
        p_Var7 = operator_new(0x40);
        *(undefined4 *)(p_Var7 + 0x20) = *(undefined4 *)((long)plVar8 + 0x1c);
        *(__tree_node_base **)(p_Var7 + 0x30) = p_Var7 + 0x28;
        *(undefined8 *)(p_Var7 + 0x38) = 0;
        *(__tree_node_base **)(p_Var7 + 0x28) = p_Var7 + 0x28;
        *(undefined8 *)p_Var7 = 0;
        *(undefined8 *)(p_Var7 + 8) = 0;
        *(TargetFpsDecider **)(p_Var7 + 0x10) = pTVar9;
        *(__tree_node_base **)pTVar11 = p_Var7;
        p_Var10 = p_Var7;
        if (**(long **)(this + 0x18) != 0) {
          *(long *)(this + 0x18) = **(long **)(this + 0x18);
          p_Var10 = *(__tree_node_base **)pTVar11;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x20),p_Var10);
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      }
      for (p_Var10 = *(__tree_node_base **)(p_Var7 + 0x30); p_Var10 != p_Var7 + 0x28;
          p_Var10 = *(__tree_node_base **)(p_Var10 + 8)) {
        plVar4 = *(long **)(p_Var10 + 0x30);
        if (plVar4 != (long *)0x0) {
          local_6c = (undefined4)plVar8[4];
          (**(code **)(*plVar4 + 0x30))(plVar4,&local_6c);
        }
      }
      plVar4 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar4 = plVar8 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar8) {
          do {
            lVar6 = *plVar4;
            plVar4 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      plVar8 = plVar5;
    } while (plVar5 != param_2 + 1);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

