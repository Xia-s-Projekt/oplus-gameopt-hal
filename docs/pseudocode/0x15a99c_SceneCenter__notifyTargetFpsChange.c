
/* WARNING: Removing unreachable block (ram,0x0015a9e0) */
/* SceneCenter::notifyTargetFpsChange() */

void __thiscall SceneCenter::notifyTargetFpsChange(SceneCenter *this)

{
  long lVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  __tree_node_base *local_70;
  __tree_node_base *local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  p_Var4 = (__tree_node_base *)&local_68;
  local_68 = (__tree_node_base *)0x0;
  local_60 = 0;
  local_70 = p_Var4;
  p_Var2 = operator_new(0x28);
  *(undefined4 *)(p_Var2 + 0x1c) = 0;
  p_Var2[0x20] = (__tree_node_base)0x0;
  *(undefined8 *)p_Var2 = 0;
  *(undefined8 *)(p_Var2 + 8) = 0;
  *(__tree_node_base **)(p_Var2 + 0x10) = p_Var4;
  local_70 = p_Var2;
  local_68 = p_Var2;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var2,p_Var2);
  local_60 = local_60 + 1;
  p_Var2[0x20] = (__tree_node_base)0x1;
  p_Var2 = p_Var4;
  p_Var5 = local_68;
  if (local_68 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)0x0;
    p_Var6 = p_Var4;
  }
  else {
    do {
      while (p_Var6 = p_Var5, p_Var3 = local_68, 1 < *(int *)(p_Var6 + 0x1c)) {
        p_Var2 = p_Var6;
        p_Var5 = *(__tree_node_base **)p_Var6;
        if (*(__tree_node_base **)p_Var6 == (__tree_node_base *)0x0) goto LAB_0015a9f8;
      }
      if (*(int *)(p_Var6 + 0x1c) == 1) break;
      p_Var2 = p_Var6 + 8;
      p_Var5 = *(__tree_node_base **)p_Var2;
    } while (*(__tree_node_base **)p_Var2 != (__tree_node_base *)0x0);
  }
LAB_0015a9f8:
  p_Var5 = *(__tree_node_base **)p_Var2;
  if (p_Var5 == (__tree_node_base *)0x0) {
    p_Var5 = operator_new(0x28);
    *(undefined4 *)(p_Var5 + 0x1c) = 1;
    p_Var5[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(__tree_node_base **)(p_Var5 + 0x10) = p_Var6;
    *(__tree_node_base **)p_Var2 = p_Var5;
    p_Var3 = p_Var5;
    if (*(__tree_node_base **)local_70 != (__tree_node_base *)0x0) {
      p_Var3 = *(__tree_node_base **)p_Var2;
      local_70 = *(__tree_node_base **)local_70;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_68,p_Var3);
    local_60 = local_60 + 1;
    p_Var3 = local_68;
  }
  p_Var5[0x20] = (__tree_node_base)0x1;
  p_Var2 = p_Var4;
  p_Var5 = p_Var4;
  p_Var6 = p_Var3;
  while (p_Var6 != (__tree_node_base *)0x0) {
    while (p_Var5 = p_Var6, 2 < *(int *)(p_Var5 + 0x1c)) {
      p_Var2 = p_Var5;
      p_Var6 = *(__tree_node_base **)p_Var5;
      if (*(__tree_node_base **)p_Var5 == (__tree_node_base *)0x0) {
        p_Var6 = *(__tree_node_base **)p_Var5;
        goto joined_r0x0015ab7c;
      }
    }
    if (*(int *)(p_Var5 + 0x1c) == 2) break;
    p_Var2 = p_Var5 + 8;
    p_Var6 = *(__tree_node_base **)p_Var2;
  }
  p_Var6 = *(__tree_node_base **)p_Var2;
joined_r0x0015ab7c:
  if (p_Var6 == (__tree_node_base *)0x0) {
    p_Var6 = operator_new(0x28);
    *(undefined4 *)(p_Var6 + 0x1c) = 2;
    p_Var6[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var6 = 0;
    *(undefined8 *)(p_Var6 + 8) = 0;
    *(__tree_node_base **)(p_Var6 + 0x10) = p_Var5;
    *(__tree_node_base **)p_Var2 = p_Var6;
    p_Var5 = p_Var6;
    if (*(__tree_node_base **)local_70 != (__tree_node_base *)0x0) {
      p_Var5 = *(__tree_node_base **)p_Var2;
      local_70 = *(__tree_node_base **)local_70;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_68,p_Var5);
    local_60 = local_60 + 1;
    p_Var3 = local_68;
  }
  p_Var6[0x20] = (__tree_node_base)0x1;
  p_Var5 = p_Var4;
  p_Var2 = local_68;
  if (p_Var3 != (__tree_node_base *)0x0) {
LAB_0015abc8:
    do {
      p_Var4 = p_Var3;
      if (*(int *)(p_Var4 + 0x1c) < 4) {
        if (*(int *)(p_Var4 + 0x1c) != 3) {
          p_Var5 = p_Var4 + 8;
          p_Var3 = *(__tree_node_base **)p_Var5;
          if (*(__tree_node_base **)p_Var5 != (__tree_node_base *)0x0) goto LAB_0015abc8;
        }
        p_Var2 = *(__tree_node_base **)p_Var5;
        goto joined_r0x0015abf0;
      }
      p_Var3 = *(__tree_node_base **)p_Var4;
      p_Var5 = p_Var4;
    } while (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0);
    p_Var2 = *(__tree_node_base **)p_Var4;
  }
joined_r0x0015abf0:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(undefined4 *)(p_Var2 + 0x1c) = 3;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(__tree_node_base **)(p_Var2 + 0x10) = p_Var4;
    *(__tree_node_base **)p_Var5 = p_Var2;
    p_Var4 = p_Var2;
    if (*(__tree_node_base **)local_70 != (__tree_node_base *)0x0) {
      p_Var4 = *(__tree_node_base **)p_Var5;
      local_70 = *(__tree_node_base **)local_70;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_68,p_Var4);
    local_60 = local_60 + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  updateModel(this,(map *)&local_70);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_70,(__tree_node *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

