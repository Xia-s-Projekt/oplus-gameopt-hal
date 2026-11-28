
/* FrameGovernor::notifyTargetFps(int) */

void __thiscall FrameGovernor::notifyTargetFps(FrameGovernor *this,int param_1)

{
  FrameGovernor *pFVar1;
  int iVar2;
  int iVar3;
  __tree_node_base *p_Var4;
  FrameGovernor *pFVar5;
  __tree_node_base *p_Var6;
  FrameGovernor *pFVar7;
  FrameGovernor *pFVar8;
  FrameGovernor *pFVar9;
  
  std::recursive_mutex::lock();
  iVar2 = param_1;
  if (param_1 < 0x3d) {
    iVar2 = 0x3c;
  }
  pFVar7 = this + 0xa8;
  pFVar8 = *(FrameGovernor **)pFVar7;
  iVar3 = 0x5a;
  if (-1 < param_1) {
    iVar3 = iVar2;
  }
  pFVar9 = pFVar7;
  pFVar5 = pFVar8;
  if (pFVar8 == (FrameGovernor *)0x0) {
LAB_0016f5d0:
    p_Var6 = *(__tree_node_base **)pFVar7;
    pFVar9 = pFVar7;
  }
  else {
    do {
      if (-1 < (int)*(uint *)(pFVar5 + 0x1c)) {
        pFVar9 = pFVar5;
      }
      pFVar1 = pFVar5 + (ulong)(*(uint *)(pFVar5 + 0x1c) >> 0x1f) * 8;
      pFVar5 = *(FrameGovernor **)pFVar1;
    } while (*(FrameGovernor **)pFVar1 != (FrameGovernor *)0x0);
    if ((pFVar9 != pFVar7) && (*(int *)(pFVar9 + 0x1c) < 1)) {
      pFVar9 = this + 0xa8;
      do {
        pFVar5 = pFVar8;
        if (*(int *)(pFVar5 + 0x1c) < 1) {
          if (-1 < *(int *)(pFVar5 + 0x1c)) break;
          pFVar9 = pFVar5 + 8;
          pFVar8 = *(FrameGovernor **)pFVar9;
        }
        else {
          pFVar8 = *(FrameGovernor **)pFVar5;
          pFVar9 = pFVar5;
        }
      } while (pFVar8 != (FrameGovernor *)0x0);
      p_Var6 = *(__tree_node_base **)pFVar9;
      if (p_Var6 == (__tree_node_base *)0x0) {
        p_Var6 = operator_new(0x28);
        *(undefined4 *)(p_Var6 + 0x1c) = 0;
        *(undefined4 *)(p_Var6 + 0x20) = 0;
        *(undefined8 *)p_Var6 = 0;
        *(undefined8 *)(p_Var6 + 8) = 0;
        *(FrameGovernor **)(p_Var6 + 0x10) = pFVar5;
        *(__tree_node_base **)pFVar9 = p_Var6;
        p_Var4 = p_Var6;
        if (**(long **)(this + 0xa0) != 0) {
          *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
          p_Var4 = *(__tree_node_base **)pFVar9;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xa8),p_Var4);
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
      }
      if (*(int *)(p_Var6 + 0x20) == iVar3) goto LAB_0016f638;
      pFVar8 = *(FrameGovernor **)pFVar7;
    }
    if (pFVar8 == (FrameGovernor *)0x0) goto LAB_0016f5d0;
    pFVar9 = this + 0xa8;
    do {
      while (pFVar7 = pFVar8, 0 < *(int *)(pFVar7 + 0x1c)) {
        pFVar8 = *(FrameGovernor **)pFVar7;
        pFVar9 = pFVar7;
        if (*(FrameGovernor **)pFVar7 == (FrameGovernor *)0x0) {
          p_Var6 = *(__tree_node_base **)pFVar7;
          goto joined_r0x0016f518;
        }
      }
      if (-1 < *(int *)(pFVar7 + 0x1c)) break;
      pFVar9 = pFVar7 + 8;
      pFVar8 = *(FrameGovernor **)pFVar9;
    } while (*(FrameGovernor **)pFVar9 != (FrameGovernor *)0x0);
    p_Var6 = *(__tree_node_base **)pFVar9;
  }
joined_r0x0016f518:
  if (p_Var6 == (__tree_node_base *)0x0) {
    p_Var6 = operator_new(0x28);
    *(undefined4 *)(p_Var6 + 0x1c) = 0;
    *(undefined4 *)(p_Var6 + 0x20) = 0;
    *(undefined8 *)p_Var6 = 0;
    *(undefined8 *)(p_Var6 + 8) = 0;
    *(FrameGovernor **)(p_Var6 + 0x10) = pFVar7;
    *(__tree_node_base **)pFVar9 = p_Var6;
    p_Var4 = p_Var6;
    if (**(long **)(this + 0xa0) != 0) {
      *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
      p_Var4 = *(__tree_node_base **)pFVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xa8),p_Var4);
    *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
  }
  *(int *)(p_Var6 + 0x20) = iVar3;
  notifyTemp(this,*(float *)(this + 0x8c));
LAB_0016f638:
  std::recursive_mutex::unlock();
  return;
}

