
/* GameSafeguard::setSafeguardType(SAFEGUARDTYPE) */

void __thiscall GameSafeguard::setSafeguardType(GameSafeguard *this,int param_2)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  GameSafeguard *pGVar3;
  GameSafeguard *pGVar4;
  GameSafeguard *pGVar5;
  
  pGVar3 = this + 0x10;
  pGVar4 = *(GameSafeguard **)pGVar3;
  pGVar5 = pGVar3;
  if (pGVar4 != (GameSafeguard *)0x0) {
    pGVar3 = this + 0x10;
    do {
      while (pGVar5 = pGVar4, param_2 < *(int *)(pGVar5 + 0x1c)) {
        pGVar3 = pGVar5;
        pGVar4 = *(GameSafeguard **)pGVar5;
        if (*(GameSafeguard **)pGVar5 == (GameSafeguard *)0x0) {
          p_Var2 = *(__tree_node_base **)pGVar5;
          goto joined_r0x0016e3e8;
        }
      }
      if (param_2 <= *(int *)(pGVar5 + 0x1c)) break;
      pGVar3 = pGVar5 + 8;
      pGVar4 = *(GameSafeguard **)pGVar3;
    } while (*(GameSafeguard **)pGVar3 != (GameSafeguard *)0x0);
  }
  p_Var2 = *(__tree_node_base **)pGVar3;
joined_r0x0016e3e8:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(int *)(p_Var2 + 0x1c) = param_2;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(GameSafeguard **)(p_Var2 + 0x10) = pGVar5;
    *(__tree_node_base **)pGVar3 = p_Var2;
    p_Var1 = p_Var2;
    if (**(long **)(this + 8) != 0) {
      *(long *)(this + 8) = **(long **)(this + 8);
      p_Var1 = *(__tree_node_base **)pGVar3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x10),p_Var1);
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  return;
}

