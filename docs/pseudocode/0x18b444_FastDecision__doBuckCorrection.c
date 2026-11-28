
/* FastDecision::doBuckCorrection(unsigned long&, unsigned long&) */

void __thiscall FastDecision::doBuckCorrection(FastDecision *this,ulong *param_1,ulong *param_2)

{
  __tree_node_base *p_Var1;
  FastDecision *pFVar2;
  FastDecision *pFVar3;
  FastDecision *pFVar4;
  __tree_node_base *p_Var5;
  FastDecision *pFVar6;
  ulong uVar7;
  
  if ((this[0x174] != (FastDecision)0x0) && (*(long *)(this + 0xd8) != 0)) {
    pFVar2 = this + 0xd0;
    pFVar6 = *(FastDecision **)pFVar2;
    if (pFVar6 != (FastDecision *)0x0) {
      uVar7 = *param_1;
      pFVar3 = pFVar2;
      pFVar4 = pFVar6;
      do {
        if (*(ulong *)(pFVar4 + 0x20) >= uVar7) {
          pFVar3 = pFVar4;
        }
        pFVar4 = *(FastDecision **)(pFVar4 + (ulong)(*(ulong *)(pFVar4 + 0x20) < uVar7) * 8);
      } while (pFVar4 != (FastDecision *)0x0);
      if ((pFVar3 != pFVar2) && (*(ulong *)(pFVar3 + 0x20) <= uVar7)) {
        pFVar2 = this + 0xd0;
        do {
          pFVar3 = pFVar6;
          if (uVar7 < *(ulong *)(pFVar3 + 0x20)) {
            pFVar6 = *(FastDecision **)pFVar3;
            pFVar2 = pFVar3;
          }
          else {
            if (uVar7 <= *(ulong *)(pFVar3 + 0x20)) break;
            pFVar2 = pFVar3 + 8;
            pFVar6 = *(FastDecision **)pFVar2;
          }
        } while (pFVar6 != (FastDecision *)0x0);
        p_Var5 = *(__tree_node_base **)pFVar2;
        if (p_Var5 == (__tree_node_base *)0x0) {
          p_Var5 = operator_new(0x30);
          *(ulong *)(p_Var5 + 0x20) = uVar7;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          *(undefined8 *)p_Var5 = 0;
          *(undefined8 *)(p_Var5 + 8) = 0;
          *(FastDecision **)(p_Var5 + 0x10) = pFVar3;
          *(__tree_node_base **)pFVar2 = p_Var5;
          p_Var1 = p_Var5;
          if (**(long **)(this + 200) != 0) {
            *(long *)(this + 200) = **(long **)(this + 200);
            p_Var1 = *(__tree_node_base **)pFVar2;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0xd0),p_Var1);
          *(long *)(this + 0xd8) = *(long *)(this + 0xd8) + 1;
        }
        *param_2 = *(ulong *)(p_Var5 + 0x28);
      }
    }
  }
  return;
}

