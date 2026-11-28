
/* SystemContainer::getControllerInfo(CONTROLTYPE, std::map<CONTROLTYPE, ClusterInfo,
   std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&) */

void __thiscall SystemContainer::getControllerInfo(SystemContainer *this,int param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  Controller *local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = ControllerBase::contains(*(ControllerBase **)(this + 0x28));
  if ((uVar3 & 1) != 0) {
    local_78 = (Controller *)0x0;
    local_70 = (long *)0x0;
    ControllerBase::getController(&local_78,*(undefined8 *)(this + 0x28),param_2);
    uVar4 = Controller::getFreq(local_78);
    uVar5 = Controller::getCeilingFreq(local_78);
    uVar6 = Controller::getFloorFreq(local_78);
    plVar9 = param_3 + 1;
    plVar10 = (long *)*plVar9;
    plVar11 = plVar9;
    if (plVar10 != (long *)0x0) {
      plVar9 = param_3 + 1;
      do {
        while (plVar11 = plVar10, param_2 < (int)plVar11[4]) {
          plVar9 = plVar11;
          plVar10 = (long *)*plVar11;
          if ((long *)*plVar11 == (long *)0x0) {
            p_Var8 = (__tree_node_base *)*plVar11;
            goto joined_r0x001a6dec;
          }
        }
        if (param_2 <= (int)plVar11[4]) break;
        plVar9 = plVar11 + 1;
        plVar10 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
    p_Var8 = (__tree_node_base *)*plVar9;
joined_r0x001a6dec:
    if (p_Var8 == (__tree_node_base *)0x0) {
      p_Var8 = operator_new(0x40);
      *(int *)(p_Var8 + 0x20) = param_2;
      *(undefined8 *)(p_Var8 + 0x30) = 0;
      *(undefined8 *)(p_Var8 + 0x38) = 0;
      *(undefined8 *)(p_Var8 + 0x28) = 0;
      *(undefined8 *)p_Var8 = 0;
      *(undefined8 *)(p_Var8 + 8) = 0;
      *(long **)(p_Var8 + 0x10) = plVar11;
      *plVar9 = (long)p_Var8;
      p_Var7 = p_Var8;
      if (*(long *)*param_3 != 0) {
        *param_3 = *(long *)*param_3;
        p_Var7 = (__tree_node_base *)*plVar9;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)param_3[1],p_Var7);
      param_3[2] = param_3[2] + 1;
    }
    *(undefined8 *)(p_Var8 + 0x28) = uVar5;
    *(undefined8 *)(p_Var8 + 0x30) = uVar6;
    *(undefined8 *)(p_Var8 + 0x38) = uVar4;
    if (local_70 != (long *)0x0) {
      LOAcquire();
      lVar2 = local_70[1];
      local_70[1] = lVar2 + -1;
      LORelease();
      if (lVar2 == 0) {
        (**(code **)(*local_70 + 0x10))(local_70);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

