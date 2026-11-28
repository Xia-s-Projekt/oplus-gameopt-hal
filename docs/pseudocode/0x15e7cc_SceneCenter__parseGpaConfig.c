
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* SceneCenter::parseGpaConfig(Json::Value&, int) */

void __thiscall SceneCenter::parseGpaConfig(SceneCenter *this,Value *param_1,int param_2)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  uint uVar1;
  uint uVar2;
  string sVar3;
  long lVar4;
  string *psVar5;
  __tree_node *p_Var6;
  void *pvVar7;
  vector vVar8;
  undefined2 uVar9;
  undefined1 uVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  SceneCenter *pSVar16;
  InfoReader *pIVar17;
  uint *puVar18;
  uint *puVar19;
  Value *pVVar20;
  __tree_node_base **pp_Var21;
  __tree_node_base *p_Var22;
  ulong uVar23;
  long lVar24;
  byte *pbVar25;
  string *psVar26;
  __tree_node *p_Var27;
  __tree_node *p_Var28;
  ulong uVar29;
  byte *pbVar30;
  char *pcVar31;
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *this_01;
  string *psVar32;
  __tree_node *p_Var33;
  __tree_node_base *p_Var34;
  __tree_node_base *p_Var35;
  __tree_node_base *p_Var36;
  string *psVar37;
  SceneCenter *pSVar38;
  SceneCenter *pSVar39;
  __tree_node_base *p_Var40;
  byte *pbVar41;
  __tree_node_base *p_Var42;
  undefined8 uVar43;
  ulong local_430;
  undefined8 uStack_428;
  void *local_420;
  Value local_418 [7];
  undefined1 local_411;
  undefined8 local_410;
  void *local_408;
  ulong local_400;
  undefined8 uStack_3f8;
  void *local_3f0;
  ulong local_3e8;
  undefined8 uStack_3e0;
  void *local_3d8;
  Value local_3d0 [7];
  undefined1 local_3c9;
  undefined8 local_3c8;
  void *local_3c0;
  ulong local_3b8;
  undefined8 uStack_3b0;
  void *local_3a8;
  ulong local_3a0;
  undefined8 uStack_398;
  void *local_390;
  Value local_388 [7];
  undefined1 local_381;
  undefined8 local_380;
  void *local_378;
  ulong local_370;
  undefined8 uStack_368;
  void *local_360;
  ulong local_358;
  undefined8 uStack_350;
  void *local_348;
  Value local_340 [7];
  undefined1 local_339;
  undefined8 local_338;
  void *local_330;
  ulong local_328;
  undefined8 uStack_320;
  void *local_318;
  ulong local_310;
  undefined8 local_308;
  void *local_300;
  __tree_end_node *local_2f8;
  undefined8 local_2f0;
  void *local_2e8;
  string *local_2e0;
  string *psStack_2d8;
  void *local_2d0;
  __tree_node *local_2c8;
  __tree_node *local_2c0;
  __tree_node *local_2b8;
  void *local_2b0;
  void *local_2a8;
  undefined8 local_2a0;
  __tree_node *local_298;
  __tree_node *local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  int *local_270;
  int *piStack_268;
  undefined8 uStack_260;
  string *local_258;
  string *local_250;
  undefined8 uStack_248;
  long *local_240;
  __tree_node_base *local_238;
  long local_230;
  undefined8 local_220;
  undefined8 uStack_218;
  __tree_node_base *local_210;
  __tree_node_base *local_208;
  long local_200;
  __tree_node **pp_Stack_1f8;
  __tree_node *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  uint *puStack_190;
  uint *local_188;
  uint *puStack_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  int local_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  vector local_128;
  undefined2 uStack_127;
  undefined1 uStack_125;
  undefined4 uStack_124;
  byte bStack_120;
  undefined1 uStack_11f;
  undefined5 uStack_11e;
  undefined1 uStack_119;
  string *local_118;
  void *local_110;
  undefined4 local_108 [2];
  byte local_100;
  undefined8 uStack_f8;
  void *local_f0;
  undefined4 local_e8 [2];
  byte local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined4 local_c8 [2];
  byte local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined4 local_a8 [2];
  byte local_a0;
  undefined8 uStack_98;
  void *local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_220 = 0x10100000000;
  uStack_218 = 1;
  pp_Stack_1f8 = &local_1f0;
  local_208 = (__tree_node_base *)0x0;
  local_200 = 0;
  local_1e8 = 0;
  local_1f0 = (__tree_node *)0x0;
  local_1e0 = 0xffffffff00000001;
  uStack_1d8 = 0x5500000000;
  local_1d0 = 0;
  local_210 = (__tree_node_base *)&local_208;
  local_154 = param_2;
  local_1c8 = operator_new(0x18);
  local_1c0 = local_1c8 + 3;
  local_1c8[1] = 0;
  *local_1c8 = 0x5f0000005f;
  local_1c8[2] = 0x6e;
  local_1b8 = local_1c0;
  local_1b0 = operator_new(0x1c);
  local_1a8 = (undefined8 *)((long)local_1b0 + 0x1c);
  local_1b0[1] = 0x6400000002;
  *local_1b0 = 0x6e00000000;
  *(undefined8 *)((long)local_1b0 + 0x14) = 0x7d0000005a;
  *(undefined8 *)((long)local_1b0 + 0xc) = 0x7d00000064;
  puStack_190 = (uint *)0x0;
  local_198 = 0;
  puStack_180 = (uint *)0x0;
  local_188 = (uint *)0x0;
  local_1a0 = local_1a8;
  local_178 = operator_new(0x10);
  local_170 = local_178 + 2;
  local_230 = 0;
  uStack_248 = 0;
  local_250 = (string *)0x0;
  local_238 = (__tree_node_base *)0x0;
  local_240 = (long *)0x0;
  local_178[1] = 1;
  *local_178 = 0x200000001;
  piStack_268 = (int *)0x0;
  local_270 = (int *)0x0;
  local_258 = (string *)0x0;
  uStack_260 = 0;
  uStack_278 = 0;
  local_280 = 0;
  local_168 = local_170;
  CommonModel::CommonModel((CommonModel *)&local_280);
  local_130 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  pSVar16 = (SceneCenter *)Json::Value::Value((Value *)&local_150,0);
  local_288 = 0;
  local_290 = (__tree_node *)0x0;
  psVar26 = (string *)&local_150;
  local_298 = (__tree_node *)&local_290;
  getParseArray(pSVar16,param_1,(map *)&local_298,(Value *)psVar26);
  local_2a8 = (void *)0x0;
  local_2b0 = (void *)0x0;
  local_2a0 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar17 = operator_new(0x130);
    InfoReader::InfoReader(pIVar17);
    DAT_001f1a90 = pIVar17;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  if (local_298 != (__tree_node *)&local_290) {
    this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
              (this + 0x1a0);
    pcVar31 = (char *)((ulong)&local_128 | 1);
    p_Var33 = local_298;
    do {
      if (((byte)p_Var33[0x20] & 1) == 0) goto switchD_0015eaf4_default;
      switch(*(undefined4 *)(p_Var33 + 0x1c)) {
      case 0:
        uVar23 = Json::Value::isMember(param_1,"mode");
        if ((uVar23 & 1) != 0) {
          Json::Value::operator[](param_1,"mode");
          Json::Value::asString();
          uVar23 = (ulong)((byte)local_128 >> 1);
          if (((byte)local_128 & 1) != 0) {
            uVar23 = CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
          }
          if (uVar23 == 4) {
            psVar26 = (string *)&DAT_00109f32;
            iVar12 = std::string::compare((ulong)&local_128,0,(char *)0xffffffffffffffff,0x109f32);
            bVar11 = iVar12 == 0;
          }
          else {
            bVar11 = false;
          }
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          if (bVar11) {
            local_220 = CONCAT44(local_220._4_4_,5);
          }
        }
        break;
      case 1:
        uVar23 = Json::Value::isMember(param_1,"ft");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"ft");
          iVar12 = Json::Value::asInt(pVVar20);
          local_220._0_5_ = CONCAT14(0 < iVar12,(undefined4)local_220);
        }
        break;
      case 2:
        uVar23 = Json::Value::isMember(param_1,"disable");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"disable");
          iVar12 = Json::Value::asInt(pVVar20);
          local_220._0_6_ = CONCAT15(iVar12 < 1,(undefined5)local_220);
        }
        break;
      case 3:
        uVar23 = Json::Value::isMember(param_1,"inters");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"inters");
          iVar12 = Json::Value::asInt(pVVar20);
          if (iVar12 < 2) {
            iVar12 = 1;
          }
          uStack_218 = CONCAT44(uStack_218._4_4_,iVar12);
        }
        break;
      case 4:
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_210,(__tree_node *)local_208);
        local_200 = 0;
        local_208 = (__tree_node_base *)0x0;
        local_210 = (__tree_node_base *)&local_208;
        uVar23 = Json::Value::isMember(param_1,"sm");
        if ((uVar23 & 1) != 0) {
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6d73;
          uStack_125 = 0;
          uVar14 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          local_128 = (vector)0xff;
          uStack_127 = 0xffff;
          uStack_125 = 0xff;
          uStack_124 = 0xffffffff;
          bStack_120 = 0xff;
          uStack_11f = 0xff;
          uStack_11e = 0xffffffffff;
          uStack_119 = 0xff;
          p_Var34 = (__tree_node_base *)&local_208;
          p_Var35 = (__tree_node_base *)&local_208;
          p_Var36 = local_208;
          while (p_Var36 != (__tree_node_base *)0x0) {
            while (p_Var35 = p_Var36, 0 < *(int *)(p_Var35 + 0x1c)) {
              p_Var34 = p_Var35;
              p_Var36 = *(__tree_node_base **)p_Var35;
              if (*(__tree_node_base **)p_Var35 == (__tree_node_base *)0x0) {
                lVar24 = *(long *)p_Var35;
                goto joined_r0x0016003c;
              }
            }
            if (-1 < *(int *)(p_Var35 + 0x1c)) break;
            p_Var34 = p_Var35 + 8;
            p_Var36 = *(__tree_node_base **)p_Var34;
          }
          lVar24 = *(long *)p_Var34;
joined_r0x0016003c:
          if (lVar24 == 0) {
            p_Var36 = operator_new(0x30);
            *(undefined4 *)(p_Var36 + 0x1c) = 0;
            *(ulong *)(p_Var36 + 0x28) =
                 CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
            *(ulong *)(p_Var36 + 0x20) =
                 CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            *(undefined8 *)p_Var36 = 0;
            *(undefined8 *)(p_Var36 + 8) = 0;
            *(__tree_node_base **)(p_Var36 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var34 = p_Var36;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var36 = *(__tree_node_base **)p_Var34;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var36);
            local_200 = local_200 + 1;
          }
          p_Var34 = (__tree_node_base *)0x0;
          p_Var40 = local_208;
          p_Var36 = (__tree_node_base *)&local_208;
          p_Var35 = (__tree_node_base *)&local_208;
          if (local_208 != (__tree_node_base *)0x0) {
            do {
              while (p_Var35 = p_Var40, *(int *)(p_Var35 + 0x1c) < 1) {
                if (-1 < *(int *)(p_Var35 + 0x1c)) goto LAB_001600cc;
                p_Var36 = p_Var35 + 8;
                p_Var40 = *(__tree_node_base **)p_Var36;
                if (*(__tree_node_base **)p_Var36 == (__tree_node_base *)0x0) goto LAB_001600cc;
              }
              p_Var40 = *(__tree_node_base **)p_Var35;
              p_Var36 = p_Var35;
            } while (*(__tree_node_base **)p_Var35 != (__tree_node_base *)0x0);
LAB_001600cc:
            p_Var34 = *(__tree_node_base **)p_Var36;
          }
          if (p_Var34 == (__tree_node_base *)0x0) {
            p_Var34 = operator_new(0x30);
            *(undefined4 *)(p_Var34 + 0x1c) = 0;
            *(undefined8 *)(p_Var34 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var34 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var34 = 0;
            *(undefined8 *)(p_Var34 + 8) = 0;
            *(__tree_node_base **)(p_Var34 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var36 = p_Var34;
            p_Var35 = p_Var34;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var35 = *(__tree_node_base **)p_Var36;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var35);
            local_200 = local_200 + 1;
          }
          *(undefined4 *)(p_Var34 + 0x2c) = uVar14;
        }
        uVar23 = Json::Value::isMember(param_1,"cl");
        if (((uVar23 & 1) != 0) || (uVar23 = Json::Value::isMember(param_1,"ch"), (uVar23 & 1) != 0)
           ) {
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (void *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6863;
          uStack_125 = 0;
          uVar14 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6c63;
          uStack_125 = 0;
          uVar15 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          local_128 = (vector)0xff;
          uStack_127 = 0xffff;
          uStack_125 = 0xff;
          uStack_124 = 0xffffffff;
          bStack_120 = 0xff;
          uStack_11f = 0xff;
          uStack_11e = 0xffffffffff;
          uStack_119 = 0xff;
          p_Var34 = (__tree_node_base *)&local_208;
          p_Var35 = (__tree_node_base *)&local_208;
          p_Var36 = local_208;
          while (p_Var36 != (__tree_node_base *)0x0) {
            while (p_Var35 = p_Var36, 1 < *(int *)(p_Var35 + 0x1c)) {
              p_Var34 = p_Var35;
              p_Var36 = *(__tree_node_base **)p_Var35;
              if (*(__tree_node_base **)p_Var35 == (__tree_node_base *)0x0) {
                lVar24 = *(long *)p_Var35;
                goto joined_r0x00160440;
              }
            }
            if (*(int *)(p_Var35 + 0x1c) == 1) break;
            p_Var34 = p_Var35 + 8;
            p_Var36 = *(__tree_node_base **)p_Var34;
          }
          lVar24 = *(long *)p_Var34;
joined_r0x00160440:
          p_Var36 = (__tree_node_base *)&local_208;
          p_Var42 = (__tree_node_base *)&local_208;
          p_Var40 = (__tree_node_base *)&local_208;
          if (lVar24 == 0) {
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 1;
            *(ulong *)(p_Var22 + 0x28) =
                 CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
            *(ulong *)(p_Var22 + 0x20) =
                 CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var22 = *(__tree_node_base **)p_Var34;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var22);
            local_200 = local_200 + 1;
            p_Var34 = local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_001603fc;
LAB_00160508:
            p_Var34 = local_208;
            p_Var35 = (__tree_node_base *)&local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_00160490;
LAB_00160518:
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 1;
            *(undefined8 *)(p_Var22 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var22 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var42 = p_Var22;
            p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var34 = *(__tree_node_base **)p_Var42;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var34);
            local_200 = local_200 + 1;
            *(undefined4 *)(p_Var22 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          else {
            p_Var34 = local_208;
            if (local_208 == (__tree_node_base *)0x0) goto LAB_00160508;
LAB_001603fc:
            do {
              while (p_Var35 = p_Var34, *(int *)(p_Var35 + 0x1c) < 2) {
                if (*(int *)(p_Var35 + 0x1c) == 1) goto LAB_00160488;
                p_Var42 = p_Var35 + 8;
                p_Var34 = *(__tree_node_base **)p_Var42;
                if (*(__tree_node_base **)p_Var42 == (__tree_node_base *)0x0) goto LAB_00160488;
              }
              p_Var34 = *(__tree_node_base **)p_Var35;
              p_Var42 = p_Var35;
            } while (*(__tree_node_base **)p_Var35 != (__tree_node_base *)0x0);
LAB_00160488:
            p_Var34 = *(__tree_node_base **)p_Var42;
            if (p_Var34 == (__tree_node_base *)0x0) goto LAB_00160518;
LAB_00160490:
            *(undefined4 *)(p_Var34 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          while (p_Var34 != (__tree_node_base *)0x0) {
            while (p_Var40 = p_Var34, 1 < *(int *)(p_Var40 + 0x1c)) {
              p_Var36 = p_Var40;
              p_Var34 = *(__tree_node_base **)p_Var40;
              if (*(__tree_node_base **)p_Var40 == (__tree_node_base *)0x0) goto LAB_0016058c;
            }
            if (*(int *)(p_Var40 + 0x1c) == 1) break;
            p_Var36 = p_Var40 + 8;
            p_Var34 = *(__tree_node_base **)(p_Var40 + 8);
          }
LAB_0016058c:
          p_Var34 = *(__tree_node_base **)p_Var36;
          if (p_Var34 == (__tree_node_base *)0x0) {
            p_Var34 = operator_new(0x30);
            *(undefined4 *)(p_Var34 + 0x1c) = 1;
            *(undefined8 *)(p_Var34 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var34 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var34 = 0;
            *(undefined8 *)(p_Var34 + 8) = 0;
            *(__tree_node_base **)(p_Var34 + 0x10) = p_Var40;
            *(__tree_node_base **)p_Var36 = p_Var34;
            p_Var35 = p_Var34;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var35 = *(__tree_node_base **)p_Var36;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var35);
            local_200 = local_200 + 1;
          }
          *(undefined4 *)(p_Var34 + 0x28) = uVar15;
        }
        uVar23 = Json::Value::isMember(param_1,"tl");
        if (((uVar23 & 1) != 0) || (uVar23 = Json::Value::isMember(param_1,"th"), (uVar23 & 1) != 0)
           ) {
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (void *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6874;
          uStack_125 = 0;
          uVar14 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6c74;
          uStack_125 = 0;
          uVar15 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          local_128 = (vector)0xff;
          uStack_127 = 0xffff;
          uStack_125 = 0xff;
          uStack_124 = 0xffffffff;
          bStack_120 = 0xff;
          uStack_11f = 0xff;
          uStack_11e = 0xffffffffff;
          uStack_119 = 0xff;
          p_Var34 = (__tree_node_base *)&local_208;
          p_Var35 = (__tree_node_base *)&local_208;
          p_Var36 = local_208;
          while (p_Var36 != (__tree_node_base *)0x0) {
            while (p_Var35 = p_Var36, 2 < *(int *)(p_Var35 + 0x1c)) {
              p_Var34 = p_Var35;
              p_Var36 = *(__tree_node_base **)p_Var35;
              if (*(__tree_node_base **)p_Var35 == (__tree_node_base *)0x0) {
                lVar24 = *(long *)p_Var35;
                goto joined_r0x00160754;
              }
            }
            if (*(int *)(p_Var35 + 0x1c) == 2) break;
            p_Var34 = p_Var35 + 8;
            p_Var36 = *(__tree_node_base **)p_Var34;
          }
          lVar24 = *(long *)p_Var34;
joined_r0x00160754:
          p_Var36 = (__tree_node_base *)&local_208;
          p_Var42 = (__tree_node_base *)&local_208;
          p_Var40 = (__tree_node_base *)&local_208;
          if (lVar24 == 0) {
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 2;
            *(ulong *)(p_Var22 + 0x28) =
                 CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
            *(ulong *)(p_Var22 + 0x20) =
                 CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var22 = *(__tree_node_base **)p_Var34;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var22);
            local_200 = local_200 + 1;
            p_Var34 = local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_00160710;
LAB_0016081c:
            p_Var34 = local_208;
            p_Var35 = (__tree_node_base *)&local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_001607a4;
LAB_0016082c:
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 2;
            *(undefined8 *)(p_Var22 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var22 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var42 = p_Var22;
            p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var34 = *(__tree_node_base **)p_Var42;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var34);
            local_200 = local_200 + 1;
            *(undefined4 *)(p_Var22 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          else {
            p_Var34 = local_208;
            if (local_208 == (__tree_node_base *)0x0) goto LAB_0016081c;
LAB_00160710:
            do {
              while (p_Var35 = p_Var34, *(int *)(p_Var35 + 0x1c) < 3) {
                if (*(int *)(p_Var35 + 0x1c) == 2) goto LAB_0016079c;
                p_Var42 = p_Var35 + 8;
                p_Var34 = *(__tree_node_base **)p_Var42;
                if (*(__tree_node_base **)p_Var42 == (__tree_node_base *)0x0) goto LAB_0016079c;
              }
              p_Var34 = *(__tree_node_base **)p_Var35;
              p_Var42 = p_Var35;
            } while (*(__tree_node_base **)p_Var35 != (__tree_node_base *)0x0);
LAB_0016079c:
            p_Var34 = *(__tree_node_base **)p_Var42;
            if (p_Var34 == (__tree_node_base *)0x0) goto LAB_0016082c;
LAB_001607a4:
            *(undefined4 *)(p_Var34 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          while (p_Var34 != (__tree_node_base *)0x0) {
            while (p_Var40 = p_Var34, 2 < *(int *)(p_Var40 + 0x1c)) {
              p_Var36 = p_Var40;
              p_Var34 = *(__tree_node_base **)p_Var40;
              if (*(__tree_node_base **)p_Var40 == (__tree_node_base *)0x0) goto LAB_001608a0;
            }
            if (*(int *)(p_Var40 + 0x1c) == 2) break;
            p_Var36 = p_Var40 + 8;
            p_Var34 = *(__tree_node_base **)(p_Var40 + 8);
          }
LAB_001608a0:
          p_Var34 = *(__tree_node_base **)p_Var36;
          if (p_Var34 == (__tree_node_base *)0x0) {
            p_Var34 = operator_new(0x30);
            *(undefined4 *)(p_Var34 + 0x1c) = 2;
            *(undefined8 *)(p_Var34 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var34 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var34 = 0;
            *(undefined8 *)(p_Var34 + 8) = 0;
            *(__tree_node_base **)(p_Var34 + 0x10) = p_Var40;
            *(__tree_node_base **)p_Var36 = p_Var34;
            p_Var35 = p_Var34;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var35 = *(__tree_node_base **)p_Var36;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var35);
            local_200 = local_200 + 1;
          }
          *(undefined4 *)(p_Var34 + 0x28) = uVar15;
        }
        uVar23 = Json::Value::isMember(param_1,"gm");
        if (((uVar23 & 1) != 0) || (uVar23 = Json::Value::isMember(param_1,"gf"), (uVar23 & 1) != 0)
           ) {
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (void *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6d67;
          uStack_125 = 0;
          uVar14 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          local_128 = (vector)0x4;
          uStack_127 = 0x6667;
          uStack_125 = 0;
          uVar15 = GPA::getJsonValue(param_1,(string *)&local_128,-1);
          if (((byte)local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          local_128 = (vector)0xff;
          uStack_127 = 0xffff;
          uStack_125 = 0xff;
          uStack_124 = 0xffffffff;
          bStack_120 = 0xff;
          uStack_11f = 0xff;
          uStack_11e = 0xffffffffff;
          uStack_119 = 0xff;
          p_Var34 = (__tree_node_base *)&local_208;
          p_Var35 = (__tree_node_base *)&local_208;
          p_Var36 = local_208;
          while (p_Var36 != (__tree_node_base *)0x0) {
            while (p_Var35 = p_Var36, 3 < *(int *)(p_Var35 + 0x1c)) {
              p_Var34 = p_Var35;
              p_Var36 = *(__tree_node_base **)p_Var35;
              if (*(__tree_node_base **)p_Var35 == (__tree_node_base *)0x0) {
                lVar24 = *(long *)p_Var35;
                goto joined_r0x00160a68;
              }
            }
            if (*(int *)(p_Var35 + 0x1c) == 3) break;
            p_Var34 = p_Var35 + 8;
            p_Var36 = *(__tree_node_base **)p_Var34;
          }
          lVar24 = *(long *)p_Var34;
joined_r0x00160a68:
          p_Var36 = (__tree_node_base *)&local_208;
          p_Var42 = (__tree_node_base *)&local_208;
          p_Var40 = (__tree_node_base *)&local_208;
          if (lVar24 == 0) {
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 3;
            *(ulong *)(p_Var22 + 0x28) =
                 CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
            *(ulong *)(p_Var22 + 0x20) =
                 CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var22 = *(__tree_node_base **)p_Var34;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var22);
            local_200 = local_200 + 1;
            p_Var34 = local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_00160a24;
LAB_00160b30:
            p_Var34 = local_208;
            p_Var35 = (__tree_node_base *)&local_208;
            if (local_208 != (__tree_node_base *)0x0) goto LAB_00160ab8;
LAB_00160b40:
            p_Var22 = operator_new(0x30);
            *(undefined4 *)(p_Var22 + 0x1c) = 3;
            *(undefined8 *)(p_Var22 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var22 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
            *(__tree_node_base **)(p_Var22 + 0x10) = p_Var35;
            *(__tree_node_base **)p_Var42 = p_Var22;
            p_Var34 = p_Var22;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var34 = *(__tree_node_base **)p_Var42;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var34);
            local_200 = local_200 + 1;
            *(undefined4 *)(p_Var22 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          else {
            p_Var34 = local_208;
            if (local_208 == (__tree_node_base *)0x0) goto LAB_00160b30;
LAB_00160a24:
            do {
              while (p_Var35 = p_Var34, *(int *)(p_Var35 + 0x1c) < 4) {
                if (*(int *)(p_Var35 + 0x1c) == 3) goto LAB_00160ab0;
                p_Var42 = p_Var35 + 8;
                p_Var34 = *(__tree_node_base **)p_Var42;
                if (*(__tree_node_base **)p_Var42 == (__tree_node_base *)0x0) goto LAB_00160ab0;
              }
              p_Var34 = *(__tree_node_base **)p_Var35;
              p_Var42 = p_Var35;
            } while (*(__tree_node_base **)p_Var35 != (__tree_node_base *)0x0);
LAB_00160ab0:
            p_Var34 = *(__tree_node_base **)p_Var42;
            if (p_Var34 == (__tree_node_base *)0x0) goto LAB_00160b40;
LAB_00160ab8:
            *(undefined4 *)(p_Var34 + 0x2c) = uVar14;
            p_Var34 = local_208;
          }
          while (p_Var34 != (__tree_node_base *)0x0) {
            while (p_Var40 = p_Var34, 3 < *(int *)(p_Var40 + 0x1c)) {
              p_Var36 = p_Var40;
              p_Var34 = *(__tree_node_base **)p_Var40;
              if (*(__tree_node_base **)p_Var40 == (__tree_node_base *)0x0) goto LAB_00160bb4;
            }
            if (*(int *)(p_Var40 + 0x1c) == 3) break;
            p_Var36 = p_Var40 + 8;
            p_Var34 = *(__tree_node_base **)(p_Var40 + 8);
          }
LAB_00160bb4:
          p_Var34 = *(__tree_node_base **)p_Var36;
          if (p_Var34 == (__tree_node_base *)0x0) {
            p_Var34 = operator_new(0x30);
            *(undefined4 *)(p_Var34 + 0x1c) = 3;
            *(undefined8 *)(p_Var34 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)(p_Var34 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)p_Var34 = 0;
            *(undefined8 *)(p_Var34 + 8) = 0;
            *(__tree_node_base **)(p_Var34 + 0x10) = p_Var40;
            *(__tree_node_base **)p_Var36 = p_Var34;
            p_Var35 = p_Var34;
            if (*(__tree_node_base **)local_210 != (__tree_node_base *)0x0) {
              p_Var35 = *(__tree_node_base **)p_Var36;
              local_210 = *(__tree_node_base **)local_210;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_208,p_Var35);
            local_200 = local_200 + 1;
          }
          *(undefined4 *)(p_Var34 + 0x28) = uVar15;
        }
        break;
      case 5:
        uVar23 = Json::Value::isMember(param_1,"core");
        if ((uVar23 & 1) != 0) {
          uStack_119 = 0;
          uStack_11e = 0;
          uStack_11f = 0;
          bStack_120 = 0;
          local_118 = (string *)0x0;
          local_128 = SUB81(&bStack_120,0);
          uStack_127 = (undefined2)((ulong)&bStack_120 >> 8);
          uStack_125 = (undefined1)((ulong)&bStack_120 >> 0x18);
          uStack_124 = (undefined4)((ulong)&bStack_120 >> 0x20);
          local_2c0 = (__tree_node *)0x0;
          local_2c8 = (__tree_node *)0x0;
          local_2b8 = (__tree_node *)0x0;
          Json::Value::operator[](param_1,"core");
          Json::Value::asString();
          local_2f0 = 0;
          local_2e8 = (void *)0x0;
          local_2f8 = (__tree_end_node *)0x2c02;
          GPA::parseArray((string *)&local_2e0,(vector *)&local_2c8,(string *)&local_2f8);
          if (((ulong)local_2f8 & 1) != 0) {
            operator_delete(local_2e8);
          }
          if (((ulong)local_2e0 & 1) != 0) {
            operator_delete(local_2d0);
          }
          if (((uint)((int)local_2c0 - (int)local_2c8) >> 2 & 1) != 0) {
            local_2e0 = (string *)CONCAT44(local_2e0._4_4_,0xffffffff);
            if (local_2c0 < local_2b8) {
              *(undefined4 *)local_2c0 = 0xffffffff;
              local_2c0 = local_2c0 + 4;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_2c8,
                         (uint *)&local_2e0);
            }
          }
          if (local_2c0 != local_2c8) {
            uVar23 = 0;
            uVar29 = 0;
            p_Var27 = local_2c0;
            p_Var28 = local_2c8;
            do {
              pvVar7 = local_2b0;
              if ((ulong)((long)local_2a8 - (long)local_2b0 >> 2) <= uVar23) break;
              uVar43 = *(undefined8 *)(p_Var28 + uVar29 * 4);
              pbVar30 = (byte *)CONCAT17(uStack_119,
                                         CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
              pbVar25 = &bStack_120;
              pbVar41 = &bStack_120;
              if (pbVar30 == (byte *)0x0) {
LAB_001601a8:
                p_Var34 = *(__tree_node_base **)pbVar41;
              }
              else {
                iVar12 = *(int *)((long)local_2b0 + uVar23 * 4);
                do {
                  while (pbVar25 = pbVar30, *(int *)(pbVar25 + 0x1c) <= iVar12) {
                    if (iVar12 <= *(int *)(pbVar25 + 0x1c)) goto LAB_001601a8;
                    pbVar41 = pbVar25 + 8;
                    pbVar30 = *(byte **)pbVar41;
                    if (*(byte **)pbVar41 == (byte *)0x0) goto LAB_001601a8;
                  }
                  pbVar30 = *(byte **)pbVar25;
                  pbVar41 = pbVar25;
                } while (*(byte **)pbVar25 != (byte *)0x0);
                p_Var34 = *(__tree_node_base **)pbVar25;
              }
              if (p_Var34 == (__tree_node_base *)0x0) {
                p_Var34 = operator_new(0x28);
                uVar14 = *(undefined4 *)((long)pvVar7 + uVar23 * 4);
                *(undefined8 *)(p_Var34 + 0x20) = 0xffffffffffffffff;
                *(undefined8 *)p_Var34 = 0;
                *(undefined8 *)(p_Var34 + 8) = 0;
                *(byte **)(p_Var34 + 0x10) = pbVar25;
                *(undefined4 *)(p_Var34 + 0x1c) = uVar14;
                *(__tree_node_base **)pbVar41 = p_Var34;
                lVar24 = *(long *)CONCAT44(uStack_124,
                                           CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
                p_Var35 = p_Var34;
                if (lVar24 != 0) {
                  local_128 = SUB81(lVar24,0);
                  uStack_127 = (undefined2)((ulong)lVar24 >> 8);
                  uStack_125 = (undefined1)((ulong)lVar24 >> 0x18);
                  uStack_124 = (undefined4)((ulong)lVar24 >> 0x20);
                  p_Var35 = *(__tree_node_base **)pbVar41;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          ((__tree_node_base *)
                           CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)))
                           ,p_Var35);
                local_118 = local_118 + 1;
                p_Var27 = local_2c0;
                p_Var28 = local_2c8;
              }
              uVar23 = uVar23 + 1;
              uVar29 = (ulong)(uint)((int)uVar23 << 1);
              *(undefined8 *)(p_Var34 + 0x20) = uVar43;
            } while (uVar29 < (ulong)((long)p_Var27 - (long)p_Var28 >> 2));
          }
          std::
          __tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<int,Range>,std::__tree_node<std::__value_type<int,Range>,void*>*,long>>
                    ((__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
                      *)&pp_Stack_1f8,
                     CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128))),
                     &bStack_120);
          if (local_2c8 != (__tree_node *)0x0) {
            local_2c0 = local_2c8;
            operator_delete(local_2c8);
          }
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)&local_128,
                    (__tree_node *)
                    CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))));
        }
        break;
      case 6:
        uVar23 = Json::Value::isMember(param_1,"buck");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"buck");
          iVar12 = Json::Value::asInt(pVVar20);
          local_1e0 = CONCAT71(local_1e0._1_7_,0 < iVar12);
        }
        break;
      case 7:
        uVar23 = Json::Value::isMember(param_1,"jump");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"jump");
          iVar12 = Json::Value::asInt(pVVar20);
          local_1e0._0_2_ = CONCAT11(0 < iVar12,(undefined1)local_1e0);
        }
        break;
      case 8:
        uVar23 = Json::Value::isMember(param_1,"mf");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"mf");
          uVar14 = Json::Value::asInt(pVVar20);
          local_1e0 = CONCAT44(uVar14,(undefined4)local_1e0);
        }
        break;
      case 9:
        uVar23 = Json::Value::isMember(param_1,"power");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"power");
          iVar12 = Json::Value::asInt(pVVar20);
          uStack_1d8 = CONCAT71(uStack_1d8._1_7_,0 < iVar12);
        }
        break;
      case 10:
        uVar23 = Json::Value::isMember(param_1,"cbl");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"cbl");
          uVar14 = Json::Value::asInt(pVVar20);
          uStack_1d8 = CONCAT44(uVar14,(undefined4)uStack_1d8);
        }
        break;
      case 0xb:
        uStack_124 = 0;
        bStack_120 = 0;
        uStack_11f = 0;
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (string *)0x0;
        local_128 = (vector)0x4;
        uStack_127 = 0x7464;
        uStack_125 = 0;
        iVar12 = GPA::getJsonValue(param_1,(string *)&local_128,(uint)(byte)local_1d0);
        local_1d0 = CONCAT71(local_1d0._1_7_,0 < iVar12);
        goto joined_r0x0015f6bc;
      case 0xc:
        uVar23 = Json::Value::isMember(param_1,"fast");
        if ((uVar23 & 1) == 0) break;
        local_128 = (vector)0x0;
        uStack_127 = 0;
        uStack_125 = 0;
        uStack_124 = 0;
        bStack_120 = 0;
        uStack_11f = 0;
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (string *)0x0;
        Json::Value::operator[](param_1,"fast");
        Json::Value::asString();
        psStack_2d8 = (string *)0x0;
        local_2d0 = (void *)0x0;
        local_2e0 = (string *)0x2c02;
        GPA::parseArray((string *)&local_2c8,&local_128,(string *)&local_2e0);
        if (((ulong)local_2e0 & 1) != 0) {
          operator_delete(local_2d0);
        }
        if (((ulong)local_2c8 & 1) != 0) {
          operator_delete(local_2b8);
        }
        puVar18 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
        puVar19 = (uint *)CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
        if (puVar19 != puVar18) {
          uVar23 = 0;
          puVar19 = puVar18;
          do {
            if ((ulong)((long)local_1c0 - (long)local_1c8 >> 2) <= uVar23) break;
            *(uint *)((long)local_1c8 + uVar23 * 4) = puVar19[uVar23];
            puVar19 = (uint *)CONCAT44(uStack_124,
                                       CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            uVar23 = uVar23 + 1;
          } while (uVar23 < (ulong)(CONCAT17(uStack_119,
                                             CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))) -
                                    (long)puVar19 >> 2));
        }
        local_220 = CONCAT44(local_220._4_4_,5);
        if (puVar19 == (uint *)0x0) break;
        goto LAB_0015f544;
      case 0xd:
        uVar23 = Json::Value::isMember(param_1,"fbk");
        if ((uVar23 & 1) != 0) {
          local_128 = (vector)0x0;
          uStack_127 = 0;
          uStack_125 = 0;
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          Json::Value::operator[](param_1,"fbk");
          Json::Value::asString();
          psStack_2d8 = (string *)0x0;
          local_2d0 = (void *)0x0;
          local_2e0 = (string *)0x2c02;
          GPA::parseArray((string *)&local_2c8,&local_128,(string *)&local_2e0);
          if (((ulong)local_2e0 & 1) != 0) {
            operator_delete(local_2d0);
          }
          if (((ulong)local_2c8 & 1) != 0) {
            operator_delete(local_2b8);
          }
          puVar18 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)))
          ;
          puVar19 = (uint *)CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))
                                    );
          if (puVar19 != puVar18) {
            uVar23 = 0;
            do {
              puVar19 = puVar18;
              if ((ulong)((long)local_1a8 - (long)local_1b0 >> 2) <= uVar23) break;
              *(uint *)((long)local_1b0 + uVar23 * 4) = puVar18[uVar23];
              puVar18 = (uint *)CONCAT44(uStack_124,
                                         CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
              uVar23 = uVar23 + 1;
              puVar19 = puVar18;
            } while (uVar23 < (ulong)(CONCAT17(uStack_119,
                                               CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)))
                                      - (long)puVar18 >> 2));
          }
          goto joined_r0x00160248;
        }
        break;
      case 0xe:
        uVar23 = Json::Value::isMember(param_1,"framedrop");
        if ((uVar23 & 1) != 0) {
          local_128 = (vector)0x0;
          uStack_127 = 0;
          uStack_125 = 0;
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          Json::Value::operator[](param_1,"framedrop");
          Json::Value::asString();
          psStack_2d8 = (string *)0x0;
          local_2d0 = (void *)0x0;
          local_2e0 = (string *)0x2c02;
          GPA::parseArray((string *)&local_2c8,&local_128,(string *)&local_2e0);
          if (((ulong)local_2e0 & 1) != 0) {
            operator_delete(local_2d0);
          }
          if (((ulong)local_2c8 & 1) != 0) {
            operator_delete(local_2b8);
          }
          puVar19 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)))
          ;
          if (1 < (ulong)(CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)))
                          - (long)puVar19 >> 2)) {
            local_198 = *(undefined8 *)puVar19;
            goto LAB_0015f544;
          }
          goto joined_r0x00160248;
        }
        break;
      case 0xf:
        local_2e0 = (string *)0x12;
        local_2d0 = (void *)0x0;
        builtin_strncpy((char *)((ulong)&local_2e0 | 1),"busythres",9);
        local_128 = (vector)0x0;
        uStack_127 = 0;
        uStack_125 = 0;
        uStack_124 = 0;
        bStack_120 = 0;
        uStack_11f = 0;
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (string *)0x0;
        psStack_2d8 = (string *)0x0;
        local_2f0 = 0;
        local_2f8 = (__tree_end_node *)0x0;
        local_2e8 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,(Value *)&local_2e0,(string *)&local_2f8,psVar26);
        local_308 = 0;
        local_300 = (void *)0x0;
        local_310 = 0x2c02;
        GPA::parseArray((string *)&local_2c8,&local_128,(string *)&local_310);
        if ((local_310 & 1) != 0) {
          operator_delete(local_300);
        }
        if (((ulong)local_2c8 & 1) != 0) {
          operator_delete(local_2b8);
        }
        if (((ulong)local_2f8 & 1) != 0) {
          operator_delete(local_2e8);
        }
        if (((ulong)local_2e0 & 1) != 0) {
          operator_delete(local_2d0);
        }
        puVar19 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
        puVar18 = (uint *)CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
        if ((puVar19 != puVar18) &&
           ((ulong)(((long)puVar18 - (long)puVar19 >> 2) * -0x5555555555555555) < 0x5555555555555556
           )) {
          uVar23 = 1;
          local_188 = puStack_190;
          puVar18 = puVar19;
          do {
            uVar13 = *puVar18;
            local_2c8 = (__tree_node *)CONCAT44((int)((ulong)local_2c8 >> 0x20),uVar13);
            uVar1 = puVar19[uVar23];
            iVar12 = (int)uVar23;
            local_2e0 = (string *)CONCAT44((int)((ulong)local_2e0 >> 0x20),uVar1);
            uVar2 = puVar19[iVar12 + 1];
            local_2f8 = (__tree_end_node *)CONCAT44((int)((ulong)local_2f8 >> 0x20),uVar2);
            if ((((int)uVar1 <= (int)uVar13) && (uVar13 < 0x65)) && (uVar1 < 0x65)) {
              if (puStack_190 == local_188) {
                if (puStack_190 < puStack_180) {
                  *puStack_190 = uVar13;
                  puStack_190[1] = uVar1;
                  puStack_190[2] = uVar2;
                  goto LAB_0015f224;
                }
LAB_0015f234:
                psVar26 = (string *)&local_2f8;
                std::vector<CpuBusyThreshold,std::allocator<CpuBusyThreshold>>::
                __emplace_back_slow_path<int&,int&,int&>
                          ((vector<CpuBusyThreshold,std::allocator<CpuBusyThreshold>> *)&puStack_190
                           ,(int *)&local_2c8,(int *)&local_2e0,(int *)psVar26);
              }
              else if ((((int)local_188[-3] <= (int)uVar13) && ((int)local_188[-2] <= (int)uVar1))
                      && ((uVar13 != local_188[-3] || (uVar1 != local_188[-2])))) {
                if (puStack_180 <= local_188) goto LAB_0015f234;
                *local_188 = uVar13;
                local_188[1] = uVar1;
                local_188[2] = uVar2;
LAB_0015f224:
                local_188 = local_188 + 3;
              }
            }
            puVar19 = (uint *)CONCAT44(uStack_124,
                                       CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            if ((ulong)(CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))) -
                        (long)puVar19 >> 2) <= (ulong)(iVar12 + 2)) break;
            puVar18 = puVar19 + (iVar12 + 2);
            uVar23 = (ulong)(iVar12 + 3);
          } while( true );
        }
        goto joined_r0x00160248;
      case 0x10:
        local_2e0 = (string *)0xe;
        local_2d0 = (void *)0x0;
        builtin_strncpy((char *)((ulong)&local_2e0 | 1),"cpuload",7);
        local_128 = (vector)0x0;
        uStack_127 = 0;
        uStack_125 = 0;
        uStack_124 = 0;
        bStack_120 = 0;
        uStack_11f = 0;
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (string *)0x0;
        psStack_2d8 = (string *)0x0;
        local_2f0 = 0;
        local_2f8 = (__tree_end_node *)0x0;
        local_2e8 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,(Value *)&local_2e0,(string *)&local_2f8,psVar26);
        local_308 = 0;
        local_300 = (void *)0x0;
        local_310 = 0x2c02;
        GPA::parseArray((string *)&local_2c8,&local_128,(string *)&local_310);
        if ((local_310 & 1) != 0) {
          operator_delete(local_300);
        }
        if (((ulong)local_2c8 & 1) != 0) {
          operator_delete(local_2b8);
        }
        if (((ulong)local_2f8 & 1) != 0) {
          operator_delete(local_2e8);
        }
        if (((ulong)local_2e0 & 1) != 0) {
          operator_delete(local_2d0);
        }
        puVar18 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
        puVar19 = (uint *)CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
        if (puVar19 != puVar18) {
          uVar23 = 0;
          do {
            puVar19 = puVar18;
            if ((ulong)((long)local_170 - (long)local_178 >> 2) <= uVar23) break;
            *(uint *)((long)local_178 + uVar23 * 4) = puVar18[uVar23];
            puVar18 = (uint *)CONCAT44(uStack_124,
                                       CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
            uVar23 = uVar23 + 1;
            puVar19 = puVar18;
          } while (uVar23 < (ulong)(CONCAT17(uStack_119,
                                             CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))) -
                                    (long)puVar18 >> 2));
        }
