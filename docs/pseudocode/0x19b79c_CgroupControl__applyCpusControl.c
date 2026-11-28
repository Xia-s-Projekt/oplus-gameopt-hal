
/* CgroupControl::applyCpusControl(std::map<OPLUS_CGROUP, std::string, std::less<OPLUS_CGROUP>,
   std::allocator<std::pair<OPLUS_CGROUP const, std::string > > >&, std::vector<OPLUS_CGROUP,
   std::allocator<OPLUS_CGROUP> >&) */

undefined8 __thiscall
CgroupControl::applyCpusControl(CgroupControl *this,map *param_1,vector *param_2)

{
  CgroupControl *pCVar1;
  map *pmVar2;
  int *piVar3;
  int iVar4;
  map *pmVar5;
  undefined8 uVar6;
  __tree_node_base *p_Var7;
  long lVar8;
  CgroupControl *pCVar9;
  CgroupControl *pCVar10;
  __tree_node_base *p_Var11;
  CgroupControl *pCVar12;
  __tree_node_base *p_Var13;
  int *piVar14;
  map *pmVar15;
  map *pmVar16;
  
  lVar8 = *(long *)(param_1 + 0x10);
  piVar14 = *(int **)param_2;
  piVar3 = *(int **)(param_2 + 8);
  if ((lVar8 != 0) || (piVar14 != piVar3)) {
    if (piVar14 != piVar3) {
      pCVar1 = this + 0x20;
      pmVar2 = param_1 + 8;
      do {
        pCVar12 = *(CgroupControl **)pCVar1;
        if (pCVar12 != (CgroupControl *)0x0) {
          iVar4 = *piVar14;
          pCVar9 = pCVar1;
          pCVar10 = pCVar12;
          do {
            if (iVar4 <= *(int *)(pCVar10 + 0x20)) {
              pCVar9 = pCVar10;
            }
            pCVar10 = *(CgroupControl **)(pCVar10 + (ulong)(*(int *)(pCVar10 + 0x20) < iVar4) * 8);
          } while (pCVar10 != (CgroupControl *)0x0);
          if ((pCVar9 != pCVar1) && (pCVar10 = pCVar1, *(int *)(pCVar9 + 0x20) <= iVar4)) {
            do {
              pCVar9 = pCVar12;
              if (iVar4 < *(int *)(pCVar9 + 0x20)) {
                pCVar12 = *(CgroupControl **)pCVar9;
                pCVar10 = pCVar9;
              }
              else {
                if (iVar4 <= *(int *)(pCVar9 + 0x20)) break;
                pCVar10 = pCVar9 + 8;
                pCVar12 = *(CgroupControl **)pCVar10;
              }
            } while (pCVar12 != (CgroupControl *)0x0);
            p_Var11 = *(__tree_node_base **)pCVar10;
            pmVar16 = pmVar2;
            if (p_Var11 == (__tree_node_base *)0x0) {
              p_Var11 = operator_new(0x40);
              *(int *)(p_Var11 + 0x20) = iVar4;
              *(undefined8 *)(p_Var11 + 0x30) = 0;
              *(undefined8 *)(p_Var11 + 0x38) = 0;
              *(undefined8 *)(p_Var11 + 0x28) = 0;
              *(undefined8 *)p_Var11 = 0;
              *(undefined8 *)(p_Var11 + 8) = 0;
              *(CgroupControl **)(p_Var11 + 0x10) = pCVar9;
              *(__tree_node_base **)pCVar10 = p_Var11;
              p_Var13 = p_Var11;
              if (**(long **)(this + 0x18) != 0) {
                *(long *)(this + 0x18) = **(long **)(this + 0x18);
                p_Var13 = *(__tree_node_base **)pCVar10;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(this + 0x20),p_Var13);
              *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
              pmVar5 = *(map **)pmVar2;
              if (*(map **)pmVar2 != (map *)0x0) goto LAB_0019b8a8;
LAB_0019b954:
              p_Var13 = *(__tree_node_base **)pmVar2;
              pmVar15 = pmVar2;
            }
            else {
              pmVar5 = *(map **)pmVar2;
              if (*(map **)pmVar2 == (map *)0x0) goto LAB_0019b954;
LAB_0019b8a8:
              do {
                while (pmVar15 = pmVar5, *(int *)(pmVar15 + 0x20) <= iVar4) {
                  if (iVar4 <= *(int *)(pmVar15 + 0x20)) goto LAB_0019b928;
                  pmVar16 = pmVar15 + 8;
                  pmVar5 = *(map **)pmVar16;
                  if (*(map **)pmVar16 == (map *)0x0) goto LAB_0019b928;
                }
                pmVar5 = *(map **)pmVar15;
                pmVar16 = pmVar15;
              } while (*(map **)pmVar15 != (map *)0x0);
LAB_0019b928:
              p_Var13 = *(__tree_node_base **)pmVar16;
            }
            if (p_Var13 == (__tree_node_base *)0x0) {
              p_Var13 = operator_new(0x40);
              *(int *)(p_Var13 + 0x20) = iVar4;
              *(undefined8 *)(p_Var13 + 0x30) = 0;
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x28) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(map **)(p_Var13 + 0x10) = pmVar15;
              *(__tree_node_base **)pmVar16 = p_Var13;
              p_Var7 = p_Var13;
              if (**(long **)param_1 != 0) {
                *(long *)param_1 = **(long **)param_1;
                p_Var7 = *(__tree_node_base **)pmVar16;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(param_1 + 8),p_Var7);
              *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
            }
            std::string::operator=((string *)(p_Var13 + 0x28),(string *)(p_Var11 + 0x28));
          }
        }
        piVar14 = piVar14 + 1;
      } while (piVar14 != piVar3);
      lVar8 = *(long *)(param_1 + 0x10);
    }
    if (lVar8 != 0) {
      uVar6 = doCpusControl(this,param_1);
      return uVar6;
    }
  }
  return 0xffffffff;
}

