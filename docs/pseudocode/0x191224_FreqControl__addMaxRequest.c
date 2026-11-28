
/* FreqControl::addMaxRequest(int, unsigned long) */

void __thiscall FreqControl::addMaxRequest(FreqControl *this,int param_1,ulong param_2)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  FreqControl *pFVar3;
  FreqControl *pFVar4;
  FreqControl *pFVar5;
  FreqControl *pFVar6;
  
  pFVar3 = this + 0xb0;
  pFVar5 = *(FreqControl **)pFVar3;
  pFVar4 = pFVar3;
  if (pFVar5 != (FreqControl *)0x0) {
    pFVar3 = this + 0xb0;
    do {
      while (pFVar4 = pFVar5, param_1 < *(int *)(pFVar4 + 0x20)) {
        pFVar3 = pFVar4;
        pFVar5 = *(FreqControl **)pFVar4;
        if (*(FreqControl **)pFVar4 == (FreqControl *)0x0) {
          p_Var2 = *(__tree_node_base **)pFVar4;
          goto joined_r0x001912d8;
        }
      }
      if (param_1 <= *(int *)(pFVar4 + 0x20)) break;
      pFVar3 = pFVar4 + 8;
      pFVar5 = *(FreqControl **)pFVar3;
    } while (*(FreqControl **)pFVar3 != (FreqControl *)0x0);
  }
  p_Var2 = *(__tree_node_base **)pFVar3;
joined_r0x001912d8:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x30);
    *(int *)(p_Var2 + 0x20) = param_1;
    *(undefined8 *)(p_Var2 + 0x28) = 0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(FreqControl **)(p_Var2 + 0x10) = pFVar4;
    *(__tree_node_base **)pFVar3 = p_Var2;
    p_Var1 = p_Var2;
    if (**(long **)(this + 0xa8) != 0) {
      *(long *)(this + 0xa8) = **(long **)(this + 0xa8);
      p_Var1 = *(__tree_node_base **)pFVar3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xb0),p_Var1);
    *(long *)(this + 0xb8) = *(long *)(this + 0xb8) + 1;
  }
  *(ulong *)(p_Var2 + 0x28) = param_2;
  pFVar4 = this + 0xe0;
  pFVar5 = *(FreqControl **)pFVar4;
  pFVar3 = pFVar4;
  if (pFVar5 != (FreqControl *)0x0) {
    pFVar4 = this + 0xe0;
    do {
      while (pFVar6 = pFVar5, pFVar3 = pFVar6, param_1 < *(int *)(pFVar6 + 0x20)) {
        pFVar4 = pFVar6;
        pFVar5 = *(FreqControl **)pFVar6;
        if (*(FreqControl **)pFVar6 == (FreqControl *)0x0) {
          p_Var2 = *(__tree_node_base **)pFVar6;
          goto joined_r0x0019134c;
        }
      }
      if (param_1 <= *(int *)(pFVar6 + 0x20)) break;
      pFVar4 = pFVar6 + 8;
      pFVar5 = *(FreqControl **)pFVar4;
    } while (*(FreqControl **)pFVar4 != (FreqControl *)0x0);
  }
  p_Var2 = *(__tree_node_base **)pFVar4;
  pFVar6 = pFVar4;
joined_r0x0019134c:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x30);
    *(int *)(p_Var2 + 0x20) = param_1;
    *(undefined8 *)(p_Var2 + 0x28) = 0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(FreqControl **)(p_Var2 + 0x10) = pFVar3;
    *(__tree_node_base **)pFVar6 = p_Var2;
    p_Var1 = p_Var2;
    if (**(long **)(this + 0xd8) != 0) {
      *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
      p_Var1 = *(__tree_node_base **)pFVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xe0),p_Var1);
    *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
  }
  *(ulong *)(p_Var2 + 0x28) = param_2;
  return;
}

