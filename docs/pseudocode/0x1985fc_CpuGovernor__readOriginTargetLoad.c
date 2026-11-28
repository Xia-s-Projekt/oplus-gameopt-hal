
/* WARNING: Type propagation algorithm not settling */
/* CpuGovernor::readOriginTargetLoad(int, std::string&, std::string, bool) */

undefined4 __thiscall
CpuGovernor::readOriginTargetLoad
          (CpuGovernor *this,int param_1,string *param_2,byte *param_4,uint param_5)

{
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *this_00;
  ulong uVar1;
  byte *pbVar2;
  char *pcVar3;
  GPA GVar4;
  long lVar5;
  ulong *puVar6;
  GPA *pGVar7;
  __tree_node_base **pp_Var8;
  __tree_node_base *p_Var9;
  undefined4 uVar10;
  __tree_node_base *p_Var11;
  undefined1 auVar12 [16];
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  __tree_end_node *local_90;
  ulong uStack_88;
  void *local_80;
  GPA local_70;
  undefined7 uStack_6f;
  undefined1 local_68;
  undefined7 uStack_67;
  char *local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  local_70 = (GPA)0x0;
  uStack_6f = 0;
  local_68 = 0;
  uStack_67 = 0;
  local_60 = (undefined1 *)0x0;
  if ((param_5 & 1) == 0) {
    std::to_string(param_1);
    puVar6 = (ulong *)std::string::insert((ulong)local_e8,(char *)0x0);
    uStack_c8 = puVar6[1];
    local_d0 = *puVar6;
    local_c0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_d0);
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
    local_a0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    pbVar2 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar2 = param_4 + 1;
    }
    puVar6 = (ulong *)std::string::append((char *)&local_b0,(ulong)pbVar2);
    uStack_88 = puVar6[1];
    local_90 = (__tree_end_node *)*puVar6;
    local_80 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
  }
  else {
    std::to_string(param_1);
    puVar6 = (ulong *)std::string::insert((ulong)local_e8,(char *)0x0);
    uStack_c8 = puVar6[1];
    local_d0 = *puVar6;
    local_c0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_d0);
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
    local_a0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    pbVar2 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar2 = param_4 + 1;
    }
    puVar6 = (ulong *)std::string::append((char *)&local_b0,(ulong)pbVar2);
    uStack_88 = puVar6[1];
    local_90 = (__tree_end_node *)*puVar6;
    local_80 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
  }
  pGVar7 = (GPA *)std::string::append((char *)&local_90);
  pcVar3 = *(char **)(pGVar7 + 0x10);
  GVar4 = *pGVar7;
  uStack_50 = (undefined7)((ulong)*(undefined8 *)(pGVar7 + 8) >> 8);
  uStack_58 = (undefined7)*(undefined8 *)(pGVar7 + 1);
  local_51 = (undefined1)((ulong)*(undefined8 *)(pGVar7 + 1) >> 0x38);
  *(undefined8 *)pGVar7 = 0;
  *(undefined8 *)(pGVar7 + 8) = 0;
  *(undefined8 *)(pGVar7 + 0x10) = 0;
  if (((byte)local_70 & 1) != 0) {
    *local_60 = 0;
    local_68 = 0;
    uStack_67 = 0;
    if (((byte)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  uStack_6f = uStack_58;
  local_68 = local_51;
  uStack_67 = uStack_50;
  local_70 = GVar4;
  local_60 = pcVar3;
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar3 = local_60;
  }
  auVar12 = GPA::isFileExist(pcVar3);
  if ((auVar12._0_8_ & 1) != 0) {
    GPA::getSystemFile(&local_70,auVar12._8_8_);
    if (((byte)*param_2 & 1) != 0) {
      **(undefined1 **)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
      if (((byte)*param_2 & 1) != 0) {
        operator_delete(*(void **)(param_2 + 0x10));
      }
    }
    *(ulong *)(param_2 + 8) = uStack_88;
    *(__tree_end_node **)param_2 = local_90;
    uVar1 = (ulong)((byte)*param_2 >> 1);
    if (((byte)*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    *(void **)(param_2 + 0x10) = local_80;
    if (uVar1 != 0) {
      this_00 = (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 *)(this + 0x20);
      local_90 = (__tree_end_node *)0x0;
      pp_Var8 = std::
                __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                ::__find_equal<std::string>(this_00,&local_90,(string *)&local_70);
      p_Var11 = *pp_Var8;
      if (p_Var11 == (__tree_node_base *)0x0) {
        p_Var11 = operator_new(0x50);
        std::string::string((string *)(p_Var11 + 0x20),(string *)&local_70);
        *(undefined8 *)(p_Var11 + 0x38) = 0;
        *(undefined8 *)(p_Var11 + 0x40) = 0;
        *(undefined8 *)(p_Var11 + 0x48) = 0;
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(__tree_end_node **)(p_Var11 + 0x10) = local_90;
        *pp_Var8 = p_Var11;
        p_Var9 = p_Var11;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var9 = *pp_Var8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x28),p_Var9);
        *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
      }
      std::string::operator=((string *)(p_Var11 + 0x38),param_2);
      uVar10 = 1;
      goto joined_r0x001988e8;
    }
  }
  uVar10 = 0;
joined_r0x001988e8:
  if (((byte)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

