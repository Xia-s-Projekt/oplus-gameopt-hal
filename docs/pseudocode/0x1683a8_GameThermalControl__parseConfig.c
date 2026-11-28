
/* GameThermalControl::parseConfig(std::string&) */

bool __thiscall GameThermalControl::parseConfig(GameThermalControl *this,string *param_1)

{
  __tree_node_base _Var1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  string *psVar7;
  undefined7 uVar8;
  string *psVar9;
  bool bVar10;
  int iVar11;
  __tree_node_base **pp_Var12;
  Value *pVVar13;
  __tree_node_base *p_Var14;
  ulong uVar15;
  __tree_node_base *p_Var16;
  __tree_node_base *p_Var17;
  __tree_node_base *p_Var18;
  string *psVar19;
  uint local_110;
  undefined4 uStack_10c;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  _Stack_108;
  undefined7 uStack_107;
  undefined1 uStack_100;
  undefined2 uStack_ff;
  undefined5 uStack_fd;
  long local_f8;
  string *local_e8;
  string *local_e0;
  undefined8 local_d8;
  __tree_end_node *local_d0;
  __tree_node_base *local_c8;
  long local_c0;
  __tree_node_base *local_b8;
  __tree_node_base *local_b0;
  long local_a8;
  string local_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined2 uStack_8f;
  undefined5 uStack_8d;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_b0 = (__tree_node_base *)0x0;
  local_a8 = 0;
  local_b8 = (__tree_node_base *)&local_b0;
  GPA::parseFeature(param_1,(map *)&local_b8);
  uStack_8d = 0;
  local_a0 = (string)0x22;
  uStack_97 = 0x666e6f436c616d;
  uStack_90 = 0x69;
  uStack_9f = 0x656854656d6167;
  uStack_98 = 0x72;
  uStack_8f = 0x67;
  pp_Var12 = (__tree_node_base **)
             std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
             find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                *)&local_b8,&local_a0);
  if ((__tree_node_base *)&local_b0 == (__tree_node_base *)pp_Var12) {
    bVar10 = true;
    goto joined_r0x00168484;
  }
  uStack_fd = 0;
  uStack_107 = 0x666e6f436c616d;
  uStack_100 = 0x69;
  local_110 = 0x6d616722;
  uStack_10c = 0x65685465;
  _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                )0x72;
  uStack_ff = 0x67;
  local_d0 = (__tree_end_node *)0x0;
  pp_Var12 = std::
             __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             ::__find_equal<std::string>
                       ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                         *)&local_b8,&local_d0,(string *)&local_110);
  p_Var18 = *pp_Var12;
  if (p_Var18 == (__tree_node_base *)0x0) {
    p_Var18 = operator_new(0x50);
    uVar5 = CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100));
    uVar4 = CONCAT71(uStack_107,_Stack_108);
    uVar3 = CONCAT44(uStack_10c,local_110);
    _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                  )0x0;
    uStack_107 = 0;
    uStack_100 = 0;
    uStack_ff = 0;
    uStack_fd = 0;
    local_110 = 0;
    uStack_10c = 0;
    *(undefined8 *)(p_Var18 + 0x28) = uVar4;
    *(undefined8 *)(p_Var18 + 0x20) = uVar3;
    *(undefined8 *)(p_Var18 + 0x30) = uVar5;
    *(undefined8 *)(p_Var18 + 0x38) = 0;
    *(undefined8 *)(p_Var18 + 0x40) = 0;
    *(undefined8 *)(p_Var18 + 0x48) = 0;
    *(undefined8 *)p_Var18 = 0;
    *(undefined8 *)(p_Var18 + 8) = 0;
    *(__tree_end_node **)(p_Var18 + 0x10) = local_d0;
    *pp_Var12 = p_Var18;
    p_Var14 = p_Var18;
    if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
      p_Var14 = *pp_Var12;
      local_b8 = *(__tree_node_base **)local_b8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var14);
    local_a8 = local_a8 + 1;
    _Var1 = p_Var18[0x38];
    if (((byte)_Var1 & 1) == 0) goto LAB_00168474;
