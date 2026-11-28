
/* SceneCenter::parseConfig(std::string const&) */

uint __thiscall SceneCenter::parseConfig(SceneCenter *this,string *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  string *psVar4;
  bool bVar5;
  string sVar6;
  undefined5 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  __tree_node_base *p_Var14;
  __tree_node_base **pp_Var15;
  ulong uVar16;
  GpaCore *pGVar17;
  GameInfoCenter *pGVar18;
  ulong uVar19;
  Value *pVVar20;
  byte *pbVar21;
  GameScene *pGVar22;
  __tree_node_base *p_Var23;
  SceneCenter SVar24;
  string *psVar25;
  byte *pbVar26;
  byte *pbVar27;
  string local_118 [16];
  void *local_108;
  __tree_end_node *local_100;
  undefined8 uStack_f8;
  void *local_f0;
  string local_e8;
  undefined5 uStack_e7;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  string sStack_e0;
  undefined2 uStack_df;
  undefined1 uStack_dd;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  void *local_d8;
  string local_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c8;
  undefined4 local_c7;
  undefined1 local_c3;
  undefined2 uStack_c2;
  void *local_c0;
  __tree_node_base *local_b8;
  __tree_node_base *local_b0;
  long local_a8;
  string local_a0;
  undefined5 uStack_9f;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined2 uStack_97;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->SceneCenter","Use new jsoncpp api.");
  }
  local_b0 = (__tree_node_base *)0x0;
  local_a8 = 0;
  local_b8 = (__tree_node_base *)&local_b0;
  GPA::parseFeature(param_1,(map *)&local_b8);
  uStack_93 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  local_90 = (void *)0x0;
  local_a0 = (string)0x16;
  uStack_97 = 0x6d61;
  uStack_95 = 0x65;
  uStack_9f = 0x616b636170;
  uStack_9a = 0x67;
  uStack_99 = 0x65;
  uStack_98 = 0x4e;
  uStack_94 = 0;
  p_Var14 = (__tree_node_base *)
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                               *)&local_b8,&local_a0);
  if ((__tree_node_base *)&local_b0 == p_Var14) {
    uVar11 = 1;
  }
  else {
    uStack_c2 = 0;
    local_c0 = (void *)0x0;
    local_d0 = (string)0x18;
    local_c7 = 0x67616c66;
    uStack_cf = 0x65727574616566;
    uStack_c8 = 0x5f;
    local_c3 = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_d0);
    if ((__tree_node_base *)&local_b0 == p_Var14) {
      uVar11 = 1;
    }
    else {
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      local_e8 = (string)0x18;
      uStack_df = 0x6c66;
      uStack_dd = 0x61;
      uStack_dc = 0x67;
      uStack_e7 = 0x7574616566;
      uStack_e2 = 0x72;
      uStack_e1 = 0x65;
      sStack_e0 = (string)0x5f;
      uStack_db = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      uVar11 = GPA::isNumeric((string *)(p_Var14 + 0x38));
      uVar11 = uVar11 ^ 1;
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
    }
    if (((byte)local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
  }
  if (((byte)local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((uVar11 & 1) != 0) {
    uVar11 = 0;
    goto LAB_00158724;
  }
  local_d0 = (string)0x0;
  uStack_cf = 0;
  uStack_c8 = 0;
  local_c7 = 0;
  local_c3 = 0;
  uStack_c2 = 0;
  local_c0 = (void *)0x0;
  uStack_93 = 0;
  uStack_92 = 0;
  uStack_91 = 0;
  local_90 = (void *)0x0;
  local_a0 = (string)0x16;
  uStack_97 = 0x6d61;
  uStack_95 = 0x65;
  uStack_9f = 0x616b636170;
  uStack_9a = 0x67;
  uStack_99 = 0x65;
  uStack_98 = 0x4e;
  uStack_94 = 0;
  local_e8 = (string)0x0;
  uStack_e7 = 0;
  uStack_e2 = 0;
  uStack_e1 = 0;
  pp_Var15 = std::
             __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             ::__find_equal<std::string>
                       ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                         *)&local_b8,(__tree_end_node **)&local_e8,&local_a0);
  p_Var14 = *pp_Var15;
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x50);
    pvVar10 = local_90;
    uVar3 = CONCAT17(uStack_91,
                     CONCAT16(uStack_92,
                              CONCAT15(uStack_93,
                                       CONCAT14(uStack_94,
                                                CONCAT13(uStack_95,CONCAT21(uStack_97,uStack_98)))))
                    );
    uVar2 = CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(uStack_9f,local_a0)));
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_92 = 0;
    uStack_91 = 0;
    local_90 = (void *)0x0;
    local_a0 = (string)0x0;
    uStack_9f = 0;
    uStack_9a = 0;
    uStack_99 = 0;
    *(undefined8 *)(p_Var14 + 0x28) = uVar3;
    *(undefined8 *)(p_Var14 + 0x20) = uVar2;
    *(void **)(p_Var14 + 0x30) = pvVar10;
    *(undefined8 *)(p_Var14 + 0x38) = 0;
    *(undefined8 *)(p_Var14 + 0x40) = 0;
    *(undefined8 *)(p_Var14 + 0x48) = 0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(ulong *)(p_Var14 + 0x10) =
         CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
    *pp_Var15 = p_Var14;
    p_Var23 = p_Var14;
    if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
      p_Var23 = *pp_Var15;
      local_b8 = *(__tree_node_base **)local_b8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
    local_a8 = local_a8 + 1;
  }
  std::string::string(&local_d0,(string *)(p_Var14 + 0x38));
  if (((byte)local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  uStack_92 = 0;
  uStack_91 = 0;
  local_90 = (void *)0x0;
  local_a0 = (string)0x18;
  uStack_97 = 0x6c66;
  uStack_95 = 0x61;
  uStack_94 = 0x67;
  uStack_9f = 0x7574616566;
  uStack_9a = 0x72;
  uStack_99 = 0x65;
  uStack_98 = 0x5f;
  uStack_93 = 0;
  local_e8 = (string)0x0;
  uStack_e7 = 0;
  uStack_e2 = 0;
  uStack_e1 = 0;
  pp_Var15 = std::
             __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             ::__find_equal<std::string>
                       ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                         *)&local_b8,(__tree_end_node **)&local_e8,&local_a0);
  p_Var14 = *pp_Var15;
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x50);
    pvVar10 = local_90;
    uVar3 = CONCAT17(uStack_91,
                     CONCAT16(uStack_92,
                              CONCAT15(uStack_93,
                                       CONCAT14(uStack_94,
                                                CONCAT13(uStack_95,CONCAT21(uStack_97,uStack_98)))))
                    );
    uVar2 = CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(uStack_9f,local_a0)));
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_92 = 0;
    uStack_91 = 0;
    local_90 = (void *)0x0;
    local_a0 = (string)0x0;
    uStack_9f = 0;
    uStack_9a = 0;
    uStack_99 = 0;
    *(undefined8 *)(p_Var14 + 0x28) = uVar3;
    *(undefined8 *)(p_Var14 + 0x20) = uVar2;
    *(void **)(p_Var14 + 0x30) = pvVar10;
    *(undefined8 *)(p_Var14 + 0x38) = 0;
    *(undefined8 *)(p_Var14 + 0x40) = 0;
    *(undefined8 *)(p_Var14 + 0x48) = 0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(ulong *)(p_Var14 + 0x10) =
         CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
    *pp_Var15 = p_Var14;
    p_Var23 = p_Var14;
    if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
      p_Var23 = *pp_Var15;
      local_b8 = *(__tree_node_base **)local_b8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
    local_a8 = local_a8 + 1;
  }
  uVar16 = std::stoull((string *)(p_Var14 + 0x38),(ulong *)0x0,10);
  if (((byte)local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
  if (DAT_001f1a00 == (GpaCore *)0x0) {
    pGVar17 = operator_new(0xf0);
    GpaCore::GpaCore(pGVar17);
    DAT_001f1a00 = pGVar17;
  }
  pGVar17 = DAT_001f1a00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
  uVar11 = GpaCore::checkGPAFeatureEnable(pGVar17,uVar16);
  if ((uVar11 & 1) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar18 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar18);
      DAT_001f0ad8 = pGVar18;
    }
    pGVar18 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    std::string::operator=((string *)(pGVar18 + 0x30),&local_d0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar18 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar18);
      DAT_001f0ad8 = pGVar18;
    }
    pGVar18 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    *(ulong *)(pGVar18 + 0x70) = uVar16;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_92 = 0;
    uStack_91 = 0;
    local_90 = (void *)0x0;
    local_a0 = (string)0x14;
    uStack_97 = 0x6769;
    uStack_9f = 0x635f617067;
    uStack_9a = 0x6f;
    uStack_99 = 0x6e;
    uStack_98 = 0x66;
    uStack_95 = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((__tree_node_base *)&local_b0 != p_Var14) {
      local_80 = 0;
      uStack_88 = 0;
      local_90 = (void *)0x0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = 0;
      uStack_92 = 0;
      uStack_91 = 0;
      local_a0 = (string)0x0;
      uStack_9f = 0;
      uStack_9a = 0;
      uStack_99 = 0;
      Json::Value::Value((Value *)&local_a0,0);
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      local_e8 = (string)0x14;
      uStack_df = 0x6769;
      uStack_e7 = 0x635f617067;
      uStack_e2 = 0x6f;
      uStack_e1 = 0x6e;
      sStack_e0 = (string)0x66;
      uStack_dd = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      uVar12 = GPA::stringToJson((string *)(p_Var14 + 0x38),(Value *)&local_a0);
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      if ((uVar12 & 1) == 0 && -1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->SceneCenter","parse gpaConfig failed");
      }
      local_e8 = (string)0x0;
      uStack_e7 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      sStack_e0 = (string)0x0;
      uStack_df = 0;
      uStack_dd = 0;
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      Json::Value::getMemberNames();
      psVar25 = (string *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      psVar4 = (string *)
               CONCAT17(uStack_d9,
                        CONCAT16(uStack_da,
                                 CONCAT15(uStack_db,
                                          CONCAT14(uStack_dc,
                                                   CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0))
                                                  ))));
      if (psVar25 == psVar4) {
LAB_00157ddc:
        parseGpaConfig(this,(Value *)&local_a0,0x3c);
        SVar24 = (SceneCenter)0x0;
      }
      else {
        bVar5 = false;
        do {
          local_100 = (__tree_end_node *)0x0;
          uStack_f8 = 0;
          local_f0 = (void *)0x0;
          std::string::string((string *)&local_100,psVar25);
          uVar19 = GPA::isNumeric((string *)&local_100);
          if ((uVar19 & 1) != 0) {
            pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
            iVar13 = Json::Value::type(pVVar20);
            if (iVar13 == 7) {
              pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
              iVar13 = std::stoi((string *)&local_100,(ulong *)0x0,10);
              parseGpaConfig(this,pVVar20,iVar13);
              bVar5 = true;
            }
          }
          if (((ulong)local_100 & 1) != 0) {
            operator_delete(local_f0);
          }
          psVar25 = psVar25 + 0x18;
        } while (psVar4 != psVar25);
        if (!bVar5) goto LAB_00157ddc;
        SVar24 = (SceneCenter)0x1;
      }
      uVar9 = uStack_e1;
      uVar8 = uStack_e2;
      uVar7 = uStack_e7;
      sVar6 = local_e8;
      this[0x62] = SVar24;
      pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      if (pbVar21 != (byte *)0x0) {
        pbVar26 = (byte *)CONCAT17(uStack_d9,
                                   CONCAT16(uStack_da,
                                            CONCAT15(uStack_db,
                                                     CONCAT14(uStack_dc,
                                                              CONCAT13(uStack_dd,
                                                                       CONCAT21(uStack_df,sStack_e0)
                                                                      )))));
        if (pbVar26 != pbVar21) {
          do {
            pbVar27 = pbVar26 + -0x18;
            if ((*pbVar27 & 1) != 0) {
              operator_delete(*(void **)(pbVar26 + -8));
            }
            pbVar26 = pbVar27;
          } while (pbVar21 != pbVar27);
          pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        }
        sStack_e0 = sVar6;
        uStack_df = (undefined2)uVar7;
        uStack_dd = (undefined1)((uint5)uVar7 >> 0x10);
        uStack_dc = (undefined1)((uint5)uVar7 >> 0x18);
        uStack_db = (undefined1)((uint5)uVar7 >> 0x20);
        uStack_da = uVar8;
        uStack_d9 = uVar9;
        operator_delete(pbVar21);
      }
      Json::Value::~Value((Value *)&local_a0);
    }
    uStack_91 = 0;
    local_90 = (void *)0x0;
    local_a0 = (string)0x1a;
    uStack_9f = 0x6d72656874;
    uStack_9a = 0x61;
    uStack_99 = 0x6c;
    uStack_98 = 0x5f;
    uStack_97 = 0x7266;
    uStack_95 = 0x61;
    uStack_94 = 0x6d;
    uStack_93 = 0x65;
    uStack_92 = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((__tree_node_base *)&local_b0 != p_Var14) {
      local_80 = 0;
      uStack_88 = 0;
      local_90 = (void *)0x0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = 0;
      uStack_92 = 0;
      uStack_91 = 0;
      local_a0 = (string)0x0;
      uStack_9f = 0;
      uStack_9a = 0;
      uStack_99 = 0;
      Json::Value::Value((Value *)&local_a0,0);
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      local_e8 = (string)0x1a;
      uStack_e7 = 0x6d72656874;
      uStack_e2 = 0x61;
      uStack_e1 = 0x6c;
      sStack_e0 = (string)0x5f;
      uStack_df = 0x7266;
      uStack_dd = 0x61;
      uStack_dc = 0x6d;
      uStack_db = 0x65;
      uStack_da = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      uVar12 = GPA::stringToJson((string *)(p_Var14 + 0x38),(Value *)&local_a0);
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      if ((uVar12 & 1) == 0 && -1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->SceneCenter","parse thermalConfig failed");
      }
      local_e8 = (string)0x0;
      uStack_e7 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      sStack_e0 = (string)0x0;
      uStack_df = 0;
      uStack_dd = 0;
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      Json::Value::getMemberNames();
      psVar25 = (string *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      psVar4 = (string *)
               CONCAT17(uStack_d9,
                        CONCAT16(uStack_da,
                                 CONCAT15(uStack_db,
                                          CONCAT14(uStack_dc,
                                                   CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0))
                                                  ))));
      if (psVar25 == psVar4) {
LAB_0015804c:
        parseThermalConfig(this,(Value *)&local_a0,0x3c);
      }
      else {
        bVar5 = false;
        do {
          local_100 = (__tree_end_node *)0x0;
          uStack_f8 = 0;
          local_f0 = (void *)0x0;
          std::string::string((string *)&local_100,psVar25);
          uVar19 = GPA::isNumeric((string *)&local_100);
          if ((uVar19 & 1) != 0) {
            pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
            iVar13 = Json::Value::type(pVVar20);
            if (iVar13 == 7) {
              pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
              iVar13 = std::stoi((string *)&local_100,(ulong *)0x0,10);
              parseThermalConfig(this,pVVar20,iVar13);
              bVar5 = true;
            }
          }
          if (((ulong)local_100 & 1) != 0) {
            operator_delete(local_f0);
          }
          psVar25 = psVar25 + 0x18;
        } while (psVar4 != psVar25);
        if (!bVar5) goto LAB_0015804c;
      }
      uVar9 = uStack_e1;
      uVar8 = uStack_e2;
      uVar7 = uStack_e7;
      sVar6 = local_e8;
      pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      if (pbVar21 != (byte *)0x0) {
        pbVar26 = (byte *)CONCAT17(uStack_d9,
                                   CONCAT16(uStack_da,
                                            CONCAT15(uStack_db,
                                                     CONCAT14(uStack_dc,
                                                              CONCAT13(uStack_dd,
                                                                       CONCAT21(uStack_df,sStack_e0)
                                                                      )))));
        if (pbVar26 != pbVar21) {
          do {
            pbVar27 = pbVar26 + -0x18;
            if ((*pbVar27 & 1) != 0) {
              operator_delete(*(void **)(pbVar26 + -8));
            }
            pbVar26 = pbVar27;
          } while (pbVar21 != pbVar27);
          pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        }
        sStack_e0 = sVar6;
        uStack_df = (undefined2)uVar7;
        uStack_dd = (undefined1)((uint5)uVar7 >> 0x10);
        uStack_dc = (undefined1)((uint5)uVar7 >> 0x18);
        uStack_db = (undefined1)((uint5)uVar7 >> 0x20);
        uStack_da = uVar8;
        uStack_d9 = uVar9;
        operator_delete(pbVar21);
      }
      Json::Value::~Value((Value *)&local_a0);
    }
    local_90 = (void *)0x0;
    local_a0 = (string)0x1c;
    uStack_9f = 0x7974696e75;
    uStack_9a = 0x47;
    uStack_99 = 0x61;
    uStack_98 = 0x6d;
    uStack_97 = 0x4265;
    uStack_95 = 0x6f;
    uStack_94 = 0x6f;
    uStack_93 = 0x73;
    uStack_92 = 0x74;
    uStack_91 = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((__tree_node_base *)&local_b0 != p_Var14) {
      local_80 = 0;
      uStack_88 = 0;
      local_90 = (void *)0x0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = 0;
      uStack_92 = 0;
      uStack_91 = 0;
      local_a0 = (string)0x0;
      uStack_9f = 0;
      uStack_9a = 0;
      uStack_99 = 0;
      Json::Value::Value((Value *)&local_a0,0);
      local_d8 = (void *)0x0;
      uStack_e7 = 0x7974696e75;
      uStack_e2 = 0x47;
      uStack_e1 = 0x61;
      sStack_e0 = (string)0x6d;
      uStack_df = 0x4265;
      uStack_dd = 0x6f;
      uStack_dc = 0x6f;
      uStack_db = 0x73;
      uStack_da = 0x74;
      local_e8 = (string)0x1c;
      uStack_d9 = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      uVar12 = GPA::stringToJson((string *)(p_Var14 + 0x38),(Value *)&local_a0);
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      if ((uVar12 & 1) == 0 && -1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->SceneCenter","parse frs Config failed");
      }
      local_e8 = (string)0x0;
      uStack_e7 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      sStack_e0 = (string)0x0;
      uStack_df = 0;
      uStack_dd = 0;
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      Json::Value::getMemberNames();
      psVar25 = (string *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      psVar4 = (string *)
               CONCAT17(uStack_d9,
                        CONCAT16(uStack_da,
                                 CONCAT15(uStack_db,
                                          CONCAT14(uStack_dc,
                                                   CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0))
                                                  ))));
      if (psVar25 == psVar4) {
LAB_001582ac:
        parseFrsConfig(this,(Value *)&local_a0,0x3c);
      }
      else {
        bVar5 = false;
        do {
          local_100 = (__tree_end_node *)0x0;
          uStack_f8 = 0;
          local_f0 = (void *)0x0;
          std::string::string((string *)&local_100,psVar25);
          uVar19 = GPA::isNumeric((string *)&local_100);
          if ((uVar19 & 1) != 0) {
            pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
            iVar13 = Json::Value::type(pVVar20);
            if (iVar13 == 7) {
              pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
              iVar13 = std::stoi((string *)&local_100,(ulong *)0x0,10);
              parseFrsConfig(this,pVVar20,iVar13);
              bVar5 = true;
            }
          }
          if (((ulong)local_100 & 1) != 0) {
            operator_delete(local_f0);
          }
          psVar25 = psVar25 + 0x18;
        } while (psVar4 != psVar25);
        if (!bVar5) goto LAB_001582ac;
      }
      uVar9 = uStack_e1;
      uVar8 = uStack_e2;
      uVar7 = uStack_e7;
      sVar6 = local_e8;
      pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      if (pbVar21 != (byte *)0x0) {
        pbVar26 = (byte *)CONCAT17(uStack_d9,
                                   CONCAT16(uStack_da,
                                            CONCAT15(uStack_db,
                                                     CONCAT14(uStack_dc,
                                                              CONCAT13(uStack_dd,
                                                                       CONCAT21(uStack_df,sStack_e0)
                                                                      )))));
        if (pbVar26 != pbVar21) {
          do {
            pbVar27 = pbVar26 + -0x18;
            if ((*pbVar27 & 1) != 0) {
              operator_delete(*(void **)(pbVar26 + -8));
            }
            pbVar26 = pbVar27;
          } while (pbVar21 != pbVar27);
          pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        }
        sStack_e0 = sVar6;
        uStack_df = (undefined2)uVar7;
        uStack_dd = (undefined1)((uint5)uVar7 >> 0x10);
        uStack_dc = (undefined1)((uint5)uVar7 >> 0x18);
        uStack_db = (undefined1)((uint5)uVar7 >> 0x20);
        uStack_da = uVar8;
        uStack_d9 = uVar9;
        operator_delete(pbVar21);
      }
      Json::Value::~Value((Value *)&local_a0);
    }
    uStack_91 = 0;
    local_90 = (void *)0x0;
    local_a0 = (string)0x1a;
    uStack_9f = 0x7453737066;
    uStack_9a = 0x61;
    uStack_99 = 0x62;
    uStack_98 = 0x69;
    uStack_97 = 0x696c;
    uStack_95 = 0x7a;
    uStack_94 = 0x65;
    uStack_93 = 0x72;
    uStack_92 = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_a0);
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((__tree_node_base *)&local_b0 != p_Var14) {
      local_80 = 0;
      uStack_88 = 0;
      local_90 = (void *)0x0;
      uStack_98 = 0;
      uStack_97 = 0;
      uStack_95 = 0;
      uStack_94 = 0;
      uStack_93 = 0;
      uStack_92 = 0;
      uStack_91 = 0;
      local_a0 = (string)0x0;
      uStack_9f = 0;
      uStack_9a = 0;
      uStack_99 = 0;
      Json::Value::Value((Value *)&local_a0,0);
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      local_e8 = (string)0x1a;
      uStack_e7 = 0x7453737066;
      uStack_e2 = 0x61;
      uStack_e1 = 0x62;
      sStack_e0 = (string)0x69;
      uStack_df = 0x696c;
      uStack_dd = 0x7a;
      uStack_dc = 0x65;
      uStack_db = 0x72;
      uStack_da = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      uVar12 = GPA::stringToJson((string *)(p_Var14 + 0x38),(Value *)&local_a0);
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      if ((uVar12 & 1) == 0 && -1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->SceneCenter","parse fpsStabConfig failed");
      }
      local_e8 = (string)0x0;
      uStack_e7 = 0;
      uStack_e2 = 0;
      uStack_e1 = 0;
      sStack_e0 = (string)0x0;
      uStack_df = 0;
      uStack_dd = 0;
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      Json::Value::getMemberNames();
      psVar25 = (string *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      psVar4 = (string *)
               CONCAT17(uStack_d9,
                        CONCAT16(uStack_da,
                                 CONCAT15(uStack_db,
                                          CONCAT14(uStack_dc,
                                                   CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0))
                                                  ))));
      if (psVar25 == psVar4) {
LAB_00158514:
        parseFpsStabConfig(this,(Value *)&local_a0,0x3c);
      }
      else {
        bVar5 = false;
        do {
          local_100 = (__tree_end_node *)0x0;
          uStack_f8 = 0;
          local_f0 = (void *)0x0;
          std::string::string((string *)&local_100,psVar25);
          uVar19 = GPA::isNumeric((string *)&local_100);
          if ((uVar19 & 1) != 0) {
            pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
            iVar13 = Json::Value::type(pVVar20);
            if (iVar13 == 7) {
              pVVar20 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)&local_100);
              iVar13 = std::stoi((string *)&local_100,(ulong *)0x0,10);
              parseFpsStabConfig(this,pVVar20,iVar13);
              bVar5 = true;
            }
          }
          if (((ulong)local_100 & 1) != 0) {
            operator_delete(local_f0);
          }
          psVar25 = psVar25 + 0x18;
        } while (psVar4 != psVar25);
        if (!bVar5) goto LAB_00158514;
      }
      uVar9 = uStack_e1;
      uVar8 = uStack_e2;
      uVar7 = uStack_e7;
      sVar6 = local_e8;
      pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
      if (pbVar21 != (byte *)0x0) {
        pbVar26 = (byte *)CONCAT17(uStack_d9,
                                   CONCAT16(uStack_da,
                                            CONCAT15(uStack_db,
                                                     CONCAT14(uStack_dc,
                                                              CONCAT13(uStack_dd,
                                                                       CONCAT21(uStack_df,sStack_e0)
                                                                      )))));
        if (pbVar26 != pbVar21) {
          do {
            pbVar27 = pbVar26 + -0x18;
            if ((*pbVar27 & 1) != 0) {
              operator_delete(*(void **)(pbVar26 + -8));
            }
            pbVar26 = pbVar27;
          } while (pbVar21 != pbVar27);
          pbVar21 = (byte *)CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        }
        sStack_e0 = sVar6;
        uStack_df = (undefined2)uVar7;
        uStack_dd = (undefined1)((uint5)uVar7 >> 0x10);
        uStack_dc = (undefined1)((uint5)uVar7 >> 0x18);
        uStack_db = (undefined1)((uint5)uVar7 >> 0x20);
        uStack_da = uVar8;
        uStack_d9 = uVar9;
        operator_delete(pbVar21);
      }
      Json::Value::~Value((Value *)&local_a0);
    }
    local_a0 = (string)0x0;
    uStack_9f = 0;
    uStack_9a = 0;
    uStack_99 = 0;
    uStack_98 = 0;
    uStack_97 = 0;
    uStack_95 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_92 = 0;
    uStack_91 = 0;
    local_90 = (void *)0x0;
    uStack_dc = 0;
    uStack_db = 0;
    uStack_da = 0;
    uStack_d9 = 0;
    local_d8 = (void *)0x0;
    local_e8 = (string)0x14;
    uStack_df = 0x6769;
    uStack_e7 = 0x635f757063;
    uStack_e2 = 0x6f;
    uStack_e1 = 0x6e;
    sStack_e0 = (string)0x66;
    uStack_dd = 0;
    p_Var14 = (__tree_node_base *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                 *)&local_b8,&local_e8);
    if (((byte)local_e8 & 1) != 0) {
      operator_delete(local_d8);
    }
    if ((__tree_node_base *)&local_b0 != p_Var14) {
      uStack_dc = 0;
      uStack_db = 0;
      uStack_da = 0;
      uStack_d9 = 0;
      local_d8 = (void *)0x0;
      local_e8 = (string)0x14;
      uStack_df = 0x6769;
      uStack_e7 = 0x635f757063;
      uStack_e2 = 0x6f;
      uStack_e1 = 0x6e;
      sStack_e0 = (string)0x66;
      uStack_dd = 0;
      local_100 = (__tree_end_node *)0x0;
      pp_Var15 = std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::__find_equal<std::string>
                           ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                             *)&local_b8,&local_100,&local_e8);
      p_Var14 = *pp_Var15;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x50);
        pvVar10 = local_d8;
        uVar3 = CONCAT17(uStack_d9,
                         CONCAT16(uStack_da,
                                  CONCAT15(uStack_db,
                                           CONCAT14(uStack_dc,
                                                    CONCAT13(uStack_dd,CONCAT21(uStack_df,sStack_e0)
                                                            )))));
        uVar2 = CONCAT17(uStack_e1,CONCAT16(uStack_e2,CONCAT51(uStack_e7,local_e8)));
        sStack_e0 = (string)0x0;
        uStack_df = 0;
        uStack_dd = 0;
        uStack_dc = 0;
        uStack_db = 0;
        uStack_da = 0;
        uStack_d9 = 0;
        local_d8 = (void *)0x0;
        local_e8 = (string)0x0;
        uStack_e7 = 0;
        uStack_e2 = 0;
        uStack_e1 = 0;
        *(undefined8 *)(p_Var14 + 0x28) = uVar3;
        *(undefined8 *)(p_Var14 + 0x20) = uVar2;
        *(void **)(p_Var14 + 0x30) = pvVar10;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x40) = 0;
        *(undefined8 *)(p_Var14 + 0x48) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_end_node **)(p_Var14 + 0x10) = local_100;
        *pp_Var15 = p_Var14;
        p_Var23 = p_Var14;
        if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
          p_Var23 = *pp_Var15;
          local_b8 = *(__tree_node_base **)local_b8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var23);
        local_a8 = local_a8 + 1;
      }
      std::string::operator=(&local_a0,(string *)(p_Var14 + 0x38));
      if (((byte)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
    if (DAT_001f1dd8 == (GameScene *)0x0) {
      pGVar22 = operator_new(0x230);
      GameScene::GameScene(pGVar22);
      DAT_001f1dd8 = pGVar22;
    }
    pGVar22 = DAT_001f1dd8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
    std::string::string(local_118,&local_a0);
    GameScene::parseConfig(pGVar22,uVar16,local_118);
    if (((byte)local_118[0] & 1) != 0) {
      operator_delete(local_108);
    }
    if (((byte)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if (((byte)local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
LAB_00158724:
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_b8,(__tree_node *)local_b0);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return uVar11 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

