
/* FrameGovernor::decideFps() */

int __thiscall FrameGovernor::decideFps(FrameGovernor *this)

{
  FrameGovernor *pFVar1;
  bool bVar2;
  __tree_node_base *p_Var3;
  undefined4 uVar4;
  FrameGovernor *pFVar5;
  FrameGovernor *pFVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  __tree_node_base *p_Var12;
  FrameGovernor *pFVar13;
  FrameGovernor *pFVar14;
  
  if (*(long *)(this + 0xb0) == 0) {
LAB_001703d0:
    iVar9 = -1;
  }
  else {
    pFVar6 = *(FrameGovernor **)(this + 0xa0);
    uVar11 = *(undefined4 *)(pFVar6 + 0x1c);
    iVar9 = *(int *)(pFVar6 + 0x20);
    pFVar14 = this + 0xa8;
    uVar10 = uVar11;
    iVar8 = iVar9;
    uVar4 = uVar11;
    if (pFVar6 != pFVar14) {
      while( true ) {
        uVar11 = uVar10;
        if (iVar8 < 1 || iVar9 <= iVar8) {
          uVar11 = uVar4;
          iVar8 = iVar9;
        }
        iVar9 = iVar8;
        pFVar13 = *(FrameGovernor **)(pFVar6 + 8);
        if (*(FrameGovernor **)(pFVar6 + 8) == (FrameGovernor *)0x0) {
          pFVar13 = pFVar6 + 0x10;
          bVar2 = *(FrameGovernor **)*(FrameGovernor **)pFVar13 != pFVar6;
          pFVar6 = *(FrameGovernor **)pFVar13;
          if (bVar2) {
            do {
              lVar7 = *(long *)pFVar13;
              pFVar13 = (FrameGovernor *)(lVar7 + 0x10);
              pFVar6 = *(FrameGovernor **)pFVar13;
            } while (*(long *)pFVar6 != lVar7);
          }
        }
        else {
          do {
            pFVar6 = pFVar13;
            pFVar13 = *(FrameGovernor **)pFVar6;
          } while (*(FrameGovernor **)pFVar6 != (FrameGovernor *)0x0);
        }
        if (pFVar6 == pFVar14) break;
        uVar10 = *(undefined4 *)(pFVar6 + 0x1c);
        iVar8 = *(int *)(pFVar6 + 0x20);
        uVar4 = uVar11;
      }
    }
    pFVar13 = *(FrameGovernor **)pFVar14;
    pFVar6 = pFVar14;
    pFVar5 = pFVar13;
    if (pFVar13 != (FrameGovernor *)0x0) {
      do {
        if (-1 < (int)*(uint *)(pFVar5 + 0x1c)) {
          pFVar6 = pFVar5;
        }
        pFVar1 = pFVar5 + (ulong)(*(uint *)(pFVar5 + 0x1c) >> 0x1f) * 8;
        pFVar5 = *(FrameGovernor **)pFVar1;
      } while (*(FrameGovernor **)pFVar1 != (FrameGovernor *)0x0);
      if ((pFVar6 != pFVar14) && (*(int *)(pFVar6 + 0x1c) < 1)) {
        pFVar14 = this + 0xa8;
        do {
          pFVar6 = pFVar13;
          if (*(int *)(pFVar6 + 0x1c) < 1) {
            if (-1 < *(int *)(pFVar6 + 0x1c)) break;
            pFVar14 = pFVar6 + 8;
            pFVar13 = *(FrameGovernor **)pFVar14;
          }
          else {
            pFVar13 = *(FrameGovernor **)pFVar6;
            pFVar14 = pFVar6;
          }
        } while (pFVar13 != (FrameGovernor *)0x0);
        p_Var12 = *(__tree_node_base **)pFVar14;
        if (p_Var12 == (__tree_node_base *)0x0) {
          p_Var12 = operator_new(0x28);
          *(undefined4 *)(p_Var12 + 0x1c) = 0;
          *(undefined4 *)(p_Var12 + 0x20) = 0;
          *(undefined8 *)p_Var12 = 0;
          *(undefined8 *)(p_Var12 + 8) = 0;
          *(FrameGovernor **)(p_Var12 + 0x10) = pFVar6;
          *(__tree_node_base **)pFVar14 = p_Var12;
          p_Var3 = p_Var12;
          if (**(long **)(this + 0xa0) != 0) {
            *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
            p_Var3 = *(__tree_node_base **)pFVar14;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0xa8),p_Var3);
          *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
        }
        if (*(int *)(p_Var12 + 0x20) <= iVar9) goto LAB_001703d0;
      }
    }
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","thermal frame: decide fps is %d: %d",uVar11,iVar9);
    }
  }
  return iVar9;
}

