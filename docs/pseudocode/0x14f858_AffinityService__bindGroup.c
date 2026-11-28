
/* AffinityService::bindGroup(int, CLUSTERGROUP) */

uint __thiscall AffinityService::bindGroup(AffinityService *this,int param_1,int param_3)

{
  AffinityService *pAVar1;
  long lVar2;
  uint uVar3;
  __tree_node_base *p_Var4;
  AffinityService *pAVar5;
  AffinityService *pAVar6;
  __tree_node_base *p_Var7;
  AffinityService *pAVar8;
  AffinityService *pAVar9;
  uint local_74;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pAVar8 = this + 0x38;
  pAVar5 = *(AffinityService **)pAVar8;
  pAVar9 = pAVar8;
  pAVar6 = pAVar5;
  if (pAVar5 != (AffinityService *)0x0) {
    do {
      if (param_3 <= *(int *)(pAVar6 + 0x1c)) {
        pAVar9 = pAVar6;
      }
      pAVar1 = pAVar6 + (ulong)(*(int *)(pAVar6 + 0x1c) < param_3) * 8;
      pAVar6 = *(AffinityService **)pAVar1;
    } while (*(AffinityService **)pAVar1 != (AffinityService *)0x0);
    if ((pAVar9 != pAVar8) && (*(int *)(pAVar9 + 0x1c) <= param_3)) {
      pAVar9 = this + 0x38;
      do {
        if (param_3 < *(int *)(pAVar5 + 0x1c)) {
          pAVar8 = *(AffinityService **)pAVar5;
          pAVar9 = pAVar5;
        }
        else {
          if (param_3 <= *(int *)(pAVar5 + 0x1c)) break;
          pAVar9 = pAVar5 + 8;
          pAVar8 = *(AffinityService **)pAVar9;
        }
        pAVar5 = pAVar8;
      } while (pAVar5 != (AffinityService *)0x0);
      uVar3 = bindProcessor(this,param_1,*(uint *)(*(long *)pAVar9 + 0x20));
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0014fc8c;
      goto LAB_0014fc70;
    }
  }
  local_70 = (uint *)0x0;
  local_68 = (uint *)0x0;
  local_60 = (uint *)0x0;
  switch(param_3) {
  case 0:
    if ((AffinityService *)&local_70 != this + 0x48) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)&local_70,*(int **)(this + 0x48),
                 *(int **)(this + 0x50));
    }
    goto switchD_0014f8f4_default;
  case 1:
    if (*(uint **)(this + 0x50) == *(uint **)(this + 0x48)) {
LAB_0014fa00:
      local_74 = 0xffffffff;
    }
    else {
      local_74 = **(uint **)(this + 0x48);
    }
    break;
  case 2:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 2) goto LAB_0014fa00;
    local_74 = *(uint *)(*(long *)(this + 0x48) + 4);
    break;
  case 3:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 4) goto LAB_0014fa00;
    local_74 = *(uint *)(*(long *)(this + 0x48) + 8);
    break;
  case 4:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 3) goto LAB_0014fa00;
    local_74 = *(uint *)(*(long *)(this + 0x50) + -4);
    break;
  case 5:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 2) {
LAB_0014fa74:
      local_74 = 0xffffffff;
    }
    else {
      local_74 = *(uint *)(*(long *)(this + 0x48) + 4);
    }
    goto LAB_0014fb08;
  case 6:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 2) {
LAB_0014fa80:
      local_74 = 0xffffffff;
    }
    else {
      local_74 = *(uint *)(*(long *)(this + 0x48) + 4);
    }
    goto LAB_0014fa84;
  case 7:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 4) goto LAB_0014fa74;
    local_74 = *(uint *)(*(long *)(this + 0x48) + 8);
LAB_0014fb08:
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_70,&local_74);
LAB_0014fb14:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 3) {
LAB_0014fb30:
      local_74 = 0xffffffff;
    }
    else {
      local_74 = *(uint *)(*(long *)(this + 0x50) + -4);
    }
LAB_0014fb34:
    if (local_60 <= local_68) break;
    *local_68 = local_74;
    local_68 = local_68 + 1;
    goto switchD_0014f8f4_default;
  case 8:
    if (*(uint **)(this + 0x50) == *(uint **)(this + 0x48)) goto LAB_0014fa80;
    local_74 = **(uint **)(this + 0x48);
LAB_0014fa84:
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_70,&local_74);
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 4) goto LAB_0014fb30;
    local_74 = *(uint *)(*(long *)(this + 0x48) + 8);
    goto LAB_0014fb34;
  case 9:
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 2) {
      local_74 = 0xffffffff;
    }
    else {
      local_74 = *(uint *)(*(long *)(this + 0x48) + 4);
    }
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_70,&local_74);
    if ((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2) < 4) {
      local_74 = 0xffffffff;
    }
    else {
      local_74 = *(uint *)(*(long *)(this + 0x48) + 8);
    }
    if (local_60 <= local_68) goto LAB_0014fb08;
    *local_68 = local_74;
    local_68 = local_68 + 1;
    goto LAB_0014fb14;
  default:
    goto switchD_0014f8f4_default;
  }
  std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_70,&local_74);
switchD_0014f8f4_default:
  uVar3 = clusterToCpuBitmask(this,(vector *)&local_70);
  if (*(AffinityService **)(this + 0x38) == (AffinityService *)0x0) {
    p_Var7 = *(__tree_node_base **)pAVar8;
    pAVar9 = pAVar8;
  }
  else {
    pAVar5 = *(AffinityService **)(this + 0x38);
    pAVar9 = this + 0x38;
LAB_0014fb88:
    do {
      pAVar8 = pAVar5;
      if (*(int *)(pAVar8 + 0x1c) <= param_3) {
        if (*(int *)(pAVar8 + 0x1c) < param_3) {
          pAVar9 = pAVar8 + 8;
          pAVar5 = *(AffinityService **)pAVar9;
          if (*(AffinityService **)pAVar9 != (AffinityService *)0x0) goto LAB_0014fb88;
        }
        p_Var7 = *(__tree_node_base **)pAVar9;
        goto joined_r0x0014fbe0;
      }
      pAVar5 = *(AffinityService **)pAVar8;
      pAVar9 = pAVar8;
    } while (*(AffinityService **)pAVar8 != (AffinityService *)0x0);
    p_Var7 = *(__tree_node_base **)pAVar8;
  }
joined_r0x0014fbe0:
  if (p_Var7 == (__tree_node_base *)0x0) {
    p_Var7 = operator_new(0x28);
    *(int *)(p_Var7 + 0x1c) = param_3;
    *(undefined4 *)(p_Var7 + 0x20) = 0;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(AffinityService **)(p_Var7 + 0x10) = pAVar8;
    *(__tree_node_base **)pAVar9 = p_Var7;
    p_Var4 = p_Var7;
    if (**(long **)(this + 0x30) != 0) {
      *(long *)(this + 0x30) = **(long **)(this + 0x30);
      p_Var4 = *(__tree_node_base **)pAVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x38),p_Var4);
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
  }
  *(uint *)(p_Var7 + 0x20) = uVar3;
  uVar3 = bindProcessor(this,param_1,uVar3);
  if (local_70 != (uint *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_0014fc8c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0014fc70:
  return uVar3 & 1;
}

