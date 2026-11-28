
/* SysRecorder::getFbgUtil(RTGTYPE) */

undefined8 __thiscall SysRecorder::getFbgUtil(SysRecorder *this,int param_2)

{
  __tree_node_base *p_Var1;
  SysRecorder *pSVar2;
  __tree_node_base *p_Var3;
  SysRecorder *pSVar4;
  SysRecorder *pSVar5;
  
  pSVar4 = *(SysRecorder **)(this + 0x378);
  if (pSVar4 != (SysRecorder *)0x0) {
    pSVar5 = this + 0x378;
    pSVar2 = pSVar4;
    do {
      if (param_2 <= *(int *)(pSVar2 + 0x20)) {
        pSVar5 = pSVar2;
      }
      pSVar2 = *(SysRecorder **)(pSVar2 + (ulong)(*(int *)(pSVar2 + 0x20) < param_2) * 8);
    } while (pSVar2 != (SysRecorder *)0x0);
    if ((pSVar5 != this + 0x378) && (*(int *)(pSVar5 + 0x20) <= param_2)) {
      pSVar5 = this + 0x378;
      do {
        pSVar2 = pSVar4;
        if (param_2 < *(int *)(pSVar2 + 0x20)) {
          pSVar4 = *(SysRecorder **)pSVar2;
          pSVar5 = pSVar2;
        }
        else {
          if (param_2 <= *(int *)(pSVar2 + 0x20)) break;
          pSVar5 = pSVar2 + 8;
          pSVar4 = *(SysRecorder **)pSVar5;
        }
      } while (pSVar4 != (SysRecorder *)0x0);
      p_Var3 = *(__tree_node_base **)pSVar5;
      if (p_Var3 == (__tree_node_base *)0x0) {
        p_Var3 = operator_new(0x30);
        *(int *)(p_Var3 + 0x20) = param_2;
        *(undefined8 *)(p_Var3 + 0x28) = 0;
        *(undefined8 *)p_Var3 = 0;
        *(undefined8 *)(p_Var3 + 8) = 0;
        *(SysRecorder **)(p_Var3 + 0x10) = pSVar2;
        *(__tree_node_base **)pSVar5 = p_Var3;
        p_Var1 = p_Var3;
        if (**(long **)(this + 0x370) != 0) {
          *(long *)(this + 0x370) = **(long **)(this + 0x370);
          p_Var1 = *(__tree_node_base **)pSVar5;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x378),p_Var1);
        *(long *)(this + 0x380) = *(long *)(this + 0x380) + 1;
      }
      return *(undefined8 *)(p_Var3 + 0x28);
    }
  }
  return 0xffffffffffffffff;
}

