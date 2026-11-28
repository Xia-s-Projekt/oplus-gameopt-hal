
/* SceneStrategy::constructMinfreq(std::vector<int, std::allocator<int> >) */

void __thiscall SceneStrategy::constructMinfreq(SceneStrategy *this,long *param_2)

{
  SceneStrategy *pSVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  __tree_node_base *p_Var5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  SceneStrategy *pSVar13;
  SceneStrategy *pSVar14;
  undefined8 uVar15;
  SceneStrategy *pSVar16;
  
  lVar7 = *param_2;
  lVar6 = param_2[1];
  if (lVar6 - lVar7 != 0) {
    uVar12 = 0;
    uVar9 = lVar6 - lVar7 >> 2;
    pSVar1 = this + 0x48;
    do {
      uVar11 = (*(long *)(this + 0xe0) - *(long *)(this + 0xd8) >> 4) * -0x5555555555555555;
      if (uVar11 < uVar12 || uVar11 - uVar12 == 0) break;
      lVar10 = *(long *)(this + 0xd8) + uVar12 * 0x30;
      lVar2 = *(long *)(lVar10 + 0x18);
      uVar3 = *(uint *)(lVar7 + uVar12 * 4);
      uVar4 = (int)((ulong)(*(long *)(lVar10 + 0x20) - lVar2) >> 3) - 1;
      if ((int)uVar4 <= (int)uVar3) {
        uVar3 = uVar4;
      }
      iVar8 = (int)uVar12;
      if (iVar8 != 3) {
        if (iVar8 == 2) {
          iVar8 = 2;
          if (uVar9 - 1 <= uVar12) {
            iVar8 = 3;
          }
        }
        else if (iVar8 != 1) {
          iVar8 = 0;
        }
      }
      uVar15 = *(undefined8 *)(lVar2 + (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) * 8);
      pSVar13 = *(SceneStrategy **)pSVar1;
      pSVar16 = pSVar1;
      pSVar14 = pSVar1;
      while (pSVar13 != (SceneStrategy *)0x0) {
        while (pSVar14 = pSVar13, iVar8 < *(int *)(pSVar14 + 0x20)) {
          pSVar13 = *(SceneStrategy **)pSVar14;
          pSVar16 = pSVar14;
          if (*(SceneStrategy **)pSVar14 == (SceneStrategy *)0x0) {
            if (*(long *)pSVar14 != 0) goto LAB_001b4cf0;
            goto LAB_001b4dd4;
          }
        }
        if (iVar8 <= *(int *)(pSVar14 + 0x20)) break;
        pSVar16 = pSVar14 + 8;
        pSVar13 = *(SceneStrategy **)pSVar16;
      }
      if (*(long *)pSVar16 == 0) {
LAB_001b4dd4:
        p_Var5 = operator_new(0x30);
        *(int *)(p_Var5 + 0x20) = iVar8;
        *(undefined8 *)(p_Var5 + 0x28) = uVar15;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(SceneStrategy **)(p_Var5 + 0x10) = pSVar14;
        *(__tree_node_base **)pSVar16 = p_Var5;
        if (**(long **)(this + 0x40) != 0) {
          *(long *)(this + 0x40) = **(long **)(this + 0x40);
          p_Var5 = *(__tree_node_base **)pSVar16;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x48),p_Var5);
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 1;
        lVar7 = *param_2;
        lVar6 = param_2[1];
      }
LAB_001b4cf0:
      uVar12 = uVar12 + 1;
      uVar9 = lVar6 - lVar7 >> 2;
    } while (uVar12 < uVar9);
  }
  this[0x58] = (SceneStrategy)0x1;
  return;
}

