
/* SysRecorder::addFreqToRecorder(CLUSTERS, unsigned long) */

void __thiscall SysRecorder::addFreqToRecorder(SysRecorder *this,int param_2,ulong param_3)

{
  __tree_node_base *p_Var1;
  SysRecorder *pSVar2;
  SysRecorder *pSVar3;
  __tree_node_base *p_Var4;
  SysRecorder *pSVar5;
  
  pSVar2 = *(SysRecorder **)(this + 0x408);
  do {
    if (pSVar2 == (SysRecorder *)0x0) {
      return;
    }
    if (*(int *)(pSVar2 + 0x20) <= param_2) {
      if (param_2 <= *(int *)(pSVar2 + 0x20)) {
        pSVar2 = this + 0x408;
        pSVar3 = *(SysRecorder **)(this + 0x408);
        break;
      }
      pSVar2 = pSVar2 + 8;
    }
    pSVar2 = *(SysRecorder **)pSVar2;
  } while( true );
  do {
    pSVar5 = pSVar3;
    if (param_2 < *(int *)(pSVar5 + 0x20)) {
      pSVar3 = *(SysRecorder **)pSVar5;
      pSVar2 = pSVar5;
    }
    else {
      if (param_2 <= *(int *)(pSVar5 + 0x20)) break;
      pSVar2 = pSVar5 + 8;
      pSVar3 = *(SysRecorder **)pSVar2;
    }
  } while (pSVar3 != (SysRecorder *)0x0);
  p_Var4 = *(__tree_node_base **)pSVar2;
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x38);
    *(int *)(p_Var4 + 0x20) = param_2;
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    *(undefined8 *)(p_Var4 + 0x30) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(SysRecorder **)(p_Var4 + 0x10) = pSVar5;
    *(__tree_node_base **)pSVar2 = p_Var4;
    p_Var1 = p_Var4;
    if (**(long **)(this + 0x400) != 0) {
      *(long *)(this + 0x400) = **(long **)(this + 0x400);
      p_Var1 = *(__tree_node_base **)pSVar2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x408),p_Var1);
    *(long *)(this + 0x410) = *(long *)(this + 0x410) + 1;
  }
  ControlFreqRecorder::add(*(ControlFreqRecorder **)(p_Var4 + 0x28),param_3);
  return;
}

