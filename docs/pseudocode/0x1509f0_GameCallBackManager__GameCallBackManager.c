
/* GameCallBackManager::GameCallBackManager() */

void __thiscall GameCallBackManager::GameCallBackManager(GameCallBackManager *this)

{
  long lVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  code *pcVar4;
  GameCallBackManager *pGVar5;
  GameCallBackManager *pGVar6;
  GameCallBackManager *pGVar7;
  GameCallBackManager *pGVar8;
  undefined **local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::recursive_mutex((recursive_mutex *)this);
  pGVar5 = this + 0x90;
  *(undefined8 *)pGVar5 = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(GameCallBackManager **)(this + 0x70) = this + 0x78;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(GameCallBackManager **)(this + 0x88) = pGVar5;
  p_Var2 = operator_new(0x28);
  *(undefined4 *)(p_Var2 + 0x1c) = 0;
  p_Var2[0x20] = (__tree_node_base)0x0;
  *(undefined8 *)p_Var2 = 0;
  *(undefined8 *)(p_Var2 + 8) = 0;
  *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar5;
  *(__tree_node_base **)(this + 0x88) = p_Var2;
  *(__tree_node_base **)(this + 0x90) = p_Var2;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var2,p_Var2);
  *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 1 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150b20;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 1) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150b20:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 1;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 2 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150be4;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 2) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150be4:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 2;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 3 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150ca8;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 3) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150ca8:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 3;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 4 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150d6c;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 4) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150d6c:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 4;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 5 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150e30;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 5) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150e30:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 5;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar6 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  pGVar7 = pGVar5;
  while (pGVar6 != (GameCallBackManager *)0x0) {
    while (pGVar7 = pGVar6, 6 < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = *(GameCallBackManager **)pGVar7;
      pGVar8 = pGVar7;
      if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar7;
        goto joined_r0x00150ef4;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 6) break;
    pGVar8 = pGVar7 + 8;
    pGVar6 = *(GameCallBackManager **)pGVar8;
  }
  p_Var2 = *(__tree_node_base **)pGVar8;
joined_r0x00150ef4:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 6;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar8 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  pGVar7 = *(GameCallBackManager **)pGVar5;
  pGVar8 = pGVar5;
  while (pGVar7 != (GameCallBackManager *)0x0) {
    while (pGVar8 = pGVar7, 7 < *(int *)(pGVar8 + 0x1c)) {
      pGVar5 = pGVar8;
      pGVar7 = *(GameCallBackManager **)pGVar8;
      if (*(GameCallBackManager **)pGVar8 == (GameCallBackManager *)0x0) {
        p_Var2 = *(__tree_node_base **)pGVar8;
        goto joined_r0x00150fb0;
      }
    }
    if (*(int *)(pGVar8 + 0x1c) == 7) break;
    pGVar5 = pGVar8 + 8;
    pGVar7 = *(GameCallBackManager **)pGVar5;
  }
  p_Var2 = *(__tree_node_base **)pGVar5;
joined_r0x00150fb0:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 7;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameCallBackManager **)(p_Var2 + 0x10) = pGVar8;
    *(__tree_node_base **)pGVar5 = p_Var2;
    p_Var3 = p_Var2;
    if (**(long **)(this + 0x88) != 0) {
      *(long *)(this + 0x88) = **(long **)(this + 0x88);
      p_Var3 = *(__tree_node_base **)pGVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x90),p_Var3);
    *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  local_80[0] = &PTR___on_zero_shared_001eb148;
  local_60 = (long *)local_80;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_80,(__value_func *)(this + 0x40));
  if (local_80 == (undefined ***)local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_00151020;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_00151020:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