joined_r0x00160248:
        if (puVar19 != (uint *)0x0) {
LAB_0015f544:
          bStack_120 = (byte)puVar19;
          uStack_11f = (undefined1)((ulong)puVar19 >> 8);
          uStack_11e = (undefined5)((ulong)puVar19 >> 0x10);
          uStack_119 = (undefined1)((ulong)puVar19 >> 0x38);
          operator_delete(puVar19);
        }
        break;
      case 0x11:
        uVar23 = Json::Value::isMember(param_1,"consume");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"consume");
          iVar12 = Json::Value::asInt(pVVar20);
          local_280 = CONCAT71(local_280._1_7_,0 < iVar12);
        }
        break;
      case 0x12:
        uVar23 = Json::Value::isMember(param_1,"bus_nolimit");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"bus_nolimit");
          iVar12 = Json::Value::asInt(pVVar20);
          local_280._0_2_ = CONCAT11(0 < iVar12,local_280._0_1_);
        }
        break;
      case 0x13:
        uVar23 = Json::Value::isMember(param_1,"rtg");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"rtg");
          iVar12 = Json::Value::asInt(pVVar20);
          local_280._0_3_ = CONCAT12(0 < iVar12,(undefined2)local_280);
        }
        break;
      case 0x14:
        uVar23 = Json::Value::isMember(param_1,"fakeMaxFreq");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"fakeMaxFreq");
          iVar12 = Json::Value::asInt(pVVar20);
          local_280._0_4_ = CONCAT13(0 < iVar12,(undefined3)local_280);
        }
        break;
      case 0x15:
        uVar23 = Json::Value::isMember(param_1,"tracefps");
        if ((uVar23 & 1) != 0) {
          pVVar20 = (Value *)Json::Value::operator[](param_1,"tracefps");
          uVar14 = Json::Value::asInt(pVVar20);
          local_280 = CONCAT44(uVar14,(undefined4)local_280);
        }
        break;
      case 0x16:
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (void *)0x0;
        local_128 = (vector)0x10;
        uStack_127 = 0x6970;
        uStack_125 = 0x70;
        uStack_124 = 0x6e696c65;
        bStack_120 = 0x65;
        uStack_11f = 0;
        iVar12 = GPA::getJsonValue(param_1,(string *)&local_128,(uint)uStack_278._1_1_);
        uStack_278._0_2_ = CONCAT11(0 < iVar12,(undefined1)uStack_278);
        if (((byte)local_128 & 1) != 0) {
          operator_delete(local_118);
        }
        local_118 = (string *)0x0;
        local_128 = (vector)0x1c;
        builtin_strncpy(pcVar31,"pipeline_boost",0xe);
        uStack_119 = 0;
        iVar12 = GPA::getJsonValue(param_1,(string *)&local_128,(uint)uStack_278._2_1_);
        uStack_278._0_3_ = CONCAT12(0 < iVar12,(undefined2)uStack_278);
