
/* TargetFpsDecider::registerTargetFpsCallback(SETTARGETFPSTYPE, std::function<void (int)>&&) */

undefined4 __thiscall
TargetFpsDecider::registerTargetFpsCallback(TargetFpsDecider *this,int param_2,long *param_3)

{
  TargetFpsDecider *pTVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  __tree_node_base *p_Var5;
  TargetFpsDecider *pTVar6;
  undefined4 uVar7;
  __tree_node_base *p_Var8;
  TargetFpsDecider *pTVar9;
  TargetFpsDecider *pTVar10;
  TargetFpsDecider *pTVar11;
  
  std::__shared_mutex_base::lock();
  if (this[0x54] == (TargetFpsDecider)0x0) {
    uVar7 = 0xffffffff;
    goto LAB_0014c254;
  }
  pTVar10 = this + 0x20;
  pTVar11 = *(TargetFpsDecider **)pTVar10;
  pTVar9 = pTVar10;
  if (pTVar11 != (TargetFpsDecider *)0x0) {
    pTVar10 = this + 0x20;
    do {
      while (pTVar9 = pTVar11, param_2 < *(int *)(pTVar9 + 0x20)) {
        pTVar10 = pTVar9;
        pTVar11 = *(TargetFpsDecider **)pTVar9;
        if (*(TargetFpsDecider **)pTVar9 == (TargetFpsDecider *)0x0) {
          p_Var8 = *(__tree_node_base **)pTVar9;
          goto joined_r0x0014c09c;
        }
      }
      if (param_2 <= *(int *)(pTVar9 + 0x20)) break;
      pTVar10 = pTVar9 + 8;
      pTVar11 = *(TargetFpsDecider **)pTVar10;
    } while (*(TargetFpsDecider **)pTVar10 != (TargetFpsDecider *)0x0);
  }
  p_Var8 = *(__tree_node_base **)pTVar10;
joined_r0x0014c09c:
  if (p_Var8 == (__tree_node_base *)0x0) {
    p_Var8 = operator_new(0x40);
    *(int *)(p_Var8 + 0x20) = param_2;
    *(__tree_node_base **)(p_Var8 + 0x30) = p_Var8 + 0x28;
    *(undefined8 *)(p_Var8 + 0x38) = 0;
    *(__tree_node_base **)(p_Var8 + 0x28) = p_Var8 + 0x28;
    *(undefined8 *)p_Var8 = 0;
    *(undefined8 *)(p_Var8 + 8) = 0;
    *(TargetFpsDecider **)(p_Var8 + 0x10) = pTVar9;
    *(__tree_node_base **)pTVar10 = p_Var8;
    p_Var5 = p_Var8;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var5 = *(__tree_node_base **)pTVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var5);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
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
    lVar4 = (**(code **)(*plVar3 + 0x10))();
    plVar2[6] = lVar4;
  }
  plVar2[1] = (long)(p_Var8 + 0x28);
  lVar4 = *(long *)(p_Var8 + 0x28);
  *plVar2 = lVar4;
  *(long **)(lVar4 + 8) = plVar2;
  uVar7 = 0xffffffff;
  *(long **)(p_Var8 + 0x28) = plVar2;
  *(long *)(p_Var8 + 0x38) = *(long *)(p_Var8 + 0x38) + 1;
  switch(param_2) {
  case 0:
  case 4:
  case 5:
    pTVar6 = this + 8;
    pTVar9 = *(TargetFpsDecider **)pTVar6;
    pTVar10 = pTVar6;
    pTVar11 = pTVar9;
    if (pTVar9 != (TargetFpsDecider *)0x0) {
      do {
        if (param_2 <= *(int *)(pTVar11 + 0x1c)) {
          pTVar10 = pTVar11;
        }
        pTVar1 = pTVar11 + (ulong)(*(int *)(pTVar11 + 0x1c) < param_2) * 8;
        pTVar11 = *(TargetFpsDecider **)pTVar1;
      } while (*(TargetFpsDecider **)pTVar1 != (TargetFpsDecider *)0x0);
      if ((pTVar10 != pTVar6) && (*(int *)(pTVar10 + 0x1c) <= param_2)) {
        pTVar10 = this + 8;
        do {
          pTVar11 = pTVar9;
          if (param_2 < *(int *)(pTVar11 + 0x1c)) {
            pTVar9 = *(TargetFpsDecider **)pTVar11;
            pTVar10 = pTVar11;
          }
          else {
            if (param_2 <= *(int *)(pTVar11 + 0x1c)) break;
            pTVar10 = pTVar11 + 8;
            pTVar9 = *(TargetFpsDecider **)pTVar10;
          }
        } while (pTVar9 != (TargetFpsDecider *)0x0);
        p_Var8 = *(__tree_node_base **)pTVar10;
        if (p_Var8 == (__tree_node_base *)0x0) {
          p_Var8 = operator_new(0x28);
          *(int *)(p_Var8 + 0x1c) = param_2;
          *(undefined4 *)(p_Var8 + 0x20) = 0;
          *(undefined8 *)p_Var8 = 0;
          *(undefined8 *)(p_Var8 + 8) = 0;
          *(TargetFpsDecider **)(p_Var8 + 0x10) = pTVar11;
          *(__tree_node_base **)pTVar10 = p_Var8;
          p_Var5 = p_Var8;
          if (**(long **)this != 0) {
            *(long *)this = **(long **)this;
            p_Var5 = *(__tree_node_base **)pTVar10;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 8),p_Var5);
          *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
        }
        uVar7 = *(undefined4 *)(p_Var8 + 0x20);
        break;
      }
    }
    uVar7 = 0xffffffff;
    break;
  case 1:
    uVar7 = *(undefined4 *)(this + 0x50);
    break;
  case 7:
    uVar7 = *(undefined4 *)(this + 0x48);
    break;
  case 8:
    uVar7 = *(undefined4 *)(this + 0x4c);
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","fps register type is %d, value is %d",param_2,uVar7);
  }
LAB_0014c254:
  std::__shared_mutex_base::unlock();
  return uVar7;
}

