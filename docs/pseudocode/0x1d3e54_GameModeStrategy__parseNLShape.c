
/* GameModeStrategy::parseNLShape(std::string const&, std::map<int, int, std::less<int>,
   std::allocator<std::pair<int const, int> > >&) */

bool __thiscall GameModeStrategy::parseNLShape(GameModeStrategy *this,string *param_1,map *param_2)

{
  map *pmVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  map *pmVar5;
  bool bVar6;
  __tree_node_base *p_Var7;
  void *pvVar8;
  uint uVar9;
  ulong uVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  map *pmVar14;
  map *pmVar15;
  __tree_node **local_98;
  __tree_node *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar10 = *(ulong *)(param_1 + 8);
  }
  if (uVar10 == 0) {
    bVar6 = false;
  }
  else {
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    local_70 = 0;
    local_90 = (__tree_node *)0x0;
    local_88 = (void *)0x0;
    local_98 = (__tree_node **)0x2c02;
    GPA::parseArray(param_1,(vector *)&local_80,(string *)&local_98);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    if ((local_80 == local_78) || (((uint)((long)local_78 - (long)local_80) >> 2 & 1) != 0)) {
      bVar6 = false;
    }
    else {
      local_98 = &local_90;
      local_90 = (__tree_node *)0x0;
      local_88 = (void *)0x0;
      if (1 < (ulong)((long)local_78 - (long)local_80 >> 2)) {
        uVar9 = 0;
        iVar12 = 0;
        pmVar1 = param_2 + 8;
        puVar13 = (undefined4 *)((long)local_80 + 4);
        pvVar8 = local_78;
        pvVar11 = local_80;
        do {
          pmVar14 = pmVar1;
          pmVar15 = pmVar1;
          if (*(map **)pmVar1 != (map *)0x0) {
            iVar3 = *(int *)((long)pvVar11 + (ulong)uVar9 * 4);
            pmVar5 = *(map **)pmVar1;
            do {
              while (pmVar14 = pmVar5, iVar3 < *(int *)(pmVar14 + 0x1c)) {
                pmVar5 = *(map **)pmVar14;
                pmVar15 = pmVar14;
                if (*(map **)pmVar14 == (map *)0x0) {
                  if (*(long *)pmVar14 != 0) goto LAB_001d3fe4;
                  goto LAB_001d3f7c;
                }
              }
              if (iVar3 <= *(int *)(pmVar14 + 0x1c)) break;
              pmVar15 = pmVar14 + 8;
              pmVar5 = *(map **)pmVar15;
            } while (*(map **)pmVar15 != (map *)0x0);
          }
          if (*(long *)pmVar15 == 0) {
LAB_001d3f7c:
            p_Var7 = operator_new(0x28);
            *(undefined4 *)(p_Var7 + 0x1c) = *(undefined4 *)((long)pvVar11 + (ulong)uVar9 * 4);
            uVar2 = *puVar13;
            *(undefined8 *)p_Var7 = 0;
            *(undefined8 *)(p_Var7 + 8) = 0;
            *(map **)(p_Var7 + 0x10) = pmVar14;
            *(undefined4 *)(p_Var7 + 0x20) = uVar2;
            *(__tree_node_base **)pmVar15 = p_Var7;
            if (**(long **)param_2 != 0) {
              *(long *)param_2 = **(long **)param_2;
              p_Var7 = *(__tree_node_base **)pmVar15;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(param_2 + 8),p_Var7);
            *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
            pvVar8 = local_78;
            pvVar11 = local_80;
          }
LAB_001d3fe4:
          iVar12 = iVar12 + 1;
          uVar10 = (ulong)(iVar12 * 2 | 1);
          if ((ulong)((long)pvVar8 - (long)pvVar11 >> 2) <= uVar10) break;
          uVar9 = iVar12 * 2;
          puVar13 = (undefined4 *)((long)pvVar11 + uVar10 * 4);
        } while( true );
      }
      bVar6 = *(long *)(param_2 + 0x10) != 0;
      std::
      __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
      ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                 *)&local_98,local_90);
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return bVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

