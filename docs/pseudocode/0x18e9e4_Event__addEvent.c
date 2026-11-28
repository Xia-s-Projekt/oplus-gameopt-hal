
/* Event::addEvent(EVENTTYPE, int, bool) */

void __thiscall Event::addEvent(Event *this,int param_2,undefined4 param_3,uint param_4)

{
  ulong uVar1;
  __tree_node_base *p_Var2;
  ulong uVar3;
  long lVar4;
  __tree_node_base *p_Var5;
  Event *pEVar6;
  Event *pEVar7;
  Event *pEVar8;
  
  pEVar6 = this + 0x38;
  pEVar8 = *(Event **)pEVar6;
  pEVar7 = pEVar6;
  if (pEVar8 != (Event *)0x0) {
    pEVar6 = this + 0x38;
    do {
      while (pEVar7 = pEVar8, param_2 < *(int *)(pEVar7 + 0x1c)) {
        pEVar6 = pEVar7;
        pEVar8 = *(Event **)pEVar7;
        if (*(Event **)pEVar7 == (Event *)0x0) {
          p_Var5 = *(__tree_node_base **)pEVar7;
          goto joined_r0x0018ea9c;
        }
      }
      if (param_2 <= *(int *)(pEVar7 + 0x1c)) break;
      pEVar6 = pEVar7 + 8;
      pEVar8 = *(Event **)pEVar6;
    } while (*(Event **)pEVar6 != (Event *)0x0);
  }
  p_Var5 = *(__tree_node_base **)pEVar6;
joined_r0x0018ea9c:
  if (p_Var5 == (__tree_node_base *)0x0) {
    p_Var5 = operator_new(0x28);
    *(int *)(p_Var5 + 0x1c) = param_2;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(Event **)(p_Var5 + 0x10) = pEVar7;
    *(__tree_node_base **)pEVar6 = p_Var5;
    p_Var2 = p_Var5;
    if (**(long **)(this + 0x30) != 0) {
      *(long *)(this + 0x30) = **(long **)(this + 0x30);
      p_Var2 = *(__tree_node_base **)pEVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x38),p_Var2);
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
  }
  *(undefined4 *)(p_Var5 + 0x20) = param_3;
  pEVar6 = this + 0x50;
  pEVar7 = pEVar6;
  if (*(Event **)pEVar6 != (Event *)0x0) {
    pEVar8 = *(Event **)pEVar6;
    pEVar7 = this + 0x50;
    do {
      while (pEVar6 = pEVar8, param_2 < *(int *)(pEVar6 + 0x1c)) {
        pEVar8 = *(Event **)pEVar6;
        pEVar7 = pEVar6;
        if (*(Event **)pEVar6 == (Event *)0x0) {
          lVar4 = *(long *)pEVar6;
          goto joined_r0x0018eb10;
        }
      }
      if (param_2 <= *(int *)(pEVar6 + 0x1c)) break;
      pEVar7 = pEVar6 + 8;
      pEVar8 = *(Event **)pEVar7;
    } while (*(Event **)pEVar7 != (Event *)0x0);
  }
  lVar4 = *(long *)pEVar7;
joined_r0x0018eb10:
  if (lVar4 == 0) {
    p_Var2 = operator_new(0x28);
    *(int *)(p_Var2 + 0x1c) = param_2;
    *(undefined4 *)(p_Var2 + 0x20) = 0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(Event **)(p_Var2 + 0x10) = pEVar6;
    *(__tree_node_base **)pEVar7 = p_Var2;
    p_Var5 = p_Var2;
    if (**(long **)(this + 0x48) != 0) {
      *(long *)(this + 0x48) = **(long **)(this + 0x48);
      p_Var5 = *(__tree_node_base **)pEVar7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x50),p_Var5);
    *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
    *(undefined4 *)(p_Var2 + 0x20) = 0;
  }
  else {
    *(undefined4 *)(lVar4 + 0x20) = 0;
  }
  if ((param_4 & 1) != 0) {
    lVar4 = *(long *)(this + 8);
    uVar1 = 0;
    if (*(long *)(this + 0x10) - lVar4 != 0) {
      uVar1 = (*(long *)(this + 0x10) - lVar4) * 0x80 - 1;
    }
    uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
    if (uVar1 == uVar3) {
      std::deque<EVENTTYPE,std::allocator<EVENTTYPE>>::__add_back_capacity
                ((deque<EVENTTYPE,std::allocator<EVENTTYPE>> *)this);
      lVar4 = *(long *)(this + 8);
      uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
    }
    *(int *)(*(long *)(lVar4 + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) = param_2;
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  return;
}

