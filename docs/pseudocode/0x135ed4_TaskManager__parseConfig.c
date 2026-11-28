
/* TaskManager::parseConfig(std::string const&) */

undefined8 TaskManager::parseConfig(string *param_1)

{
  char *pcVar1;
  GPA *this;
  long lVar2;
  __tree_end_node *p_Var3;
  string *psVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  Value *pVVar11;
  __tree_node_base **pp_Var12;
  __tree_node_base *p_Var13;
  TaskManager *this_00;
  int *piVar14;
  string *in_x1;
  __tree_node_base *p_Var15;
  undefined8 in_x3;
  undefined8 uVar16;
  long *plVar17;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var18;
  string *psVar19;
  string *psVar20;
  long lVar21;
  byte local_1a8 [16];
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  char *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  __tree_end_node *local_148;
  __tree_end_node *local_140;
  undefined8 local_138;
  __tree_end_node *local_130;
  undefined8 uStack_128;
  GPA *local_120;
  __tree_end_node *local_118;
  string *local_110;
  string *local_108;
  string *local_100;
  string *psStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  Value local_d0;
  undefined4 uStack_cf;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 uStack_c8;
  undefined2 uStack_c7;
  undefined1 uStack_c5;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  undefined1 uStack_bd;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  uVar9 = (ulong)((byte)*in_x1 >> 1);
  if (((byte)*in_x1 & 1) != 0) {
    uVar9 = *(ulong *)(in_x1 + 8);
  }
  if (uVar9 == 0) {
    if (DAT_001f0800 < 0) {
      uVar16 = 0xffffffff;
    }
    else {
      __android_log_print(5,"gameoptHal->TaskManager","invalid config, stop parse!");
      uVar16 = 0xffffffff;
    }
    goto LAB_00135fc0;
  }
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  Json::Value::Value((Value *)&local_a0,0);
  uVar9 = GPA::stringToJson(in_x1,(Value *)&local_a0);
  if ((uVar9 & 1) == 0) {
LAB_00135fa4:
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","gz config parse failed!");
    }
LAB_00135fb4:
    uVar16 = 0xffffffff;
  }
  else {
    Json::Value::Value(&local_d0,0);
    uVar9 = Json::Value::operator==((Value *)&local_a0,&local_d0);
    if ((uVar9 & 1) != 0) {
      Json::Value::~Value(&local_d0);
      goto LAB_00135fa4;
    }
    uVar9 = Json::Value::empty((Value *)&local_a0);
    Json::Value::~Value(&local_d0);
    if ((uVar9 & 1) != 0) goto LAB_00135fa4;
    uStack_c8 = 0;
    uStack_c7 = 0;
    uStack_c5 = 0;
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0xc;
    uStack_cf = 0x74617473;
    uStack_cb = 0x75;
    uStack_ca = 0x73;
    uStack_c9 = 0;
    iVar6 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,0);
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    if (iVar6 < 1) goto LAB_00135fb4;
    if (0 < *(int *)(param_1 + 0x30)) {
      if (-1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->TaskManager","the last one is not stop, stop first!");
      }
      stopGameZone((TaskManager *)param_1);
    }
    *(int *)(param_1 + 0x30) = iVar6;
    uStack_cb = 0;
    uStack_ca = 0;
    uStack_c9 = 0;
    uStack_c8 = 0;
    uStack_c7 = 0;
    uStack_c5 = 0;
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x6;
    uStack_cf = 0x646970;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,-1);
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x14;
    uStack_c7 = 0x746e;
    uStack_cf = 0x6b736174;
    uStack_cb = 0x5f;
    uStack_ca = 99;
    uStack_c9 = 0x6f;
    uStack_c8 = 0x75;
    uStack_c5 = 0;
    iVar6 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,10);
    *(int *)(param_1 + 0x38) = iVar6;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
      iVar6 = *(int *)(param_1 + 0x38);
    }
    if (iVar6 < 1) {
      *(undefined4 *)(param_1 + 0x38) = 10;
    }
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x14;
    uStack_c7 = 0x656d;
    uStack_cf = 0x616c6564;
    uStack_cb = 0x79;
    uStack_ca = 0x5f;
    uStack_c9 = 0x74;
    uStack_c8 = 0x69;
    uStack_c5 = 0;
    iVar6 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,0);
    *(long *)(param_1 + 0x40) = (long)iVar6 * 1000000;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_bc = 0;
    local_d0 = (Value)0x24;
    uStack_bf = 0x6c61;
    uStack_c7 = 0x5f65;
    uStack_c5 = 0x69;
    uStack_c4 = 0x6e;
    uStack_c3 = 0x74;
    uStack_c2 = 0x65;
    uStack_c1 = 0x72;
    uStack_c0 = 0x76;
    uStack_cf = 0x6f636572;
    uStack_cb = 0x67;
    uStack_ca = 0x6e;
    uStack_c9 = 0x69;
    uStack_c8 = 0x7a;
    uStack_bd = 0;
    iVar6 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,-1);
    uVar9 = (long)iVar6 * 1000000;
    *(ulong *)(param_1 + 0x48) = uVar9;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
      uVar9 = *(ulong *)(param_1 + 0x48);
    }
    if ((long)uVar9 < 1) {
      uVar9 = 8000000000;
      *(undefined8 *)(param_1 + 0x48) = 8000000000;
    }
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x1a;
    uStack_cf = 0x656b6177;
    uStack_cb = 0x5f;
    uStack_ca = 0x75;
    uStack_c9 = 0x70;
    uStack_c8 = 0x5f;
    uStack_c7 = 0x6974;
    uStack_c5 = 0x6d;
    uStack_c4 = 0x65;
    uStack_c3 = 0x73;
    uStack_c2 = 0;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,(int)(uVar9 / 1000000000) * 10)
    ;
    *(undefined4 *)(param_1 + 0x60) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x1a;
    uStack_cf = 0x5f79656b;
    uStack_cb = 0x74;
    uStack_ca = 0x68;
    uStack_c9 = 0x72;
    uStack_c8 = 0x65;
    uStack_c7 = 0x6461;
    uStack_c5 = 0x5f;
    uStack_c4 = 0x75;
    uStack_c3 = 0x78;
    uStack_c2 = 0;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,-1);
    *(undefined4 *)(param_1 + 100) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x1a;
    uStack_cf = 0x5f79656b;
    uStack_cb = 0x77;
    uStack_ca = 0x6f;
    uStack_c9 = 0x72;
    uStack_c8 = 0x6b;
    uStack_c7 = 0x7265;
    uStack_c5 = 0x5f;
    uStack_c4 = 0x75;
    uStack_c3 = 0x78;
    uStack_c2 = 0;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,-1);
    *(undefined4 *)(param_1 + 0x68) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x1a;
    uStack_cf = 0x74696877;
    uStack_cb = 0x65;
    uStack_ca = 0x5f;
    uStack_c9 = 0x6c;
    uStack_c8 = 0x69;
    uStack_c7 = 0x7473;
    uStack_c5 = 0x5f;
    uStack_c4 = 0x75;
    uStack_c3 = 0x78;
    uStack_c2 = 0;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,-1);
    *(undefined4 *)(param_1 + 0x6c) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c5 = 0;
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x12;
    uStack_c7 = 0x65;
    uStack_cf = 0x646e6962;
    uStack_cb = 0x5f;
    uStack_ca = 99;
    uStack_c9 = 0x6f;
    uStack_c8 = 0x72;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,0);
    *(undefined4 *)(param_1 + 0x74) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c5 = 0;
    uStack_c4 = 0;
    uStack_c3 = 0;
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x12;
    uStack_c7 = 0x6e;
    uStack_cf = 0x646e6962;
    uStack_cb = 0x5f;
    uStack_ca = 0x6d;
    uStack_c9 = 0x61;
    uStack_c8 = 0x69;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,0);
    *(undefined4 *)(param_1 + 0x78) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x1a;
    uStack_cf = 0x696e6f6d;
    uStack_cb = 0x74;
    uStack_ca = 0x6f;
    uStack_c9 = 0x72;
    uStack_c8 = 0x5f;
    uStack_c7 = 0x7962;
    uStack_c5 = 0x5f;
    uStack_c4 = 0x67;
    uStack_c3 = 0x6c;
    uStack_c2 = 0;
    uVar8 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,1);
    *(uint *)(param_1 + 0x7c) = uVar8;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
      uVar8 = *(uint *)(param_1 + 0x7c);
    }
    *(uint *)(param_1 + 0x84) = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    uStack_c2 = 0;
    uStack_c1 = 0;
    uStack_c0 = 0;
    uStack_bf = 0;
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x18;
    uStack_c7 = 0x6972;
    uStack_c5 = 99;
    uStack_c4 = 0x74;
    uStack_cf = 0x5f676266;
    uStack_cb = 0x72;
    uStack_ca = 0x65;
    uStack_c9 = 0x73;
    uStack_c8 = 0x74;
    uStack_c3 = 0;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,0);
    *(undefined4 *)(param_1 + 0x80) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    uStack_bd = 0;
    uStack_bc = 0;
    local_d0 = (Value)0x22;
    uStack_c7 = 0x6968;
    uStack_c5 = 0x74;
    uStack_c4 = 0x65;
    uStack_c3 = 0x5f;
    uStack_c2 = 0x6c;
    uStack_c1 = 0x69;
    uStack_c0 = 0x73;
    uStack_cf = 0x72616573;
    uStack_cb = 99;
    uStack_ca = 0x68;
    uStack_c9 = 0x5f;
    uStack_c8 = 0x77;
    uStack_bf = 0x74;
    uVar7 = GPA::getJsonValue((Value *)&local_a0,(string *)&local_d0,8);
    *(undefined4 *)(param_1 + 0x70) = uVar7;
    if (((byte)local_d0 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))))
      ;
    }
    puVar10 = operator_new(0x78);
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = &PTR____shared_ptr_emplace_001eac40;
    puVar10[4] = 0;
    puVar10[3] = puVar10 + 4;
    puVar10[7] = 0;
    puVar10[5] = 0;
    puVar10[6] = puVar10 + 7;
    puVar10[10] = 0;
    puVar10[8] = 0;
    puVar10[9] = puVar10 + 10;
    puVar10[0xe] = 0;
    puVar10[0xd] = 0;
    puVar10[0xb] = 0;
    puVar10[0xc] = puVar10 + 0xd;
    plVar17 = *(long **)(param_1 + 0x1f8);
    *(undefined8 **)(param_1 + 0x1f0) = puVar10 + 3;
    *(undefined8 **)(param_1 + 0x1f8) = puVar10;
    if (plVar17 != (long *)0x0) {
      LOAcquire();
      lVar5 = plVar17[1];
      plVar17[1] = lVar5 + -1;
      LORelease();
      if (lVar5 == 0) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        std::__shared_weak_count::__release_weak();
      }
    }
    uVar9 = Json::Value::isMember((Value *)&local_a0,"white_list");
    if ((uVar9 & 1) != 0) {
      local_b0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uStack_c3 = 0;
      uStack_c2 = 0;
      uStack_c1 = 0;
      local_d0 = (Value)0x0;
      uStack_cf = 0;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c9 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_bd = 0;
      uStack_bc = 0;
      pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,"white_list");
      Json::Value::Value(&local_d0,pVVar11);
      uVar9 = Json::Value::empty(&local_d0);
      if (((uVar9 & 1) == 0) && (uVar9 = Json::Value::isArray(&local_d0), (uVar9 & 1) != 0)) {
        local_118 = (__tree_end_node *)0x0;
        local_110 = (string *)0x0;
        Json::Value::begin();
        local_130 = (__tree_end_node *)0x0;
        uStack_128 = 0;
        Json::Value::end();
        while (uVar9 = Json::ValueIteratorBase::isEqual
                                 ((ValueIteratorBase *)&local_118,(ValueIteratorBase *)&local_130),
              (uVar9 & 1) == 0) {
          local_e0 = 0;
          psStack_f8 = (string *)0x0;
          local_100 = (string *)0x0;
          uStack_e8 = 0;
          local_f0 = 0;
          pVVar11 = (Value *)Json::ValueIteratorBase::deref((ValueIteratorBase *)&local_118);
          Json::Value::Value((Value *)&local_100,pVVar11);
          p_Var18 = *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
                     (param_1 + 0x1f0);
          Json::Value::asString();
          local_148 = (__tree_end_node *)0x0;
          pp_Var12 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                     __find_equal<std::string>(p_Var18,&local_148,(string *)&local_190);
          if (*pp_Var12 == (__tree_node_base *)0x0) {
            p_Var13 = operator_new(0x38);
            pcVar1 = local_180;
            uVar9 = uStack_188;
            uStack_188 = 0;
            local_180 = (char *)0x0;
            *(char **)(p_Var13 + 0x30) = pcVar1;
            *(ulong *)(p_Var13 + 0x28) = uVar9;
            *(ulong *)(p_Var13 + 0x20) = local_190;
            local_190 = 0;
            *(undefined8 *)p_Var13 = 0;
            *(undefined8 *)(p_Var13 + 8) = 0;
            *(__tree_end_node **)(p_Var13 + 0x10) = local_148;
            *pp_Var12 = p_Var13;
            if (**(long **)p_Var18 != 0) {
              *(long *)p_Var18 = **(long **)p_Var18;
              p_Var13 = *pp_Var12;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(p_Var18 + 8),p_Var13);
            *(long *)(p_Var18 + 0x10) = *(long *)(p_Var18 + 0x10) + 1;
          }
          if ((local_190 & 1) != 0) {
            operator_delete(local_180);
          }
          Json::Value::~Value((Value *)&local_100);
          Json::ValueIteratorBase::increment((ValueIteratorBase *)&local_118);
        }
      }
      Json::Value::~Value(&local_d0);
    }
    uVar9 = Json::Value::isMember((Value *)&local_a0,"black_list");
    if ((uVar9 & 1) != 0) {
      local_b0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uStack_c3 = 0;
      uStack_c2 = 0;
      uStack_c1 = 0;
      local_d0 = (Value)0x0;
      uStack_cf = 0;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c9 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_bd = 0;
      uStack_bc = 0;
      pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,"black_list");
      Json::Value::Value(&local_d0,pVVar11);
      uVar9 = Json::Value::empty(&local_d0);
      if (((uVar9 & 1) == 0) && (uVar9 = Json::Value::isArray(&local_d0), (uVar9 & 1) != 0)) {
        local_118 = (__tree_end_node *)0x0;
        local_110 = (string *)0x0;
        Json::Value::begin();
        local_130 = (__tree_end_node *)0x0;
        uStack_128 = 0;
        Json::Value::end();
        while (uVar9 = Json::ValueIteratorBase::isEqual
                                 ((ValueIteratorBase *)&local_118,(ValueIteratorBase *)&local_130),
              (uVar9 & 1) == 0) {
          local_e0 = 0;
          psStack_f8 = (string *)0x0;
          local_100 = (string *)0x0;
          uStack_e8 = 0;
          local_f0 = 0;
          pVVar11 = (Value *)Json::ValueIteratorBase::deref((ValueIteratorBase *)&local_118);
          Json::Value::Value((Value *)&local_100,pVVar11);
          lVar5 = *(long *)(param_1 + 0x1f0);
          p_Var18 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                    (lVar5 + 0x18);
          Json::Value::asString();
          local_148 = (__tree_end_node *)0x0;
          pp_Var12 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                     __find_equal<std::string>(p_Var18,&local_148,(string *)&local_190);
          if (*pp_Var12 == (__tree_node_base *)0x0) {
            p_Var13 = operator_new(0x38);
            pcVar1 = local_180;
            uVar9 = uStack_188;
            uStack_188 = 0;
            local_180 = (char *)0x0;
            *(char **)(p_Var13 + 0x30) = pcVar1;
            *(ulong *)(p_Var13 + 0x28) = uVar9;
            *(ulong *)(p_Var13 + 0x20) = local_190;
            local_190 = 0;
            *(undefined8 *)p_Var13 = 0;
            *(undefined8 *)(p_Var13 + 8) = 0;
            *(__tree_end_node **)(p_Var13 + 0x10) = local_148;
            *pp_Var12 = p_Var13;
            if (**(long **)p_Var18 != 0) {
              *(long *)p_Var18 = **(long **)p_Var18;
              p_Var13 = *pp_Var12;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(lVar5 + 0x20),p_Var13);
            *(long *)(lVar5 + 0x28) = *(long *)(lVar5 + 0x28) + 1;
          }
          if ((local_190 & 1) != 0) {
            operator_delete(local_180);
          }
          Json::Value::~Value((Value *)&local_100);
          Json::ValueIteratorBase::increment((ValueIteratorBase *)&local_118);
        }
      }
      Json::Value::~Value(&local_d0);
    }
    uVar9 = Json::Value::isMember((Value *)&local_a0,"bind_list");
    if ((uVar9 & 1) != 0) {
      local_b0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uStack_c3 = 0;
      uStack_c2 = 0;
      uStack_c1 = 0;
      local_d0 = (Value)0x0;
      uStack_cf = 0;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c9 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_bd = 0;
      uStack_bc = 0;
      pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,"bind_list");
      Json::Value::Value(&local_d0,pVVar11);
      local_100 = (string *)0x0;
      psStack_f8 = (string *)0x0;
      local_f0 = 0;
      Json::Value::getMemberNames();
      psVar4 = psStack_f8;
      psVar20 = local_100;
      for (psVar19 = local_100; local_100 = psVar20, psVar19 != psVar4; psVar19 = psVar19 + 0x18) {
        local_190 = 0;
        uStack_188 = 0;
        local_180 = (char *)0x0;
        std::string::string((string *)&local_190,psVar19);
        uStack_128 = 0;
        local_130 = (__tree_end_node *)0xffffffff;
        Json::Value::operator[](&local_d0,(string *)&local_190);
        this_00 = (TaskManager *)Json::Value::asString();
        uVar9 = parseBindType(this_00,(string *)&local_118,(BindType *)&local_130);
        if (((ulong)local_118 & 1) != 0) {
          operator_delete(local_108);
        }
        if ((uVar9 & 1) != 0) {
          lVar5 = *(long *)(param_1 + 0x1f0);
          p_Var18 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                    (lVar5 + 0x30);
          local_118 = (__tree_end_node *)0x0;
          pp_Var12 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                     __find_equal<std::string>(p_Var18,&local_118,(string *)&local_190);
          p_Var13 = *pp_Var12;
          if (p_Var13 == (__tree_node_base *)0x0) {
            p_Var13 = operator_new(0x48);
            std::string::string((string *)(p_Var13 + 0x20),(string *)&local_190);
            *(undefined8 *)(p_Var13 + 0x38) = 0;
            *(undefined8 *)(p_Var13 + 0x40) = 0;
            *(undefined8 *)p_Var13 = 0;
            *(undefined8 *)(p_Var13 + 8) = 0;
            *(__tree_end_node **)(p_Var13 + 0x10) = local_118;
            *pp_Var12 = p_Var13;
            p_Var15 = p_Var13;
            if (**(long **)p_Var18 != 0) {
              *(long *)p_Var18 = **(long **)p_Var18;
              p_Var15 = *pp_Var12;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(lVar5 + 0x38),p_Var15);
            *(long *)(lVar5 + 0x40) = *(long *)(lVar5 + 0x40) + 1;
          }
          *(undefined8 *)(p_Var13 + 0x40) = uStack_128;
          *(__tree_end_node **)(p_Var13 + 0x38) = local_130;
        }
        if ((local_190 & 1) != 0) {
          operator_delete(local_180);
        }
        psVar20 = local_100;
      }
      psVar19 = psStack_f8;
      if (psVar20 != (string *)0x0) {
        while (psVar4 = psVar19, psVar4 != psVar20) {
          psVar19 = psVar4 + -0x18;
          if (((byte)*psVar19 & 1) != 0) {
            operator_delete(*(void **)(psVar4 + -8));
          }
        }
        psStack_f8 = psVar20;
        operator_delete(local_100);
      }
      Json::Value::~Value(&local_d0);
    }
    uVar9 = Json::Value::isMember((Value *)&local_a0,"pipeline");
    if ((uVar9 & 1) != 0) {
      local_b0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uStack_c3 = 0;
      uStack_c2 = 0;
      uStack_c1 = 0;
      local_d0 = (Value)0x0;
      uStack_cf = 0;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c9 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_bd = 0;
      uStack_bc = 0;
      pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,"pipeline");
      Json::Value::Value(&local_d0,pVVar11);
      local_100 = (string *)0x0;
      psStack_f8 = (string *)0x0;
      local_f0 = 0;
      Json::Value::getMemberNames();
      psVar19 = psStack_f8;
      if (local_100 != psStack_f8) {
        psVar20 = local_100;
        do {
          local_190 = 0;
          uStack_188 = 0;
          local_180 = (char *)0x0;
          std::string::string((string *)&local_190,psVar20);
          local_118 = (__tree_end_node *)0x0;
          local_110 = (string *)0x0;
          local_108 = (string *)0x0;
          Json::Value::operator[](&local_d0,(string *)&local_190);
          Json::Value::asString();
          lVar5 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     *)(*(long *)(param_1 + 0x1f0) + 0x48),(string *)&local_118);
          lVar21 = *(long *)(param_1 + 0x1f0);
          p_Var18 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                    (lVar21 + 0x48);
          if (lVar21 + 0x50 == lVar5) {
            pcVar1 = (char *)((ulong)&local_190 | 1);
            if ((local_190 & 1) != 0) {
              pcVar1 = local_180;
            }
            iVar6 = atoi(pcVar1);
            piVar14 = operator_new(4);
            *piVar14 = iVar6;
            local_130 = (__tree_end_node *)0x0;
            pp_Var12 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                       __find_equal<std::string>(p_Var18,&local_130,(string *)&local_118);
            p_Var13 = *pp_Var12;
            if (p_Var13 == (__tree_node_base *)0x0) {
              p_Var13 = operator_new(0x50);
              std::string::string((string *)(p_Var13 + 0x20),(string *)&local_118);
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x40) = 0;
              *(undefined8 *)(p_Var13 + 0x48) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(__tree_end_node **)(p_Var13 + 0x10) = local_130;
              *pp_Var12 = p_Var13;
              p_Var15 = p_Var13;
              if (**(long **)p_Var18 != 0) {
                *(long *)p_Var18 = **(long **)p_Var18;
                p_Var15 = *pp_Var12;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(lVar21 + 0x50),p_Var15);
              *(long *)(lVar21 + 0x58) = *(long *)(lVar21 + 0x58) + 1;
            }
            std::vector<int,std::allocator<int>>::assign<int*>
                      ((vector<int,std::allocator<int>> *)(p_Var13 + 0x38),piVar14,piVar14 + 1);
            operator_delete(piVar14);
          }
          else {
            local_130 = (__tree_end_node *)0x0;
            pp_Var12 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                       __find_equal<std::string>(p_Var18,&local_130,(string *)&local_118);
            p_Var13 = *pp_Var12;
            if (p_Var13 == (__tree_node_base *)0x0) {
              p_Var13 = operator_new(0x50);
              std::string::string((string *)(p_Var13 + 0x20),(string *)&local_118);
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x40) = 0;
              *(undefined8 *)(p_Var13 + 0x48) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(__tree_end_node **)(p_Var13 + 0x10) = local_130;
              *pp_Var12 = p_Var13;
              p_Var15 = p_Var13;
              if (**(long **)p_Var18 != 0) {
                *(long *)p_Var18 = **(long **)p_Var18;
                p_Var15 = *pp_Var12;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(lVar21 + 0x50),p_Var15);
              *(long *)(lVar21 + 0x58) = *(long *)(lVar21 + 0x58) + 1;
            }
            pcVar1 = (char *)((ulong)&local_190 | 1);
            if ((local_190 & 1) != 0) {
              pcVar1 = local_180;
            }
            iVar6 = atoi(pcVar1);
            local_130 = (__tree_end_node *)CONCAT44(local_130._4_4_,iVar6);
            if (*(int **)(p_Var13 + 0x40) < *(int **)(p_Var13 + 0x48)) {
              **(int **)(p_Var13 + 0x40) = iVar6;
              *(long *)(p_Var13 + 0x40) = *(long *)(p_Var13 + 0x40) + 4;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)(p_Var13 + 0x38),
                         (uint *)&local_130);
            }
          }
          if (((ulong)local_118 & 1) != 0) {
            operator_delete(local_108);
          }
          if ((local_190 & 1) != 0) {
            operator_delete(local_180);
          }
          psVar20 = psVar20 + 0x18;
        } while (psVar19 != psVar20);
      }
      psVar19 = local_100;
      psVar20 = psStack_f8;
      if (local_100 != (string *)0x0) {
        while (psVar4 = psVar20, psVar4 != psVar19) {
          psVar20 = psVar4 + -0x18;
          if (((byte)*psVar20 & 1) != 0) {
            operator_delete(*(void **)(psVar4 + -8));
          }
        }
        psStack_f8 = psVar19;
        operator_delete(local_100);
      }
      Json::Value::~Value(&local_d0);
    }
    if ((1 < DAT_001f0800) && (uVar8 = atrace_get_enabled_tags(), (uVar8 >> 1 & 1) != 0)) {
      atrace_begin_body("GetWhiteList");
    }
    getWhiteListByConfig((TaskManager *)param_1);
    if ((1 < DAT_001f0800) && (uVar8 = atrace_get_enabled_tags(), (uVar8 >> 1 & 1) != 0)) {
      atrace_end_body();
    }
    uVar9 = Json::Value::isMember((Value *)&local_a0,"system_process");
    if ((uVar9 & 1) != 0) {
      local_b0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uStack_c3 = 0;
      uStack_c2 = 0;
      uStack_c1 = 0;
      local_d0 = (Value)0x0;
      uStack_cf = 0;
      uStack_cb = 0;
      uStack_ca = 0;
      uStack_c9 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_bf = 0;
      uStack_bd = 0;
      uStack_bc = 0;
      pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,"system_process");
      Json::Value::Value(&local_d0,pVVar11);
      local_118 = (__tree_end_node *)0x0;
      local_110 = (string *)0x0;
      local_108 = (string *)0x0;
      uVar9 = Json::Value::isArray(&local_d0);
      if ((uVar9 & 1) != 0) {
        local_130 = (__tree_end_node *)0x0;
        uStack_128 = 0;
        Json::Value::begin();
        local_148 = (__tree_end_node *)0x0;
        local_140 = (__tree_end_node *)0x0;
        Json::Value::end();
        while (uVar9 = Json::ValueIteratorBase::isEqual
                                 ((ValueIteratorBase *)&local_130,(ValueIteratorBase *)&local_148),
              (uVar9 & 1) == 0) {
          local_e0 = 0;
          psStack_f8 = (string *)0x0;
          local_100 = (string *)0x0;
          uStack_e8 = 0;
          local_f0 = 0;
          pVVar11 = (Value *)Json::ValueIteratorBase::deref((ValueIteratorBase *)&local_130);
          Json::Value::Value((Value *)&local_100,pVVar11);
          Json::Value::asString();
          if (local_110 < local_108) {
            *(char **)(local_110 + 0x10) = local_180;
            *(ulong *)(local_110 + 8) = uStack_188;
            *(ulong *)local_110 = local_190;
            local_110 = local_110 + 0x18;
          }
          else {
            std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                      ((vector<std::string,std::allocator<std::string>> *)&local_118,
                       (string *)&local_190);
            if ((local_190 & 1) != 0) {
              operator_delete(local_180);
            }
          }
          Json::Value::~Value((Value *)&local_100);
          Json::ValueIteratorBase::increment((ValueIteratorBase *)&local_130);
        }
      }
      psVar19 = local_110;
      if (local_118 != (__tree_end_node *)local_110) {
        psVar20 = (string *)local_118;
        do {
          local_130 = (__tree_end_node *)0x0;
          uStack_128 = 0;
          local_120 = (GPA *)0x0;
          std::string::string((string *)&local_130,psVar20);
          uVar9 = Json::Value::isMember((Value *)&local_a0,(string *)&local_130);
          if ((uVar9 & 1) != 0) {
            this = (GPA *)((ulong)&local_130 | 1);
            if (((ulong)local_130 & 1) != 0) {
              this = local_120;
            }
            local_148 = (__tree_end_node *)0x0;
            local_140 = (__tree_end_node *)0x0;
            local_138 = 0;
            GPA::getPidByName(this,(char *)0x0,1,SUB81(in_x3,0));
            if (local_148 != local_140) {
              uVar7 = *(undefined4 *)(local_140 + -4);
              local_e0 = 0;
              psStack_f8 = (string *)0x0;
              local_100 = (string *)0x0;
              uStack_e8 = 0;
              local_f0 = 0;
              pVVar11 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_130);
              Json::Value::Value((Value *)&local_100,pVVar11);
              uVar9 = Json::Value::isArray((Value *)&local_100);
              if ((uVar9 & 1) != 0) {
                local_158 = 0;
                uStack_150 = 0;
                Json::Value::begin();
                local_168 = 0;
                uStack_160 = 0;
                Json::Value::end();
                while (uVar9 = Json::ValueIteratorBase::isEqual
                                         ((ValueIteratorBase *)&local_158,
                                          (ValueIteratorBase *)&local_168), (uVar9 & 1) == 0) {
                  local_170 = 0;
                  uStack_188 = 0;
                  local_190 = 0;
                  uStack_178 = 0;
                  local_180 = (char *)0x0;
                  pVVar11 = (Value *)Json::ValueIteratorBase::deref((ValueIteratorBase *)&local_158)
                  ;
                  Json::Value::Value((Value *)&local_190,pVVar11);
                  Json::Value::asString();
                  setSystemWhiteList(param_1,uVar7,local_1a8);
                  if ((local_1a8[0] & 1) != 0) {
                    operator_delete(local_198);
                  }
                  Json::Value::~Value((Value *)&local_190);
                  Json::ValueIteratorBase::increment((ValueIteratorBase *)&local_158);
                }
              }
              Json::Value::~Value((Value *)&local_100);
            }
            if (local_148 != (__tree_end_node *)0x0) {
              local_140 = local_148;
              operator_delete(local_148);
            }
          }
          if (((ulong)local_130 & 1) != 0) {
            operator_delete(local_120);
          }
          psVar20 = psVar20 + 0x18;
        } while (psVar20 != psVar19);
      }
      p_Var3 = local_118;
      psVar19 = local_110;
      if (local_118 != (__tree_end_node *)0x0) {
        while (psVar20 = psVar19, psVar20 != (string *)p_Var3) {
          psVar19 = psVar20 + -0x18;
          if (((byte)*psVar19 & 1) != 0) {
            operator_delete(*(void **)(psVar20 + -8));
          }
        }
        local_110 = (string *)p_Var3;
        operator_delete(local_118);
      }
      Json::Value::~Value(&local_d0);
    }
    if (-1 < DAT_001f0800) {
      GPA::jsonToString((Value *)&local_a0);
      uVar9 = (ulong)&local_d0 | 1;
      if (((byte)local_d0 & 1) != 0) {
        uVar9 = CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0)));
      }
      __android_log_print(4,"gameoptHal->TaskManager","Game Zone config: %s",uVar9);
      if (((byte)local_d0 & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_bc,CONCAT13(uStack_bd,CONCAT21(uStack_bf,uStack_c0))
                                        ));
      }
    }
    uVar16 = 0;
  }
  Json::Value::~Value((Value *)&local_a0);
LAB_00135fc0:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar16;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

