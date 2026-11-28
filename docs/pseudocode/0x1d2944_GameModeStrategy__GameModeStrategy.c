
/* WARNING: Type propagation algorithm not settling */
/* GameModeStrategy::GameModeStrategy(std::shared_ptr<BaseStrategy>) */

void __thiscall GameModeStrategy::GameModeStrategy(GameModeStrategy *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  __tree_node_base *p_Var4;
  long lVar5;
  long *plVar6;
  GameModeStrategy *pGVar7;
  GameModeStrategy *pGVar8;
  GameModeStrategy *pGVar9;
  GameModeStrategy *pGVar10;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  BaseStrategy::BaseStrategy((BaseStrategy *)this);
  *(undefined ***)this = &PTR__GameModeStrategy_001ee0b8;
  *(undefined8 *)(this + 0x28) = 0;
  pGVar9 = this + 0x20;
  *(undefined8 *)pGVar9 = 0;
  *(GameModeStrategy **)(this + 0x18) = pGVar9;
  uVar1 = *param_2;
  lVar3 = param_2[1];
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 8) = uVar1;
  *(long *)(this + 0x10) = lVar3;
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar6[1];
    plVar6[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  pGVar7 = *(GameModeStrategy **)pGVar9;
  pGVar10 = pGVar9;
  pGVar8 = pGVar9;
  while (pGVar7 != (GameModeStrategy *)0x0) {
    while (pGVar8 = pGVar7, 0 < *(int *)(pGVar8 + 0x20)) {
      pGVar7 = *(GameModeStrategy **)pGVar8;
      pGVar10 = pGVar8;
      if (*(GameModeStrategy **)pGVar8 == (GameModeStrategy *)0x0) {
        lVar3 = *(long *)pGVar8;
        goto joined_r0x001d2a48;
      }
    }
    if (-1 < *(int *)(pGVar8 + 0x20)) break;
    pGVar10 = pGVar8 + 8;
    pGVar7 = *(GameModeStrategy **)pGVar10;
  }
  lVar3 = *(long *)pGVar10;
joined_r0x001d2a48:
  if (lVar3 == 0) {
    p_Var4 = operator_new(0x40);
    p_Var4[0x28] = (__tree_node_base)0x18;
    *(undefined8 *)(p_Var4 + 0x29) = 0x7661737265776f70;
    *(undefined4 *)(p_Var4 + 0x20) = 0;
    *(undefined4 *)(p_Var4 + 0x31) = 0x6c6e5f65;
    p_Var4[0x35] = (__tree_node_base)0x0;
    *(undefined2 *)(p_Var4 + 0x36) = 0;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(GameModeStrategy **)(p_Var4 + 0x10) = pGVar8;
    *(__tree_node_base **)pGVar10 = p_Var4;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var4 = *(__tree_node_base **)pGVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var4);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  pGVar7 = *(GameModeStrategy **)pGVar9;
  pGVar10 = pGVar9;
  pGVar8 = pGVar9;
  while (pGVar7 != (GameModeStrategy *)0x0) {
    while (pGVar8 = pGVar7, 1 < *(int *)(pGVar8 + 0x20)) {
      pGVar7 = *(GameModeStrategy **)pGVar8;
      pGVar10 = pGVar8;
      if (*(GameModeStrategy **)pGVar8 == (GameModeStrategy *)0x0) {
        lVar3 = *(long *)pGVar8;
        goto joined_r0x001d2bac;
      }
    }
    if (*(int *)(pGVar8 + 0x20) == 1) break;
    pGVar10 = pGVar8 + 8;
    pGVar7 = *(GameModeStrategy **)pGVar10;
  }
  lVar3 = *(long *)pGVar10;
joined_r0x001d2bac:
  if (lVar3 == 0) {
    p_Var4 = operator_new(0x40);
    *(undefined4 *)(p_Var4 + 0x20) = 1;
    p_Var4[0x28] = (__tree_node_base)0x14;
    *(undefined8 *)(p_Var4 + 0x29) = 0x5f65636e616c6162;
    *(undefined2 *)(p_Var4 + 0x31) = 0x6c6e;
    p_Var4[0x33] = (__tree_node_base)0x0;
    *(undefined4 *)(p_Var4 + 0x34) = 0;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(GameModeStrategy **)(p_Var4 + 0x10) = pGVar8;
    *(__tree_node_base **)pGVar10 = p_Var4;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var4 = *(__tree_node_base **)pGVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var4);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  pGVar7 = *(GameModeStrategy **)pGVar9;
  pGVar10 = pGVar9;
  pGVar8 = pGVar9;
  while (pGVar7 != (GameModeStrategy *)0x0) {
    while (pGVar8 = pGVar7, 2 < *(int *)(pGVar8 + 0x20)) {
      pGVar7 = *(GameModeStrategy **)pGVar8;
      pGVar10 = pGVar8;
      if (*(GameModeStrategy **)pGVar8 == (GameModeStrategy *)0x0) {
        lVar3 = *(long *)pGVar8;
        goto joined_r0x001d2cbc;
      }
    }
    if (*(int *)(pGVar8 + 0x20) == 2) break;
    pGVar10 = pGVar8 + 8;
    pGVar7 = *(GameModeStrategy **)pGVar10;
  }
  lVar3 = *(long *)pGVar10;
joined_r0x001d2cbc:
  if (lVar3 == 0) {
    p_Var4 = operator_new(0x40);
    *(undefined4 *)(p_Var4 + 0x20) = 2;
    p_Var4[0x28] = (__tree_node_base)0x16;
    *(undefined8 *)(p_Var4 + 0x29) = 0x6672657068676968;
    *(undefined4 *)(p_Var4 + 0x30) = 0x6c6e5f66;
    p_Var4[0x34] = (__tree_node_base)0x0;
    *(undefined2 *)(p_Var4 + 0x35) = 0;
    p_Var4[0x37] = (__tree_node_base)0x0;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(GameModeStrategy **)(p_Var4 + 0x10) = pGVar8;
    *(__tree_node_base **)pGVar10 = p_Var4;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var4 = *(__tree_node_base **)pGVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var4);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  pGVar8 = *(GameModeStrategy **)pGVar9;
  pGVar10 = pGVar9;
  while (pGVar8 != (GameModeStrategy *)0x0) {
    while (pGVar10 = pGVar8, 3 < *(int *)(pGVar10 + 0x20)) {
      pGVar8 = *(GameModeStrategy **)pGVar10;
      pGVar9 = pGVar10;
      if (*(GameModeStrategy **)pGVar10 == (GameModeStrategy *)0x0) {
        lVar3 = *(long *)pGVar10;
        goto joined_r0x001d2d48;
      }
    }
    if (*(int *)(pGVar10 + 0x20) == 3) break;
    pGVar9 = pGVar10 + 8;
    pGVar8 = *(GameModeStrategy **)pGVar9;
  }
  lVar3 = *(long *)pGVar9;
joined_r0x001d2d48:
  if (lVar3 == 0) {
    p_Var4 = operator_new(0x40);
    *(undefined4 *)(p_Var4 + 0x20) = 3;
    p_Var4[0x28] = (__tree_node_base)0x18;
    *(undefined8 *)(p_Var4 + 0x29) = 0x646f6d6672657078;
    *(undefined4 *)(p_Var4 + 0x31) = 0x6c6e5f65;
    p_Var4[0x35] = (__tree_node_base)0x0;
    *(undefined2 *)(p_Var4 + 0x36) = 0;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(GameModeStrategy **)(p_Var4 + 0x10) = pGVar10;
    *(__tree_node_base **)pGVar9 = p_Var4;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var4 = *(__tree_node_base **)pGVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var4);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

