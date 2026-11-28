
/* InfoReader::getCpuStructureMap() */

void InfoReader::getCpuStructureMap(void)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  long in_x0;
  __tree_node_base *p_Var6;
  undefined8 *in_x8;
  long *plVar7;
  ulong uVar8;
  vector<int,std::allocator<int>> *pvVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  __tree_node_base *p_Var13;
  int *piVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  
  std::recursive_mutex::lock();
  if (*(long *)(in_x0 + 0x128) == 0) {
    piVar14 = *(int **)(in_x0 + 0x40);
    piVar2 = *(int **)(in_x0 + 0x48);
    if (piVar14 != piVar2) {
      puVar1 = (undefined8 *)(in_x0 + 0x120);
      do {
        iVar3 = *piVar14;
        uVar5 = getCoreIndex();
        if (-1 < (int)uVar5) {
          lVar10 = *(long *)(in_x0 + 0x58);
          uVar8 = (*(long *)(in_x0 + 0x60) - lVar10 >> 4) * -0x5555555555555555;
          uVar11 = (ulong)uVar5;
          if (uVar11 <= uVar8 && uVar8 - uVar11 != 0) {
            puVar17 = (undefined8 *)*puVar1;
            puVar15 = puVar1;
            puVar18 = puVar1;
            while (puVar17 != (undefined8 *)0x0) {
              while (puVar16 = puVar17, puVar18 = puVar16, iVar3 < *(int *)(puVar16 + 4)) {
                puVar15 = puVar16;
                puVar17 = (undefined8 *)*puVar16;
                if ((undefined8 *)*puVar16 == (undefined8 *)0x0) {
                  p_Var13 = (__tree_node_base *)*puVar16;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_001aa234;
                  goto LAB_001aa1c8;
                }
              }
              if (iVar3 <= *(int *)(puVar16 + 4)) break;
              puVar15 = puVar16 + 1;
              puVar17 = (undefined8 *)*puVar15;
            }
            puVar16 = puVar15;
            p_Var13 = (__tree_node_base *)*puVar16;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_001aa1c8:
              p_Var13 = operator_new(0x58);
              *(int *)(p_Var13 + 0x20) = iVar3;
              *(undefined8 *)(p_Var13 + 0x30) = 0;
              *(undefined8 *)(p_Var13 + 0x28) = 0;
              *(undefined8 *)(p_Var13 + 0x40) = 0;
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x50) = 0;
              *(undefined8 *)(p_Var13 + 0x48) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(undefined8 **)(p_Var13 + 0x10) = puVar18;
              *puVar16 = p_Var13;
              p_Var6 = p_Var13;
              if (**(long **)(in_x0 + 0x118) != 0) {
                *(long *)(in_x0 + 0x118) = **(long **)(in_x0 + 0x118);
                p_Var6 = (__tree_node_base *)*puVar16;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(in_x0 + 0x120),p_Var6);
              *(long *)(in_x0 + 0x128) = *(long *)(in_x0 + 0x128) + 1;
            }
LAB_001aa234:
            pvVar9 = (vector<int,std::allocator<int>> *)(lVar10 + uVar11 * 0x30);
            if ((vector<int,std::allocator<int>> *)(p_Var13 + 0x28) != pvVar9) {
              lVar10 = lVar10 + uVar11 * 0x30;
              std::vector<int,std::allocator<int>>::assign<int*>
                        ((vector<int,std::allocator<int>> *)(p_Var13 + 0x28),*(int **)pvVar9,
                         *(int **)(lVar10 + 8));
              std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                        ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var13 + 0x40),
                         *(ulong **)(lVar10 + 0x18),*(ulong **)(lVar10 + 0x20));
            }
          }
        }
        piVar14 = piVar14 + 1;
      } while (piVar14 != piVar2);
    }
  }
  in_x8[2] = 0;
  in_x8[1] = 0;
  *in_x8 = in_x8 + 1;
  plVar12 = *(long **)(in_x0 + 0x118);
  while (plVar12 != (long *)(in_x0 + 0x120)) {
    std::
    __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
    ::__emplace_hint_unique_key_args<CLUSTERS,std::pair<CLUSTERS_const,CpuCluster>const&>();
    plVar7 = (long *)plVar12[1];
    if ((long *)plVar12[1] == (long *)0x0) {
      plVar7 = plVar12 + 2;
      bVar4 = *(long **)*plVar7 != plVar12;
      plVar12 = (long *)*plVar7;
      if (bVar4) {
        do {
          lVar10 = *plVar7;
          plVar7 = (long *)(lVar10 + 0x10);
          plVar12 = (long *)*plVar7;
        } while (*plVar12 != lVar10);
      }
    }
    else {
      do {
        plVar12 = plVar7;
        plVar7 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
  }
  std::recursive_mutex::unlock();
  return;
}