joined_r0x0015f6bc:
        if (((byte)local_128 & 1) != 0) {
LAB_0015f748:
          operator_delete(local_118);
        }
        break;
      case 0x17:
        uStack_127 = 0;
        uStack_125 = 0;
        bStack_120 = 0;
        uStack_11f = 0;
        uStack_11e = 0;
        uStack_119 = 0;
        local_118 = (string *)0x0;
        local_128 = (vector)0x6;
        pcVar31[2] = 'b';
        pcVar31[0] = 'o';
        pcVar31[1] = 'l';
        uStack_124 = 0;
        iVar12 = GPA::getJsonValue(param_1,(string *)&local_128,(uint)uStack_278._3_1_);
        uStack_278._0_4_ = CONCAT13(0 < iVar12,(undefined3)uStack_278);
joined_r0x0015f058:
        if (((byte)local_128 & 1) == 0) break;
        goto LAB_0015f748;
      case 0x18:
        uVar23 = Json::Value::isMember(param_1,"partial");
        if ((uVar23 & 1) != 0) {
          local_128 = (vector)0x0;
          uStack_127 = 0;
          uStack_125 = 0;
          uStack_124 = 0;
          bStack_120 = 0;
          uStack_11f = 0;
          uStack_11e = 0;
          uStack_119 = 0;
          local_118 = (string *)0x0;
          local_2c0 = (__tree_node *)0x0;
          local_2c8 = (__tree_node *)0x0;
          local_2b8 = (__tree_node *)0x0;
          if (local_2a8 != local_2b0) {
            psVar32 = (string *)0x0;
            uVar23 = 1;
            while( true ) {
              local_2e0 = (string *)CONCAT44(local_2e0._4_4_,0xffffffff);
              if (psVar32 < local_118) {
                *(undefined4 *)psVar32 = 0xffffffff;
                lVar24 = CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))) +
                         4;
                bStack_120 = (byte)lVar24;
                uStack_11f = (undefined1)((ulong)lVar24 >> 8);
                uStack_11e = (undefined5)((ulong)lVar24 >> 0x10);
                uStack_119 = (undefined1)((ulong)lVar24 >> 0x38);
              }
              else {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::
                __push_back_slow_path<unsigned_int>
                          ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_128,
                           (uint *)&local_2e0);
              }
              if ((ulong)((long)local_2a8 - (long)local_2b0 >> 2) <= uVar23) break;
              psVar32 = (string *)
                        CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
              uVar23 = uVar23 + 1;
            }
          }
          Json::Value::operator[](param_1,"partial");
          Json::Value::asString();
          local_2f0 = 0;
          local_2e8 = (void *)0x0;
          local_2f8 = (__tree_end_node *)0x2c02;
          GPA::splitString((string *)&local_2e0,(vector *)&local_2c8,(string *)&local_2f8);
          if (((ulong)local_2f8 & 1) != 0) {
            operator_delete(local_2e8);
          }
          if (((ulong)local_2e0 & 1) != 0) {
            operator_delete(local_2d0);
          }
          if (local_2c0 != local_2c8) {
            uVar23 = 0;
            do {
              psStack_2d8 = (string *)0x0;
              local_2e0 = (string *)0x0;
              local_2d0 = (void *)0x0;
              local_2f0 = 0;
              local_2e8 = (void *)0x0;
              local_2f8 = (__tree_end_node *)0x3a02;
              GPA::splitString((string *)(local_2c8 + uVar23 * 0x18),(vector *)&local_2e0,
                               (string *)&local_2f8);
              if (((ulong)local_2f8 & 1) != 0) {
                operator_delete(local_2e8);
              }
              pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
              if (DAT_001f1a90 == (InfoReader *)0x0) {
                pIVar17 = operator_new(0x130);
                InfoReader::InfoReader(pIVar17);
                DAT_001f1a90 = pIVar17;
              }
              pIVar17 = DAT_001f1a90;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
              psVar32 = local_2e0;
              local_2f8 = (__tree_end_node *)0x0;
              pp_Var21 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                         ::__find_equal<std::string>(this_00,&local_2f8,local_2e0);
              p_Var34 = *pp_Var21;
              if (p_Var34 == (__tree_node_base *)0x0) {
                p_Var34 = operator_new(0x40);
                std::string::string((string *)(p_Var34 + 0x20),psVar32);
                *(undefined4 *)(p_Var34 + 0x38) = 0;
                *(undefined8 *)p_Var34 = 0;
                *(undefined8 *)(p_Var34 + 8) = 0;
                *(__tree_end_node **)(p_Var34 + 0x10) = local_2f8;
                *pp_Var21 = p_Var34;
                p_Var35 = p_Var34;
                if (**(long **)this_00 != 0) {
                  *(long *)this_00 = **(long **)this_00;
                  p_Var35 = *pp_Var21;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0x1a8),p_Var35);
                *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
              }
              uVar13 = InfoReader::getCoreIndex(pIVar17,*(undefined4 *)(p_Var34 + 0x38));
              if (-1 < (int)uVar13) {
                uVar14 = std::stoi(local_2e0 + 0x18,(ulong *)0x0,10);
                *(undefined4 *)
                 (CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128))) +
                 (ulong)uVar13 * 4) = uVar14;
              }
              psVar32 = local_2e0;
              psVar37 = psStack_2d8;
              if (local_2e0 != (string *)0x0) {
                while (psVar5 = psVar37, psVar5 != psVar32) {
                  psVar37 = psVar5 + -0x18;
                  if (((byte)*psVar37 & 1) != 0) {
                    operator_delete(*(void **)(psVar5 + -8));
                  }
                }
                psStack_2d8 = psVar32;
                operator_delete(local_2e0);
              }
              uVar29 = ((long)local_2c0 - (long)local_2c8 >> 3) * -0x5555555555555555;
              uVar23 = uVar23 + 1;
            } while (uVar23 <= uVar29 && uVar29 - uVar23 != 0);
          }
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)&local_270,
                     (int *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)))
                     ,(int *)CONCAT17(uStack_119,
                                      CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120))));
          p_Var27 = local_2c8;
          p_Var28 = local_2c0;
          if (local_2c8 != (__tree_node *)0x0) {
            while (p_Var6 = p_Var28, p_Var6 != p_Var27) {
              p_Var28 = p_Var6 + -0x18;
              if (((byte)*p_Var28 & 1) != 0) {
                operator_delete(*(void **)(p_Var6 + -8));
              }
            }
            local_2c0 = p_Var27;
            operator_delete(local_2c8);
          }
          puVar19 = (uint *)CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)))
          ;
          goto joined_r0x00160248;
        }
        break;
      case 0x19:
        uVar23 = Json::Value::isMember(param_1,"mtl");
        if ((uVar23 & 1) != 0) {
          Json::Value::operator[](param_1,"mtl");
          Json::Value::asString();
          local_2c0 = (__tree_node *)0x0;
          local_2b8 = (__tree_node *)0x0;
          local_2c8 = (__tree_node *)0x2c02;
          GPA::splitString((string *)&local_128,(vector *)&local_258,(string *)&local_2c8);
          if (((ulong)local_2c8 & 1) != 0) {
            operator_delete(local_2b8);
          }
          goto joined_r0x0015f058;
        }
        break;
      case 0x1a:
        local_2c0 = (__tree_node *)0x0;
        local_2c8 = (__tree_node *)0x0;
        local_2b8 = (__tree_node *)0x0;
        local_2f0 = 0;
        local_2e8 = (void *)0x0;
        local_2f8 = (__tree_end_node *)CONCAT71(local_2f8._1_7_,0xc);
        *(undefined2 *)((undefined4 *)((ulong)&local_2f8 | 1) + 1) = 0x7375;
        *(undefined4 *)((ulong)&local_2f8 | 1) = 0x70636766;
        local_2f8 = (__tree_end_node *)((ulong)local_2f8 & 0xffffffffffffff);
        local_308 = 0;
        local_310 = 0;
        local_300 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,(Value *)&local_2f8,(string *)&local_310,psVar26);
        local_110 = local_2d0;
        local_128 = (vector)0x0;
        uStack_127 = 0;
        uStack_125 = 0;
        local_2d0 = (void *)0x0;
        local_118 = psStack_2d8;
        uStack_119 = (undefined1)((ulong)local_2e0 >> 0x38);
        uStack_11e = (undefined5)((ulong)local_2e0 >> 0x10);
        uStack_11f = (undefined1)((ulong)local_2e0 >> 8);
        bStack_120 = (byte)local_2e0;
        psStack_2d8 = (string *)0x0;
        local_2e0 = (string *)0x0;
        local_338 = 0;
        local_330 = (void *)0x0;
        local_340[0] = (Value)0xc;
        *(undefined2 *)((undefined4 *)((ulong)local_340 | 1) + 1) = 0x7375;
        *(undefined4 *)((ulong)local_340 | 1) = 0x70637064;
        local_339 = 0;
        local_358 = 0;
        uStack_350 = 0;
        local_348 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,local_340,(string *)&local_358,psVar26);
        local_f0 = local_318;
        local_108[0] = 2;
        local_318 = (void *)0x0;
        uStack_f8 = uStack_320;
        local_100 = (byte)local_328;
        uStack_320 = 0;
        local_328 = 0;
        local_380 = 0;
        local_378 = (void *)0x0;
        local_388[0] = (Value)0xc;
        *(undefined2 *)((undefined4 *)((ulong)local_388 | 1) + 1) = 0x7375;
        *(undefined4 *)((ulong)local_388 | 1) = 0x70636673;
        local_381 = 0;
        local_3a0 = 0;
        uStack_398 = 0;
        local_390 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,local_388,(string *)&local_3a0,psVar26);
        local_d0 = local_360;
        uStack_d8 = uStack_368;
        local_e8[0] = 3;
        uStack_368 = 0;
        local_360 = (void *)0x0;
        local_e0 = (byte)local_370;
        local_370 = 0;
        local_3c8 = 0;
        local_3c0 = (void *)0x0;
        local_3d0[0] = (Value)0xc;
        *(undefined2 *)((undefined4 *)((ulong)local_3d0 | 1) + 1) = 0x7375;
        *(undefined4 *)((ulong)local_3d0 | 1) = 0x70636762;
        local_3c9 = 0;
        local_3e8 = 0;
        uStack_3e0 = 0;
        local_3d8 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,local_3d0,(string *)&local_3e8,psVar26);
        local_b0 = local_3a8;
        uStack_b8 = uStack_3b0;
        local_c8[0] = 1;
        uStack_3b0 = 0;
        local_3a8 = (void *)0x0;
        local_c0 = (byte)local_3b8;
        local_3b8 = 0;
        local_410 = 0;
        local_408 = (void *)0x0;
        local_418[0] = (Value)0xc;
        *(undefined2 *)((undefined4 *)((ulong)local_418 | 1) + 1) = 0x7375;
        *(undefined4 *)((ulong)local_418 | 1) = 0x70637074;
        local_411 = 0;
        local_430 = 0;
        uStack_428 = 0;
        local_420 = (void *)0x0;
        GPA::getJsonValue((GPA *)param_1,local_418,(string *)&local_430,psVar26);
        local_90 = local_3f0;
        uStack_98 = uStack_3f8;
        uStack_3f8 = 0;
        local_3f0 = (void *)0x0;
        local_a8[0] = 5;
        local_a0 = (byte)local_400;
        local_400 = 0;
        local_2c0 = (__tree_node *)0x0;
        local_2b8 = (__tree_node *)0x0;
        local_2c8 = (__tree_node *)&local_2c0;
        std::
        __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
        ::
        __emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
                  ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                    *)&local_2c8,(__tree_node *)&local_2c0,&local_128,&local_128);
        std::
        __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
        ::
        __emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
                  ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                    *)&local_2c8,(__tree_node *)&local_2c0,local_108,local_108);
        std::
        __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
        ::
        __emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
                  ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                    *)&local_2c8,(__tree_node *)&local_2c0,local_e8,local_e8);
        std::
        __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
        ::
        __emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
                  ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                    *)&local_2c8,(__tree_node *)&local_2c0,local_c8,local_c8);
        psVar26 = (string *)local_a8;
        std::
        __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
        ::
        __emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
                  ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                    *)&local_2c8,(__tree_node *)&local_2c0);
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
        if ((local_e0 & 1) != 0) {
          operator_delete(local_d0);
        }
        if ((local_100 & 1) != 0) {
          operator_delete(local_f0);
        }
        if ((bStack_120 & 1) != 0) {
          operator_delete(local_110);
        }
        if ((local_400 & 1) != 0) {
          operator_delete(local_3f0);
        }
        if ((local_430 & 1) != 0) {
          operator_delete(local_420);
        }
        if (((byte)local_418[0] & 1) != 0) {
          operator_delete(local_408);
        }
        if ((local_3b8 & 1) != 0) {
          operator_delete(local_3a8);
        }
        if ((local_3e8 & 1) != 0) {
          operator_delete(local_3d8);
        }
        if (((byte)local_3d0[0] & 1) != 0) {
          operator_delete(local_3c0);
        }
        if ((local_370 & 1) != 0) {
          operator_delete(local_360);
        }
        if ((local_3a0 & 1) != 0) {
          operator_delete(local_390);
        }
        if (((byte)local_388[0] & 1) != 0) {
          operator_delete(local_378);
        }
        if ((local_328 & 1) != 0) {
          operator_delete(local_318);
        }
        if ((local_358 & 1) != 0) {
          operator_delete(local_348);
        }
        if (((byte)local_340[0] & 1) != 0) {
          operator_delete(local_330);
        }
        if (((ulong)local_2e0 & 1) != 0) {
          operator_delete(local_2d0);
        }
        if ((local_310 & 1) != 0) {
          operator_delete(local_300);
        }
        p_Var27 = local_2c8;
        if (((ulong)local_2f8 & 1) != 0) {
          operator_delete(local_2e8);
          p_Var27 = local_2c8;
        }
        while (p_Var27 != (__tree_node *)&local_2c0) {
          sVar3 = *(string *)(p_Var27 + 0x28);
          if (((byte)sVar3 & 1) == 0) {
            if ((byte)sVar3 >> 1 == 0) goto LAB_0015fafc;
LAB_0015faa8:
            p_Var34 = (__tree_node_base *)&local_238;
            p_Var35 = (__tree_node_base *)&local_238;
            if (local_238 == (__tree_node_base *)0x0) {
LAB_0015fb10:
              p_Var36 = *(__tree_node_base **)p_Var35;
            }
            else {
              p_Var36 = local_238;
              do {
                while (p_Var34 = p_Var36, *(int *)(p_Var34 + 0x20) <= *(int *)(p_Var27 + 0x20)) {
                  if (*(int *)(p_Var27 + 0x20) <= *(int *)(p_Var34 + 0x20)) goto LAB_0015fb10;
                  p_Var35 = p_Var34 + 8;
                  p_Var36 = *(__tree_node_base **)p_Var35;
                  if (*(__tree_node_base **)p_Var35 == (__tree_node_base *)0x0) goto LAB_0015fb10;
                }
                p_Var36 = *(__tree_node_base **)p_Var34;
                p_Var35 = p_Var34;
              } while (*(__tree_node_base **)p_Var34 != (__tree_node_base *)0x0);
              p_Var36 = *(__tree_node_base **)p_Var34;
            }
            if (p_Var36 == (__tree_node_base *)0x0) {
              p_Var36 = operator_new(0x40);
              *(undefined4 *)(p_Var36 + 0x20) = *(undefined4 *)(p_Var27 + 0x20);
              *(undefined8 *)(p_Var36 + 0x30) = 0;
              *(undefined8 *)(p_Var36 + 0x38) = 0;
              *(undefined8 *)(p_Var36 + 0x28) = 0;
              *(undefined8 *)p_Var36 = 0;
              *(undefined8 *)(p_Var36 + 8) = 0;
              *(__tree_node_base **)(p_Var36 + 0x10) = p_Var34;
              *(__tree_node_base **)p_Var35 = p_Var36;
              p_Var34 = p_Var36;
              if ((long *)*local_240 != (long *)0x0) {
                p_Var34 = *(__tree_node_base **)p_Var35;
                local_240 = (long *)*local_240;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_238,p_Var34);
              local_230 = local_230 + 1;
            }
            std::string::operator=((string *)(p_Var36 + 0x28),(string *)(p_Var27 + 0x28));
            p_Var28 = *(__tree_node **)(p_Var27 + 8);
            if (*(__tree_node **)(p_Var27 + 8) == (__tree_node *)0x0) goto LAB_0015fba4;
LAB_0015fb94:
            do {
              p_Var27 = p_Var28;
              p_Var28 = *(__tree_node **)p_Var27;
            } while (*(__tree_node **)p_Var27 != (__tree_node *)0x0);
          }
          else {
            if (*(__tree_node **)(p_Var27 + 0x30) != (__tree_node *)0x0) goto LAB_0015faa8;
LAB_0015fafc:
            p_Var28 = *(__tree_node **)(p_Var27 + 8);
            if (*(__tree_node **)(p_Var27 + 8) != (__tree_node *)0x0) goto LAB_0015fb94;
LAB_0015fba4:
            p_Var28 = p_Var27 + 0x10;
            bVar11 = *(__tree_node **)*(__tree_node **)p_Var28 != p_Var27;
            p_Var27 = *(__tree_node **)p_Var28;
            if (bVar11) {
              do {
                lVar24 = *(long *)p_Var28;
                p_Var28 = (__tree_node *)(lVar24 + 0x10);
                p_Var27 = *(__tree_node **)p_Var28;
              } while (*(long *)p_Var27 != lVar24);
            }
          }
        }
        std::
        __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
        ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
                   *)&local_2c8,local_2c0);
      }
