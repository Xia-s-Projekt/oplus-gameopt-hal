
/* FastDecision::doJumpCorrection(unsigned long&, std::map<unsigned long, unsigned long,
   std::less<unsigned long>, std::allocator<std::pair<unsigned long const, unsigned long> > >) */

void __thiscall FastDecision::doJumpCorrection(FastDecision *this,ulong *param_1,long *param_3)

{
  __tree_node_base *p_Var1;
  long *plVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  
  if ((this[0x175] != (FastDecision)0x0) && (param_3[2] != 0)) {
    plVar7 = param_3 + 1;
    plVar5 = (long *)*plVar7;
    if (plVar5 != (long *)0x0) {
      uVar6 = *param_1;
      plVar2 = plVar7;
      plVar3 = plVar5;
      do {
        if ((ulong)plVar3[4] >= uVar6) {
          plVar2 = plVar3;
        }
        plVar3 = (long *)plVar3[(ulong)plVar3[4] < uVar6];
      } while (plVar3 != (long *)0x0);
      if ((plVar2 != plVar7) && ((ulong)plVar2[4] <= uVar6)) {
        plVar7 = param_3 + 1;
        do {
          plVar2 = plVar5;
          if (uVar6 < (ulong)plVar2[4]) {
            plVar5 = (long *)*plVar2;
            plVar7 = plVar2;
          }
          else {
            if (uVar6 <= (ulong)plVar2[4]) break;
            plVar7 = plVar2 + 1;
            plVar5 = (long *)*plVar7;
          }
        } while (plVar5 != (long *)0x0);
        p_Var4 = (__tree_node_base *)*plVar7;
        if (p_Var4 == (__tree_node_base *)0x0) {
          p_Var4 = operator_new(0x30);
          *(ulong *)(p_Var4 + 0x20) = uVar6;
          *(undefined8 *)(p_Var4 + 0x28) = 0;
          *(undefined8 *)p_Var4 = 0;
          *(undefined8 *)(p_Var4 + 8) = 0;
          *(long **)(p_Var4 + 0x10) = plVar2;
          *plVar7 = (long)p_Var4;
          p_Var1 = p_Var4;
          if (*(long *)*param_3 != 0) {
            *param_3 = *(long *)*param_3;
            p_Var1 = (__tree_node_base *)*plVar7;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    ((__tree_node_base *)param_3[1],p_Var1);
          param_3[2] = param_3[2] + 1;
        }
        *param_1 = *(ulong *)(p_Var4 + 0x28);
      }
    }
  }
  return;
}

