
/* SysRecorder::setFbgUtil(RTGTYPE, unsigned long) */

void __thiscall SysRecorder::setFbgUtil(SysRecorder *this,int param_2,undefined8 param_3)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  SysRecorder *pSVar3;
  SysRecorder *pSVar4;
  SysRecorder *pSVar5;
  
  pSVar3 = this + 0x378;
  pSVar4 = *(SysRecorder **)(this + 0x378);
  pSVar5 = pSVar3;
  while (pSVar4 != (SysRecorder *)0x0) {
    while (pSVar5 = pSVar4, param_2 < *(int *)(pSVar5 + 0x20)) {
      pSVar3 = pSVar5;
      pSVar4 = *(SysRecorder **)pSVar5;
      if (*(SysRecorder **)pSVar5 == (SysRecorder *)0x0) {
        p_Var2 = *(__tree_node_base **)pSVar5;
        goto joined_r0x001a2e6c;
      }
    }
    if (param_2 <= *(int *)(pSVar5 + 0x20)) break;
    pSVar3 = pSVar5 + 8;
    pSVar4 = *(SysRecorder **)pSVar3;
  }
  p_Var2 = *(__tree_node_base **)pSVar3;
joined_r0x001a2e6c:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x30);
    *(int *)(p_Var2 + 0x20) = param_2;
    *(undefined8 *)(p_Var2 + 0x28) = 0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(SysRecorder **)(p_Var2 + 0x10) = pSVar5;
    *(__tree_node_base **)pSVar3 = p_Var2;
    p_Var1 = p_Var2;
    if (**(long **)(this + 0x370) != 0) {
      *(long *)(this + 0x370) = **(long **)(this + 0x370);
      p_Var1 = *(__tree_node_base **)pSVar3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x378),p_Var1);
    *(long *)(this + 0x380) = *(long *)(this + 0x380) + 1;
  }
  *(undefined8 *)(p_Var2 + 0x28) = param_3;
  return;
}

