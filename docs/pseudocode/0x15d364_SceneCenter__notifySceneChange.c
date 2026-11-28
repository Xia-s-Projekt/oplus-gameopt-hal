
/* SceneCenter::notifySceneChange(std::map<SCENETYPE, int, std::less<SCENETYPE>,
   std::allocator<std::pair<SCENETYPE const, int> > > const&) */

void __thiscall SceneCenter::notifySceneChange(SceneCenter *this,map *param_1)

{
  SceneCenter *pSVar1;
  SceneCenter *pSVar2;
  int iVar3;
  int iVar4;
  __tree_node_base _Var5;
  long lVar6;
  bool bVar7;
  map *pmVar8;
  map *pmVar9;
  long lVar10;
  SceneCenter *pSVar11;
  __tree_node_base *p_Var12;
  __tree_node_base *p_Var13;
  SceneCenter *pSVar14;
  SceneCenter *pSVar15;
  SceneCenter *pSVar16;
  SceneCenter *pSVar17;
  __tree_node_base *p_Var18;
  map *pmVar19;
  __tree_node_base *local_80;
  __tree_node_base *local_78;
  long local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_78 = (__tree_node_base *)0x0;
  local_70 = 0;
  local_80 = (__tree_node_base *)&local_78;
  if (*(map **)param_1 != param_1 + 8) {
    pSVar2 = this + 0x160;
    pmVar19 = *(map **)param_1;
    do {
      pSVar16 = *(SceneCenter **)pSVar2;
      iVar3 = *(int *)(pmVar19 + 0x1c);
      iVar4 = *(int *)(pmVar19 + 0x20);
      pSVar14 = pSVar2;
      pSVar17 = pSVar16;
      if (pSVar16 == (SceneCenter *)0x0) {
LAB_0015d414:
        if (-1 < iVar4) goto LAB_0015d418;
      }
      else {
        do {
          if (iVar3 <= *(int *)(pSVar17 + 0x1c)) {
            pSVar14 = pSVar17;
          }
          pSVar11 = pSVar17 + (ulong)(*(int *)(pSVar17 + 0x1c) < iVar3) * 8;
          pSVar17 = *(SceneCenter **)pSVar11;
        } while (*(SceneCenter **)pSVar11 != (SceneCenter *)0x0);
        if ((pSVar14 == pSVar2) || (iVar3 < *(int *)(pSVar14 + 0x1c))) goto LAB_0015d414;
LAB_0015d418:
        pSVar14 = pSVar2;
        pSVar15 = pSVar16;
        pSVar17 = pSVar2;
        pSVar11 = pSVar2;
        if (pSVar16 != (SceneCenter *)0x0) {
          do {
            if (iVar3 <= *(int *)(pSVar15 + 0x1c)) {
              pSVar14 = pSVar15;
            }
            pSVar1 = pSVar15 + (ulong)(*(int *)(pSVar15 + 0x1c) < iVar3) * 8;
            pSVar15 = *(SceneCenter **)pSVar1;
          } while (*(SceneCenter **)pSVar1 != (SceneCenter *)0x0);
          if ((pSVar14 != pSVar2) && (pSVar15 = pSVar2, *(int *)(pSVar14 + 0x1c) <= iVar3)) {
            do {
              pSVar14 = pSVar16;
              if (iVar3 < *(int *)(pSVar14 + 0x1c)) {
                pSVar16 = *(SceneCenter **)pSVar14;
                pSVar15 = pSVar14;
              }
              else {
                if (iVar3 <= *(int *)(pSVar14 + 0x1c)) break;
                pSVar15 = pSVar14 + 8;
                pSVar16 = *(SceneCenter **)pSVar15;
              }
            } while (pSVar16 != (SceneCenter *)0x0);
            p_Var12 = *(__tree_node_base **)pSVar15;
            if (p_Var12 == (__tree_node_base *)0x0) {
              p_Var12 = operator_new(0x28);
              *(int *)(p_Var12 + 0x1c) = iVar3;
              *(undefined4 *)(p_Var12 + 0x20) = 0;
              *(undefined8 *)p_Var12 = 0;
              *(undefined8 *)(p_Var12 + 8) = 0;
              *(SceneCenter **)(p_Var12 + 0x10) = pSVar14;
              *(__tree_node_base **)pSVar15 = p_Var12;
              p_Var18 = p_Var12;
              if (**(long **)(this + 0x158) != 0) {
                *(long *)(this + 0x158) = **(long **)(this + 0x158);
                p_Var18 = *(__tree_node_base **)pSVar15;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(this + 0x160),p_Var18);
              *(long *)(this + 0x168) = *(long *)(this + 0x168) + 1;
            }
            if (*(int *)(p_Var12 + 0x20) == iVar4) goto LAB_0015d4e4;
            pSVar16 = *(SceneCenter **)pSVar2;
          }
          while (pSVar16 != (SceneCenter *)0x0) {
            while (pSVar11 = pSVar16, iVar3 < *(int *)(pSVar11 + 0x1c)) {
              pSVar17 = pSVar11;
              pSVar16 = *(SceneCenter **)pSVar11;
              if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
                p_Var12 = *(__tree_node_base **)pSVar11;
                goto joined_r0x0015d7e0;
              }
            }
            if (iVar3 <= *(int *)(pSVar11 + 0x1c)) break;
            pSVar16 = *(SceneCenter **)(pSVar11 + 8);
            pSVar17 = pSVar11 + 8;
          }
        }
        p_Var12 = *(__tree_node_base **)pSVar17;
joined_r0x0015d7e0:
        if (p_Var12 == (__tree_node_base *)0x0) {
          p_Var12 = operator_new(0x28);
          *(int *)(p_Var12 + 0x1c) = iVar3;
          *(undefined4 *)(p_Var12 + 0x20) = 0;
          *(undefined8 *)p_Var12 = 0;
          *(undefined8 *)(p_Var12 + 8) = 0;
          *(SceneCenter **)(p_Var12 + 0x10) = pSVar11;
          *(__tree_node_base **)pSVar17 = p_Var12;
          p_Var18 = p_Var12;
          if (**(long **)(this + 0x158) != 0) {
            *(long *)(this + 0x158) = **(long **)(this + 0x158);
            p_Var18 = *(__tree_node_base **)pSVar17;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x160),p_Var18);
          *(long *)(this + 0x168) = *(long *)(this + 0x168) + 1;
        }
        *(int *)(p_Var12 + 0x20) = iVar4;
        pSVar14 = *(SceneCenter **)(this + 0x140);
        while (pSVar14 != this + 0x148) {
          pSVar15 = pSVar14 + 0x30;
          pSVar17 = *(SceneCenter **)pSVar15;
          pSVar16 = pSVar15;
          pSVar11 = pSVar17;
          if (pSVar17 == (SceneCenter *)0x0) {
LAB_0015d668:
            pSVar16 = *(SceneCenter **)(pSVar14 + 8);
          }
          else {
            do {
              if (iVar3 <= *(int *)(pSVar11 + 0x1c)) {
                pSVar16 = pSVar11;
              }
              pSVar1 = pSVar11 + (ulong)(*(int *)(pSVar11 + 0x1c) < iVar3) * 8;
              pSVar11 = *(SceneCenter **)pSVar1;
            } while (*(SceneCenter **)pSVar1 != (SceneCenter *)0x0);
            if ((pSVar16 == pSVar15) || (iVar3 < *(int *)(pSVar16 + 0x1c))) goto LAB_0015d668;
            pSVar16 = pSVar14 + 0x30;
            do {
              pSVar11 = pSVar17;
              if (iVar3 < *(int *)(pSVar11 + 0x1c)) {
                pSVar17 = *(SceneCenter **)pSVar11;
                pSVar16 = pSVar11;
              }
              else {
                if (iVar3 <= *(int *)(pSVar11 + 0x1c)) break;
                pSVar16 = pSVar11 + 8;
                pSVar17 = *(SceneCenter **)pSVar16;
              }
            } while (pSVar17 != (SceneCenter *)0x0);
            if (*(long *)pSVar16 == 0) {
              p_Var18 = operator_new(0x28);
              *(int *)(p_Var18 + 0x1c) = iVar3;
              p_Var18[0x20] = (__tree_node_base)0x0;
              *(undefined8 *)p_Var18 = 0;
              *(undefined8 *)(p_Var18 + 8) = 0;
              *(SceneCenter **)(p_Var18 + 0x10) = pSVar11;
              *(__tree_node_base **)pSVar16 = p_Var18;
              p_Var12 = p_Var18;
              if (**(long **)(pSVar14 + 0x28) != 0) {
                *(long *)(pSVar14 + 0x28) = **(long **)(pSVar14 + 0x28);
                p_Var12 = *(__tree_node_base **)pSVar16;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(pSVar14 + 0x30),p_Var12);
              *(long *)(pSVar14 + 0x38) = *(long *)(pSVar14 + 0x38) + 1;
              _Var5 = p_Var18[0x20];
            }
            else {
              _Var5 = *(__tree_node_base *)(*(long *)pSVar16 + 0x20);
            }
            if (_Var5 == (__tree_node_base)0x0) goto LAB_0015d668;
            p_Var12 = (__tree_node_base *)&local_78;
            p_Var18 = (__tree_node_base *)&local_78;
            if (local_78 == (__tree_node_base *)0x0) {
LAB_0015d72c:
              p_Var13 = *(__tree_node_base **)p_Var18;
            }
            else {
              p_Var13 = local_78;
              do {
                while (p_Var12 = p_Var13, *(int *)(p_Var12 + 0x1c) <= *(int *)(pSVar14 + 0x20)) {
                  if (*(int *)(pSVar14 + 0x20) <= *(int *)(p_Var12 + 0x1c)) goto LAB_0015d72c;
                  p_Var18 = p_Var12 + 8;
                  p_Var13 = *(__tree_node_base **)p_Var18;
                  if (*(__tree_node_base **)p_Var18 == (__tree_node_base *)0x0) goto LAB_0015d72c;
                }
                p_Var13 = *(__tree_node_base **)p_Var12;
                p_Var18 = p_Var12;
              } while (*(__tree_node_base **)p_Var12 != (__tree_node_base *)0x0);
              p_Var13 = *(__tree_node_base **)p_Var12;
            }
            if (p_Var13 == (__tree_node_base *)0x0) {
              p_Var13 = operator_new(0x28);
              *(undefined4 *)(p_Var13 + 0x1c) = *(undefined4 *)(pSVar14 + 0x20);
              p_Var13[0x20] = (__tree_node_base)0x0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(__tree_node_base **)(p_Var13 + 0x10) = p_Var12;
              *(__tree_node_base **)p_Var18 = p_Var13;
              p_Var12 = p_Var13;
              if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
                p_Var12 = *(__tree_node_base **)p_Var18;
                local_80 = *(__tree_node_base **)local_80;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_78,p_Var12);
              local_70 = local_70 + 1;
            }
            p_Var13[0x20] = (__tree_node_base)0x1;
            pSVar16 = *(SceneCenter **)(pSVar14 + 8);
          }
          if (pSVar16 == (SceneCenter *)0x0) {
            pSVar16 = pSVar14 + 0x10;
            bVar7 = *(SceneCenter **)*(SceneCenter **)pSVar16 != pSVar14;
            pSVar14 = *(SceneCenter **)pSVar16;
            if (bVar7) {
              do {
                lVar10 = *(long *)pSVar16;
                pSVar16 = (SceneCenter *)(lVar10 + 0x10);
                pSVar14 = *(SceneCenter **)pSVar16;
              } while (*(long *)pSVar14 != lVar10);
            }
          }
          else {
            do {
              pSVar14 = pSVar16;
              pSVar16 = *(SceneCenter **)pSVar14;
            } while (*(SceneCenter **)pSVar14 != (SceneCenter *)0x0);
          }
        }
      }
LAB_0015d4e4:
      pmVar8 = *(map **)(pmVar19 + 8);
      if (*(map **)(pmVar19 + 8) == (map *)0x0) {
        pmVar8 = pmVar19 + 0x10;
        pmVar9 = *(map **)pmVar8;
        if (*(map **)pmVar9 != pmVar19) {
          do {
            lVar10 = *(long *)pmVar8;
            pmVar8 = (map *)(lVar10 + 0x10);
            pmVar9 = *(map **)pmVar8;
          } while (*(long *)pmVar9 != lVar10);
        }
      }
      else {
        do {
          pmVar9 = pmVar8;
          pmVar8 = *(map **)pmVar9;
        } while (*(map **)pmVar9 != (map *)0x0);
      }
      pmVar19 = pmVar9;
    } while (pmVar9 != param_1 + 8);
    if (local_70 != 0) {
      updateModel(this,(map *)&local_80);
    }
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_80,(__tree_node *)local_78);
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

