
/* BaseFeature::BaseFeature() */

void __thiscall BaseFeature::BaseFeature(BaseFeature *this)

{
  __tree_node_base *p_Var1;
  BaseFeature *pBVar2;
  BaseFeature *pBVar3;
  BaseFeature *pBVar4;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__BaseFeature_001ecda0;
  *(BaseFeature **)(this + 8) = this + 0x10;
  pBVar3 = this + 0x28;
  *(undefined8 *)pBVar3 = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(BaseFeature **)(this + 0x20) = pBVar3;
  this[0x38] = (BaseFeature)0x0;
  p_Var1 = operator_new(0x20);
  *(undefined4 *)(p_Var1 + 0x1c) = 1;
  *(undefined8 *)p_Var1 = 0;
  *(undefined8 *)(p_Var1 + 8) = 0;
  *(BaseFeature **)(p_Var1 + 0x10) = pBVar3;
  *(__tree_node_base **)(this + 0x20) = p_Var1;
  *(__tree_node_base **)(this + 0x28) = p_Var1;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var1,p_Var1);
  pBVar2 = *(BaseFeature **)(this + 0x28);
  *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
  pBVar4 = pBVar3;
  while (pBVar2 != (BaseFeature *)0x0) {
    while (pBVar4 = pBVar2, 2 < *(int *)(pBVar4 + 0x1c)) {
      pBVar2 = *(BaseFeature **)pBVar4;
      pBVar3 = pBVar4;
      if (*(BaseFeature **)pBVar4 == (BaseFeature *)0x0) goto LAB_001aceb8;
    }
    if (*(int *)(pBVar4 + 0x1c) == 2) break;
    pBVar3 = pBVar4 + 8;
    pBVar2 = *(BaseFeature **)pBVar3;
  }
LAB_001aceb8:
  if (*(long *)pBVar3 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 2;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(BaseFeature **)(p_Var1 + 0x10) = pBVar4;
    *(__tree_node_base **)pBVar3 = p_Var1;
    if (**(long **)(this + 0x20) != 0) {
      *(long *)(this + 0x20) = **(long **)(this + 0x20);
      p_Var1 = *(__tree_node_base **)pBVar3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x28),p_Var1);
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
  }
  return;
}