LAB_00168500:
    uVar15 = *(ulong *)(p_Var18 + 0x40);
  }
  else {
    _Var1 = p_Var18[0x38];
    if (((byte)_Var1 & 1) != 0) goto LAB_00168500;
LAB_00168474:
    uVar15 = (ulong)((byte)_Var1 >> 1);
  }
  bVar10 = uVar15 == 0;
  if ((local_110 & 1) != 0) {
    operator_delete((void *)CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100)));
  }
joined_r0x00168484:
  if (((byte)local_a0 & 1) != 0) {
    operator_delete((void *)CONCAT53(uStack_8d,CONCAT21(uStack_8f,uStack_90)));
  }
  if (bVar10) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->GameThermalControl","get cloud config failed");
    }
    ThermalControlRecoder::clearCloudModel(*(ThermalControlRecoder **)(this + 0x120));
    bVar10 = false;
  }
  else {
    local_80 = 0;
    uStack_98 = 0;
    uStack_97 = 0;
    local_a0 = (string)0x0;
    uStack_9f = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_8f = 0;
    uStack_8d = 0;
    Json::Value::Value((Value *)&local_a0,0);
    uStack_fd = 0;
    uStack_107 = 0x666e6f436c616d;
    uStack_100 = 0x69;
    local_110 = 0x6d616722;
    uStack_10c = 0x65685465;
    _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                  )0x72;
    uStack_ff = 0x67;
    local_d0 = (__tree_end_node *)0x0;
    pp_Var12 = std::
               __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
               ::__find_equal<std::string>
                         ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                           *)&local_b8,&local_d0,(string *)&local_110);
    p_Var18 = *pp_Var12;
    if (p_Var18 == (__tree_node_base *)0x0) {
      p_Var18 = operator_new(0x50);
      uVar5 = CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100));
      uVar4 = CONCAT71(uStack_107,_Stack_108);
      uVar3 = CONCAT44(uStack_10c,local_110);
      _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                    )0x0;
      uStack_107 = 0;
      uStack_100 = 0;
      uStack_ff = 0;
      uStack_fd = 0;
      local_110 = 0;
      uStack_10c = 0;
      *(undefined8 *)(p_Var18 + 0x28) = uVar4;
      *(undefined8 *)(p_Var18 + 0x20) = uVar3;
      *(undefined8 *)(p_Var18 + 0x30) = uVar5;
      *(undefined8 *)(p_Var18 + 0x38) = 0;
      *(undefined8 *)(p_Var18 + 0x40) = 0;
      *(undefined8 *)(p_Var18 + 0x48) = 0;
      *(undefined8 *)p_Var18 = 0;
      *(undefined8 *)(p_Var18 + 8) = 0;
      *(__tree_end_node **)(p_Var18 + 0x10) = local_d0;
      *pp_Var12 = p_Var18;
      p_Var14 = p_Var18;
      if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
        p_Var14 = *pp_Var12;
        local_b8 = *(__tree_node_base **)local_b8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var14);
      local_a8 = local_a8 + 1;
    }
    uVar15 = GPA::stringToJson((string *)(p_Var18 + 0x38),(Value *)&local_a0);
    if ((local_110 & 1) != 0) {
      operator_delete((void *)CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100)));
    }
    if ((uVar15 & 1) == 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->GameThermalControl","parse config failed");
      }
      ThermalControlRecoder::clearCloudModel(*(ThermalControlRecoder **)(this + 0x120));
      bVar10 = false;
    }
    else {
      local_c8 = (__tree_node_base *)0x0;
      local_c0 = 0;
      local_e8 = (string *)0x0;
      local_e0 = (string *)0x0;
      local_d8 = 0;
      local_d0 = (__tree_end_node *)&local_c8;
      Json::Value::getMemberNames();
      psVar9 = local_e0;
      if (local_e8 != local_e0) {
        psVar19 = local_e8;
        do {
          uVar15 = GPA::isNumeric(psVar19);
          if ((uVar15 & 1) != 0) {
            iVar11 = std::stoi(psVar19,(ulong *)0x0,10);
            local_110 = 0;
            uStack_10c = 0;
            local_f8 = 0;
            uStack_100 = 0;
            uStack_ff = 0;
            uStack_fd = 0;
            uStack_107 = (undefined7)((ulong)&uStack_100 >> 8);
            uVar8 = uStack_107;
            _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                          )0x0;
            pVVar13 = (Value *)Json::Value::operator[]((Value *)&local_a0,psVar19);
            uVar15 = parseThermalConfig(this,pVVar13,(ThermalConfig *)&local_110);
            p_Var18 = (__tree_node_base *)&local_c8;
            p_Var14 = (__tree_node_base *)&local_c8;
            p_Var17 = local_c8;
            if ((uVar15 & 1) != 0) {
              while (p_Var17 != (__tree_node_base *)0x0) {
                while (p_Var14 = p_Var17, *(int *)(p_Var14 + 0x20) < iVar11) {
                  p_Var18 = p_Var14;
                  p_Var17 = *(__tree_node_base **)p_Var14;
                  if (*(__tree_node_base **)p_Var14 == (__tree_node_base *)0x0) {
                    p_Var17 = *(__tree_node_base **)p_Var14;
                    goto joined_r0x0016879c;
                  }
                }
                if (*(int *)(p_Var14 + 0x20) <= iVar11) break;
                p_Var18 = p_Var14 + 8;
                p_Var17 = *(__tree_node_base **)(p_Var14 + 8);
              }
              p_Var17 = *(__tree_node_base **)p_Var18;
joined_r0x0016879c:
              if (p_Var17 == (__tree_node_base *)0x0) {
                p_Var17 = operator_new(0x48);
                lVar6 = CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100));
                *(int *)(p_Var17 + 0x20) = iVar11;
                *(uint *)(p_Var17 + 0x28) = local_110;
                *(ulong *)(p_Var17 + 0x30) = CONCAT71(uStack_107,_Stack_108);
                p_Var16 = p_Var17 + 0x38;
                *(long *)p_Var16 = lVar6;
                *(long *)(p_Var17 + 0x40) = local_f8;
                if (local_f8 == 0) {
                  *(__tree_node_base **)(p_Var17 + 0x30) = p_Var16;
                }
                else {
                  *(__tree_node_base **)(lVar6 + 0x10) = p_Var16;
                  uStack_100 = 0;
                  uStack_ff = 0;
                  uStack_fd = 0;
                  local_f8 = 0;
                  _Stack_108 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                                )0x0;
                  uStack_107 = uVar8;
                }
                *(undefined8 *)p_Var17 = 0;
                *(undefined8 *)(p_Var17 + 8) = 0;
                *(__tree_node_base **)(p_Var17 + 0x10) = p_Var14;
                *(__tree_node_base **)p_Var18 = p_Var17;
                if (*(__tree_node_base **)local_d0 != (__tree_node_base *)0x0) {
                  p_Var17 = *(__tree_node_base **)p_Var18;
                  local_d0 = (__tree_end_node *)*(__tree_node_base **)local_d0;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_c8,p_Var17);
                local_c0 = local_c0 + 1;
              }
            }
            std::
            __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            ::destroy(&_Stack_108,(__tree_node *)CONCAT53(uStack_fd,CONCAT21(uStack_ff,uStack_100)))
            ;
          }
          psVar19 = psVar19 + 0x18;
        } while (psVar19 != psVar9);
      }
      lVar6 = local_c0;
      if (local_c0 == 0) {
        ThermalControlRecoder::clearCloudModel(*(ThermalControlRecoder **)(this + 0x120));
      }
      else {
        ThermalControlRecoder::setCloudModel
                  (*(ThermalControlRecoder **)(this + 0x120),(map *)&local_d0);
      }
      psVar9 = local_e8;
      bVar10 = lVar6 != 0;
      psVar19 = local_e0;
      if (local_e8 != (string *)0x0) {
        while (psVar7 = psVar19, psVar7 != psVar9) {
          psVar19 = psVar7 + -0x18;
          if (((byte)*psVar19 & 1) != 0) {
            operator_delete(*(void **)(psVar7 + -8));
          }
        }
        local_e0 = psVar9;
        operator_delete(local_e8);
      }
      std::
      __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
      ::destroy((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
                 *)&local_d0,(__tree_node *)local_c8);
    }
    Json::Value::~Value((Value *)&local_a0);
  }
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_b8,(__tree_node *)local_b0);
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10;
}

