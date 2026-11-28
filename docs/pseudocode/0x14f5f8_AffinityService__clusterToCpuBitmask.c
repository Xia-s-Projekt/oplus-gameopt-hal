
/* AffinityService::clusterToCpuBitmask(std::vector<int, std::allocator<int> >&) */

uint __thiscall AffinityService::clusterToCpuBitmask(AffinityService *this,vector *param_1)

{
  long lVar1;
  AffinityService *pAVar2;
  int *piVar3;
  int iVar4;
  __tree_node_base *p_Var5;
  AffinityService *pAVar6;
  AffinityService *pAVar7;
  uint uVar8;
  __tree_node_base *p_Var9;
  int *piVar10;
  AffinityService *pAVar11;
  AffinityService *pAVar12;
  ulong uVar13;
  
  piVar10 = *(int **)param_1;
  piVar3 = *(int **)(param_1 + 8);
  if (piVar10 == piVar3) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pAVar2 = this + 0x20;
    do {
      pAVar11 = *(AffinityService **)pAVar2;
      if (pAVar11 != (AffinityService *)0x0) {
        iVar4 = *piVar10;
        pAVar12 = pAVar2;
        pAVar7 = pAVar11;
        do {
          if (iVar4 <= *(int *)(pAVar7 + 0x20)) {
            pAVar12 = pAVar7;
          }
          pAVar7 = *(AffinityService **)(pAVar7 + (ulong)(*(int *)(pAVar7 + 0x20) < iVar4) * 8);
        } while (pAVar7 != (AffinityService *)0x0);
        if ((pAVar12 != pAVar2) && (*(int *)(pAVar12 + 0x20) <= iVar4)) {
          uVar13 = 0;
          pAVar12 = pAVar2;
          pAVar7 = pAVar2;
joined_r0x0014f6c4:
          if (pAVar11 == (AffinityService *)0x0) {
LAB_0014f710:
            p_Var9 = *(__tree_node_base **)pAVar12;
          }
          else {
            do {
              pAVar7 = pAVar11;
              if (*(int *)(pAVar7 + 0x20) <= iVar4) {
                if (iVar4 <= *(int *)(pAVar7 + 0x20)) goto LAB_0014f710;
                pAVar11 = *(AffinityService **)(pAVar7 + 8);
                pAVar12 = pAVar7 + 8;
                goto joined_r0x0014f6c4;
              }
              pAVar11 = *(AffinityService **)pAVar7;
              pAVar12 = pAVar7;
            } while (*(AffinityService **)pAVar7 != (AffinityService *)0x0);
            p_Var9 = *(__tree_node_base **)pAVar7;
          }
          if (p_Var9 == (__tree_node_base *)0x0) {
            p_Var9 = operator_new(0x40);
            *(int *)(p_Var9 + 0x20) = iVar4;
            *(undefined8 *)(p_Var9 + 0x30) = 0;
            *(undefined8 *)(p_Var9 + 0x38) = 0;
            *(undefined8 *)(p_Var9 + 0x28) = 0;
            *(undefined8 *)p_Var9 = 0;
            *(undefined8 *)(p_Var9 + 8) = 0;
            *(AffinityService **)(p_Var9 + 0x10) = pAVar7;
            *(__tree_node_base **)pAVar12 = p_Var9;
            p_Var5 = p_Var9;
            if (**(long **)(this + 0x18) != 0) {
              *(long *)(this + 0x18) = **(long **)(this + 0x18);
              p_Var5 = *(__tree_node_base **)pAVar12;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x20),p_Var5);
            *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
          }
          if (uVar13 < (ulong)(*(long *)(p_Var9 + 0x30) - *(long *)(p_Var9 + 0x28) >> 2)) {
            pAVar11 = *(AffinityService **)pAVar2;
            pAVar12 = pAVar2;
            pAVar7 = pAVar2;
            pAVar6 = pAVar11;
            while (pAVar6 != (AffinityService *)0x0) {
              while (pAVar7 = pAVar6, iVar4 < *(int *)(pAVar7 + 0x20)) {
                pAVar12 = pAVar7;
                pAVar6 = *(AffinityService **)pAVar7;
                if (*(AffinityService **)pAVar7 == (AffinityService *)0x0) {
                  p_Var9 = *(__tree_node_base **)pAVar7;
                  goto joined_r0x0014f828;
                }
              }
              if (iVar4 <= *(int *)(pAVar7 + 0x20)) break;
              pAVar12 = pAVar7 + 8;
              pAVar6 = *(AffinityService **)pAVar12;
            }
            p_Var9 = *(__tree_node_base **)pAVar12;
joined_r0x0014f828:
            if (p_Var9 == (__tree_node_base *)0x0) {
              p_Var9 = operator_new(0x40);
              *(int *)(p_Var9 + 0x20) = iVar4;
              *(undefined8 *)(p_Var9 + 0x30) = 0;
              *(undefined8 *)(p_Var9 + 0x38) = 0;
              *(undefined8 *)(p_Var9 + 0x28) = 0;
              *(undefined8 *)p_Var9 = 0;
              *(undefined8 *)(p_Var9 + 8) = 0;
              *(AffinityService **)(p_Var9 + 0x10) = pAVar7;
              *(__tree_node_base **)pAVar12 = p_Var9;
              p_Var5 = p_Var9;
              if (**(long **)(this + 0x18) != 0) {
                *(long *)(this + 0x18) = **(long **)(this + 0x18);
                p_Var5 = *(__tree_node_base **)pAVar12;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(this + 0x20),p_Var5);
              pAVar11 = *(AffinityService **)(this + 0x20);
              *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
            }
            lVar1 = uVar13 * 4;
            uVar13 = uVar13 + 1;
            uVar8 = 1 << (ulong)(*(uint *)(*(long *)(p_Var9 + 0x28) + lVar1) & 0x1f) | uVar8;
            pAVar12 = pAVar2;
            pAVar7 = pAVar2;
            goto joined_r0x0014f6c4;
          }
        }
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != piVar3);
  }
  return uVar8;
}

