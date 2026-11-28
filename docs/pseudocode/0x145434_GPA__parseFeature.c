
/* GPA::parseFeature(std::string const&, std::map<std::string, std::string, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > > >&) */

void GPA::parseFeature(string *param_1,map *param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  string *psVar5;
  string *psVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  char *pcVar10;
  char *pcVar11;
  __tree_node_base **pp_Var12;
  size_t __n;
  string *psVar13;
  __tree_node_base *p_Var14;
  __tree_node_base *p_Var15;
  string *psVar16;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  ulong local_a0;
  size_t local_98;
  char *local_90;
  string *local_88;
  string *local_80;
  undefined8 local_78;
  __tree_end_node *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_88 = (string *)0x0;
  local_80 = (string *)0x0;
  local_78 = 0;
  local_98 = 0;
  local_90 = (char *)0x0;
  local_a0 = 0x7e02;
  splitString(param_1,(vector *)&local_88,(string *)&local_a0);
  psVar5 = local_80;
  psVar16 = local_80;
  if (local_88 != local_80) {
    psVar13 = local_88;
    do {
      local_a0 = 0;
      local_98 = 0;
      local_90 = (char *)0x0;
      std::string::string((string *)&local_a0,psVar13);
      __n = local_a0 >> 1 & 0x7f;
      pcVar4 = (char *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        __n = local_98;
        pcVar4 = local_90;
      }
      pcVar1 = pcVar4 + __n;
      pcVar10 = pcVar4;
      while (((pcVar11 = pcVar1, 0 < (long)__n &&
              (pcVar10 = memchr(pcVar10,0x3d,__n), pcVar10 != (char *)0x0)) &&
             (pcVar11 = pcVar10, *pcVar10 != '='))) {
        pcVar10 = pcVar10 + 1;
        __n = (long)pcVar1 - (long)pcVar10;
      }
      lVar2 = -0x100000000;
      if (pcVar11 != pcVar1) {
        lVar2 = (ulong)(uint)((int)pcVar11 - (int)pcVar4) << 0x20;
      }
      std::string::string((string *)&local_b8,(string *)&local_a0,lVar2 + 0x100000000 >> 0x20,
                          0xffffffffffffffff,(allocator *)&local_a0);
      std::string::string((string *)&local_d0,(string *)&local_a0,0,lVar2 >> 0x20,
                          (allocator *)&local_a0);
      local_70 = (__tree_end_node *)0x0;
      pp_Var12 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)param_2,&local_70,(string *)&local_d0);
      p_Var14 = *pp_Var12;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar9 = local_c0;
        uVar8 = uStack_c8;
        uVar7 = local_d0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        local_d0 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar8;
        *(ulong *)(p_Var14 + 0x20) = uVar7;
        *(void **)(p_Var14 + 0x30) = pvVar9;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_70;
        *pp_Var12 = p_Var14;
        p_Var15 = p_Var14;
        if (**(long **)param_2 != 0) {
          *(long *)param_2 = **(long **)param_2;
          p_Var15 = *pp_Var12;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(param_2 + 8),p_Var15);
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
      }
      p_Var15 = p_Var14 + 0x38;
      if (((byte)*p_Var15 & 1) == 0) {
        *(undefined2 *)p_Var15 = 0;
      }
      else {
        **(undefined1 **)(p_Var14 + 0x48) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        if (((byte)p_Var14[0x38] & 1) != 0) {
          operator_delete(*(void **)(p_Var14 + 0x48));
          *(undefined8 *)(p_Var14 + 0x38) = 0;
        }
      }
      *(void **)(p_Var14 + 0x48) = local_a8;
      *(undefined8 *)(p_Var14 + 0x40) = uStack_b0;
      *(ulong *)p_Var15 = local_b8;
      uStack_b0 = 0;
      local_a8 = (void *)0x0;
      local_b8 = 0;
      if (((local_d0 & 1) != 0) && (operator_delete(local_c0), (local_b8 & 1) != 0)) {
        operator_delete(local_a8);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      psVar13 = psVar13 + 0x18;
      psVar16 = local_88;
    } while (psVar13 != psVar5);
  }
  psVar5 = psVar16;
  psVar13 = local_80;
  if (psVar16 != (string *)0x0) {
    while (psVar6 = psVar13, psVar6 != psVar16) {
      psVar13 = psVar6 + -0x18;
      psVar5 = local_88;
      if (((byte)*psVar13 & 1) != 0) {
        operator_delete(*(void **)(psVar6 + -8));
        psVar5 = local_88;
      }
    }
    local_80 = psVar16;
    operator_delete(psVar5);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

