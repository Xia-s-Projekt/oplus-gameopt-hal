
/* TempDistributionCenter::registerTempCallback(TEMPTYPE, std::function<void (float)>&&) */

undefined4 __thiscall
TempDistributionCenter::registerTempCallback(TempDistributionCenter *this,int param_2,long *param_3)

{
  TempDistributionCenter *pTVar1;
  long *plVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  long lVar5;
  TempDistributionCenter *pTVar6;
  TempDistributionCenter *pTVar7;
  __tree_node_base *p_Var8;
  TempDistributionCenter *pTVar9;
  TempDistributionCenter *pTVar10;
  undefined4 uVar11;
  
  std::__shared_mutex_base::lock();
  pTVar9 = this + 0x20;
  pTVar10 = pTVar9;
  if (*(TempDistributionCenter **)pTVar9 != (TempDistributionCenter *)0x0) {
    pTVar10 = this + 0x20;
    pTVar7 = *(TempDistributionCenter **)pTVar9;
    do {
      while (pTVar6 = pTVar7, pTVar9 = pTVar6, param_2 < *(int *)(pTVar6 + 0x20)) {
        pTVar10 = pTVar6;
        pTVar7 = *(TempDistributionCenter **)pTVar6;
        if (*(TempDistributionCenter **)pTVar6 == (TempDistributionCenter *)0x0) {
          p_Var8 = *(__tree_node_base **)pTVar6;
          if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0016d020;
          goto LAB_0016cfb8;
        }
      }
      if (param_2 <= *(int *)(pTVar6 + 0x20)) break;
      pTVar10 = pTVar6 + 8;
      pTVar7 = *(TempDistributionCenter **)pTVar10;
    } while (*(TempDistributionCenter **)pTVar10 != (TempDistributionCenter *)0x0);
  }
  pTVar6 = pTVar10;
  p_Var8 = *(__tree_node_base **)pTVar6;
  if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0016cfb8:
    p_Var8 = operator_new(0x40);
    *(int *)(p_Var8 + 0x20) = param_2;
    *(__tree_node_base **)(p_Var8 + 0x30) = p_Var8 + 0x28;
    *(undefined8 *)(p_Var8 + 0x38) = 0;
    *(__tree_node_base **)(p_Var8 + 0x28) = p_Var8 + 0x28;
    *(undefined8 *)p_Var8 = 0;
    *(undefined8 *)(p_Var8 + 8) = 0;
    *(TempDistributionCenter **)(p_Var8 + 0x10) = pTVar9;
    *(__tree_node_base **)pTVar6 = p_Var8;
    p_Var4 = p_Var8;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var4 = *(__tree_node_base **)pTVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var4);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
LAB_0016d020:
  plVar2 = operator_new(0x40);
  *plVar2 = 0;
  plVar3 = (long *)param_3[4];
  if (plVar3 == (long *)0x0) {
    plVar2[6] = 0;
  }
  else if (param_3 == plVar3) {
    plVar2[6] = (long)(plVar2 + 2);
    (**(code **)(*plVar3 + 0x18))();
  }
  else {
    plVar2[6] = (long)plVar3;
    param_3[4] = 0;
  }
  plVar2[1] = (long)(p_Var8 + 0x28);
  lVar5 = *(long *)(p_Var8 + 0x28);
  *plVar2 = lVar5;
  *(long **)(lVar5 + 8) = plVar2;
  *(long **)(p_Var8 + 0x28) = plVar2;
  *(long *)(p_Var8 + 0x38) = *(long *)(p_Var8 + 0x38) + 1;
  pTVar6 = this + 8;
  pTVar9 = *(TempDistributionCenter **)pTVar6;
  uVar11 = 0xbf800000;
  pTVar10 = pTVar6;
  pTVar7 = pTVar9;
  if (pTVar9 != (TempDistributionCenter *)0x0) {
    do {
      if (param_2 <= *(int *)(pTVar7 + 0x1c)) {
        pTVar10 = pTVar7;
      }
      pTVar1 = pTVar7 + (ulong)(*(int *)(pTVar7 + 0x1c) < param_2) * 8;
      pTVar7 = *(TempDistributionCenter **)pTVar1;
    } while (*(TempDistributionCenter **)pTVar1 != (TempDistributionCenter *)0x0);
    if ((pTVar10 != pTVar6) && (*(int *)(pTVar10 + 0x1c) <= param_2)) {
      pTVar10 = this + 8;
      do {
        pTVar7 = pTVar9;
        if (param_2 < *(int *)(pTVar7 + 0x1c)) {
          pTVar9 = *(TempDistributionCenter **)pTVar7;
          pTVar10 = pTVar7;
        }
        else {
          if (param_2 <= *(int *)(pTVar7 + 0x1c)) break;
          pTVar10 = pTVar7 + 8;
          pTVar9 = *(TempDistributionCenter **)pTVar10;
        }
      } while (pTVar9 != (TempDistributionCenter *)0x0);
      p_Var8 = *(__tree_node_base **)pTVar10;
      if (p_Var8 == (__tree_node_base *)0x0) {
        p_Var8 = operator_new(0x28);
        *(int *)(p_Var8 + 0x1c) = param_2;
        *(undefined4 *)(p_Var8 + 0x20) = 0;
        *(undefined8 *)p_Var8 = 0;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(TempDistributionCenter **)(p_Var8 + 0x10) = pTVar7;
        *(__tree_node_base **)pTVar10 = p_Var8;
        p_Var4 = p_Var8;
        if (**(long **)this != 0) {
          *(long *)this = **(long **)this;
          p_Var4 = *(__tree_node_base **)pTVar10;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 8),p_Var4);
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
      }
      uVar11 = *(undefined4 *)(p_Var8 + 0x20);
    }
  }
  std::__shared_mutex_base::unlock();
  return uVar11;
}

