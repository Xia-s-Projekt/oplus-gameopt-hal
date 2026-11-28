
/* SystemContainer::applyAction(std::map<CONTROLTYPE, unsigned long, std::less<CONTROLTYPE>,
   std::allocator<std::pair<CONTROLTYPE const, unsigned long> > >) */

void SystemContainer::applyAction(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  __tree_node_base *p_Var5;
  long *plVar6;
  long *plVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  Controller *local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_1[2] = 0;
  plVar7 = param_1 + 1;
  *plVar7 = 0;
  *param_1 = (long)plVar7;
  plVar10 = (long *)*param_3;
  plVar9 = plVar7;
  plVar6 = plVar7;
  if (plVar10 == param_3 + 1) {
LAB_001a7838:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_001a7628:
  p_Var8 = (__tree_node_base *)*plVar9;
  plVar11 = plVar9;
  plVar9 = plVar10;
  do {
    if (p_Var8 == (__tree_node_base *)0x0) {
      p_Var8 = operator_new(0x28);
      *(int *)(p_Var8 + 0x1c) = (int)plVar9[4];
      p_Var8[0x20] = (__tree_node_base)0x0;
      *(undefined8 *)p_Var8 = 0;
      *(undefined8 *)(p_Var8 + 8) = 0;
      *(long **)(p_Var8 + 0x10) = plVar6;
      *plVar11 = (long)p_Var8;
      p_Var5 = p_Var8;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        p_Var5 = (__tree_node_base *)*plVar11;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)param_1[1],p_Var5);
      param_1[2] = param_1[2] + 1;
    }
    p_Var8[0x20] = (__tree_node_base)0x0;
    uVar4 = ControllerBase::contains(*(ControllerBase **)(param_2 + 0x28),(int)plVar9[4]);
    if ((uVar4 & 1) == 0) {
LAB_001a77b4:
      plVar6 = (long *)plVar9[1];
      if ((long *)plVar9[1] != (long *)0x0) goto LAB_001a77bc;
LAB_001a77ec:
      plVar6 = plVar9 + 2;
      plVar10 = (long *)*plVar6;
      if ((long *)*plVar10 != plVar9) {
        do {
          lVar3 = *plVar6;
          plVar6 = (long *)(lVar3 + 0x10);
          plVar10 = (long *)*plVar6;
        } while (*plVar10 != lVar3);
      }
    }
    else {
      local_78 = (Controller *)0x0;
      local_70 = (long *)0x0;
      ControllerBase::getController(&local_78,*(undefined8 *)(param_2 + 0x28),(int)plVar9[4]);
      if ((local_78 != (Controller *)0x0) &&
         (Controller::applyAction(local_78,plVar9[5]), local_78[0xd9] != (Controller)0x0)) {
        plVar10 = plVar7;
        plVar6 = plVar7;
        if ((long *)*plVar7 != (long *)0x0) {
          plVar11 = (long *)*plVar7;
          do {
            while (plVar10 = plVar11, (int)plVar9[4] < *(int *)((long)plVar10 + 0x1c)) {
              plVar11 = (long *)*plVar10;
              plVar6 = plVar10;
              if ((long *)*plVar10 == (long *)0x0) {
                p_Var8 = (__tree_node_base *)*plVar10;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_001a7798;
                goto LAB_001a7734;
              }
            }
            if ((int)plVar9[4] <= *(int *)((long)plVar10 + 0x1c)) break;
            plVar6 = plVar10 + 1;
            plVar11 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        p_Var8 = (__tree_node_base *)*plVar6;
        if (p_Var8 == (__tree_node_base *)0x0) {
LAB_001a7734:
          p_Var8 = operator_new(0x28);
          *(int *)(p_Var8 + 0x1c) = (int)plVar9[4];
          p_Var8[0x20] = (__tree_node_base)0x0;
          *(undefined8 *)p_Var8 = 0;
          *(undefined8 *)(p_Var8 + 8) = 0;
          *(long **)(p_Var8 + 0x10) = plVar10;
          *plVar6 = (long)p_Var8;
          p_Var5 = p_Var8;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            p_Var5 = (__tree_node_base *)*plVar6;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    ((__tree_node_base *)param_1[1],p_Var5);
          param_1[2] = param_1[2] + 1;
        }
LAB_001a7798:
        p_Var8[0x20] = (__tree_node_base)0x1;
      }
      if (local_70 == (long *)0x0) goto LAB_001a77b4;
      LOAcquire();
      lVar3 = local_70[1];
      local_70[1] = lVar3 + -1;
      LORelease();
      if (lVar3 != 0) goto LAB_001a77b4;
      (**(code **)(*local_70 + 0x10))(local_70);
      std::__shared_weak_count::__release_weak();
      plVar6 = (long *)plVar9[1];
      if ((long *)plVar9[1] == (long *)0x0) goto LAB_001a77ec;
LAB_001a77bc:
      do {
        plVar10 = plVar6;
        plVar6 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
    if (plVar10 == param_3 + 1) goto LAB_001a7838;
    plVar9 = plVar7;
    plVar6 = plVar7;
    if ((long *)*plVar7 == (long *)0x0) goto LAB_001a7628;
    plVar2 = (long *)*plVar7;
    do {
      while (plVar11 = plVar2, plVar6 = plVar11, *(int *)((long)plVar11 + 0x1c) <= (int)plVar10[4])
      {
        if ((int)plVar10[4] <= *(int *)((long)plVar11 + 0x1c)) goto LAB_001a7628;
        plVar9 = plVar11 + 1;
        plVar2 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_001a7628;
      }
      plVar9 = plVar11;
      plVar2 = (long *)*plVar11;
    } while ((long *)*plVar11 != (long *)0x0);
    p_Var8 = (__tree_node_base *)*plVar11;
    plVar9 = plVar10;
  } while( true );
}