switchD_0015eaf4_default:
      p_Var27 = *(__tree_node **)(p_Var33 + 8);
      if (*(__tree_node **)(p_Var33 + 8) == (__tree_node *)0x0) {
        p_Var27 = p_Var33 + 0x10;
        p_Var28 = *(__tree_node **)p_Var27;
        if (*(__tree_node **)p_Var28 != p_Var33) {
          do {
            lVar24 = *(long *)p_Var27;
            p_Var27 = (__tree_node *)(lVar24 + 0x10);
            p_Var28 = *(__tree_node **)p_Var27;
          } while (*(long *)p_Var28 != lVar24);
        }
      }
      else {
        do {
          p_Var28 = p_Var27;
          p_Var27 = *(__tree_node **)p_Var28;
        } while (*(__tree_node **)p_Var28 != (__tree_node *)0x0);
      }
      p_Var33 = p_Var28;
    } while (p_Var28 != (__tree_node *)&local_290);
  }
  uVar23 = Json::Value::isMember(param_1,"cl");
  if (((((uVar23 & 1) == 0) || (uVar23 = Json::Value::isMember(param_1,"ch"), (uVar23 & 1) == 0)) ||
      (uVar23 = Json::Value::isMember(param_1,"sm"), (uVar23 & 1) == 0)) ||
     (uVar23 = Json::Value::isMember(param_1,"gm"), (uVar23 & 1) == 0)) {
    local_220 = CONCAT44(local_220._4_4_,6);
  }
  Json::Value::Value((Value *)&local_128,0);
  uVar23 = Json::Value::operator!=((Value *)&local_150,(Value *)&local_128);
  if ((uVar23 & 1) == 0) {
    Json::Value::~Value((Value *)&local_128);
  }
  else {
    uVar23 = Json::Value::empty((Value *)&local_150);
    Json::Value::~Value((Value *)&local_128);
    if ((uVar23 & 1) == 0) {
      GPA::jsonToString((Value *)&local_150);
      pSVar16 = this + 0xe8;
      pSVar38 = *(SceneCenter **)pSVar16;
      this_01 = (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *)(this + 0xe0);
      pSVar39 = pSVar16;
      if (pSVar38 == (SceneCenter *)0x0) {
LAB_00160d1c:
        p_Var34 = *(__tree_node_base **)pSVar16;
      }
      else {
        pSVar16 = this + 0xe8;
        do {
          while (pSVar39 = pSVar38, *(int *)(pSVar39 + 0x20) <= local_154) {
            if (local_154 <= *(int *)(pSVar39 + 0x20)) goto LAB_00160d1c;
            pSVar16 = pSVar39 + 8;
            pSVar38 = *(SceneCenter **)pSVar16;
            if (*(SceneCenter **)pSVar16 == (SceneCenter *)0x0) goto LAB_00160d1c;
          }
          pSVar16 = pSVar39;
          pSVar38 = *(SceneCenter **)pSVar39;
        } while (*(SceneCenter **)pSVar39 != (SceneCenter *)0x0);
        p_Var34 = *(__tree_node_base **)pSVar39;
      }
      if (p_Var34 == (__tree_node_base *)0x0) {
        p_Var34 = operator_new(0x40);
        *(int *)(p_Var34 + 0x20) = local_154;
        *(undefined8 *)(p_Var34 + 0x30) = 0;
        *(undefined8 *)(p_Var34 + 0x38) = 0;
        *(undefined8 *)(p_Var34 + 0x28) = 0;
        *(undefined8 *)p_Var34 = 0;
        *(undefined8 *)(p_Var34 + 8) = 0;
        *(SceneCenter **)(p_Var34 + 0x10) = pSVar39;
        *(__tree_node_base **)pSVar16 = p_Var34;
        p_Var35 = p_Var34;
        if (**(long **)this_01 != 0) {
          *(long *)this_01 = **(long **)this_01;
          p_Var35 = *(__tree_node_base **)pSVar16;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xe8),p_Var35);
        *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
      }
      p_Var35 = p_Var34 + 0x28;
      if (((byte)*p_Var35 & 1) == 0) {
        *(undefined2 *)p_Var35 = 0;
      }
      else {
        **(undefined1 **)(p_Var34 + 0x38) = 0;
        *(undefined8 *)(p_Var34 + 0x30) = 0;
        if (((byte)p_Var34[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var34 + 0x38));
          *(undefined8 *)(p_Var34 + 0x28) = 0;
        }
      }
      iVar12 = local_154;
      *(string **)(p_Var34 + 0x38) = local_118;
      *(ulong *)(p_Var34 + 0x30) =
           CONCAT17(uStack_119,CONCAT52(uStack_11e,CONCAT11(uStack_11f,bStack_120)));
      *(ulong *)p_Var35 = CONCAT44(uStack_124,CONCAT13(uStack_125,CONCAT21(uStack_127,local_128)));
      if (0 < DAT_001f0800) {
        pbVar25 = (byte *)std::
                          map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                          ::operator[](this_01,&local_154);
        pbVar30 = *(byte **)(pbVar25 + 0x10);
        if ((*pbVar25 & 1) == 0) {
          pbVar30 = pbVar25 + 1;
        }
        __android_log_print(3,"gameoptHal->SceneCenter","fps %d freq config remains: %s",iVar12,
                            pbVar30);
      }
    }
  }
  local_128 = SUB81(&local_154,0);
  vVar8 = local_128;
  uStack_127 = (undefined2)((ulong)&local_154 >> 8);
  uVar9 = uStack_127;
  uStack_125 = (undefined1)((ulong)&local_154 >> 0x18);
  uVar10 = uStack_125;
  uStack_124 = (undefined4)((ulong)&local_154 >> 0x20);
  uVar14 = uStack_124;
  lVar24 = std::
           __tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
           ::
           __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                     ((int *)(this + 0x68),(piecewise_construct_t *)&local_154,
                      (tuple *)&DAT_0010f22f,(tuple *)&local_128);
  *(undefined8 *)(lVar24 + 0x28) = local_280;
  *(undefined4 *)(lVar24 + 0x30) = (undefined4)uStack_278;
  if ((undefined8 *)(lVar24 + 0x28) != &local_280) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(lVar24 + 0x38),local_270,piStack_268);
    std::vector<std::string,std::allocator<std::string>>::assign<std::string*>
              ((vector<std::string,std::allocator<std::string>> *)(lVar24 + 0x50),local_258,
               local_250);
    std::
    __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>
              ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                *)(lVar24 + 0x68),local_240,&local_238);
  }
  local_128 = vVar8;
  uStack_127 = uVar9;
  uStack_125 = uVar10;
  uStack_124 = uVar14;
  lVar24 = std::
           __tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
           ::
           __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                     ((int *)(this + 0x80),(piecewise_construct_t *)&local_154,
                      (tuple *)&DAT_0010f22f,(tuple *)&local_128);
  FreqModel::operator=((FreqModel *)(lVar24 + 0x28),(FreqModel *)&local_220);
  if (local_2b0 != (void *)0x0) {
    local_2a8 = local_2b0;
    operator_delete(local_2b0);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_298,local_290);
  Json::Value::~Value((Value *)&local_150);
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_240,(__tree_node *)local_238);
  psVar26 = local_258;
  psVar32 = local_250;
  if (local_258 != (string *)0x0) {
    while (psVar37 = psVar32, psVar37 != psVar26) {
      psVar32 = psVar37 + -0x18;
      if (((byte)*psVar32 & 1) != 0) {
        operator_delete(*(void **)(psVar37 + -8));
      }
    }
    local_250 = psVar26;
    operator_delete(local_258);
  }
  if (local_270 != (int *)0x0) {
    piStack_268 = local_270;
    operator_delete(local_270);
  }
  if (local_178 != (undefined8 *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  if (puStack_190 != (uint *)0x0) {
    local_188 = puStack_190;
    operator_delete(puStack_190);
  }
  if (local_1b0 != (undefined8 *)0x0) {
    local_1a8 = local_1b0;
    operator_delete(local_1b0);
  }
  if (local_1c8 != (undefined8 *)0x0) {
    local_1c0 = local_1c8;
    operator_delete(local_1c8);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&pp_Stack_1f8,local_1f0);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_210,(__tree_node *)local_208);
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

