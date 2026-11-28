
/* Event::getPeriod(EVENTTYPE) */

undefined4 __thiscall Event::getPeriod(Event *this,int param_2)

{
  Event *pEVar1;
  __tree_node_base *p_Var2;
  Event *pEVar3;
  Event *pEVar4;
  __tree_node_base *p_Var5;
  Event *pEVar6;
  Event *pEVar7;
  
  pEVar3 = this + 0x38;
  pEVar6 = *(Event **)pEVar3;
  pEVar7 = pEVar3;
  pEVar4 = pEVar6;
  if (pEVar6 != (Event *)0x0) {
    do {
      if (param_2 <= *(int *)(pEVar4 + 0x1c)) {
        pEVar7 = pEVar4;
      }
      pEVar1 = pEVar4 + (ulong)(*(int *)(pEVar4 + 0x1c) < param_2) * 8;
      pEVar4 = *(Event **)pEVar1;
    } while (*(Event **)pEVar1 != (Event *)0x0);
    if ((pEVar7 != pEVar3) && (*(int *)(pEVar7 + 0x1c) <= param_2)) {
      pEVar7 = this + 0x38;
      do {
        pEVar4 = pEVar6;
        if (param_2 < *(int *)(pEVar4 + 0x1c)) {
          pEVar6 = *(Event **)pEVar4;
          pEVar7 = pEVar4;
        }
        else {
          if (param_2 <= *(int *)(pEVar4 + 0x1c)) break;
          pEVar7 = pEVar4 + 8;
          pEVar6 = *(Event **)pEVar7;
        }
      } while (pEVar6 != (Event *)0x0);
      p_Var5 = *(__tree_node_base **)pEVar7;
      if (p_Var5 == (__tree_node_base *)0x0) {
        p_Var5 = operator_new(0x28);
        *(int *)(p_Var5 + 0x1c) = param_2;
        *(undefined4 *)(p_Var5 + 0x20) = 0;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(Event **)(p_Var5 + 0x10) = pEVar4;
        *(__tree_node_base **)pEVar7 = p_Var5;
        p_Var2 = p_Var5;
        if (**(long **)(this + 0x30) != 0) {
          *(long *)(this + 0x30) = **(long **)(this + 0x30);
          p_Var2 = *(__tree_node_base **)pEVar7;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x38),p_Var2);
        *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
      }
      return *(undefined4 *)(p_Var5 + 0x20);
    }
  }
  return 1;
}

