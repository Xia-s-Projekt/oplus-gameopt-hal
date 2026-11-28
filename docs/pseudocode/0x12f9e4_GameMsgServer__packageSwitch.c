
/* GameMsgServer::packageSwitch(std::string) */

void __thiscall GameMsgServer::packageSwitch(undefined8 param_1,string *param_2)

{
  void *pvVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  GameInfoCenter *pGVar8;
  GameMsgServer *pGVar9;
  long lVar10;
  string *psVar11;
  code *pcVar12;
  __tree_node *p_Var13;
  __tree_node *p_Var14;
  ulong local_2b8;
  undefined8 uStack_2b0;
  void *local_2a8;
  ulong local_2a0;
  undefined8 local_298;
  void *local_290;
  byte local_288;
  undefined5 uStack_287;
  undefined2 uStack_282;
  undefined1 uStack_280;
  undefined5 uStack_27f;
  undefined1 local_27a;
  undefined1 uStack_279;
  void *local_278;
  __tree_node **local_270;
  __tree_node *local_268;
  undefined8 uStack_260;
  ulong local_258;
  undefined8 uStack_250;
  void *local_248;
  ulong local_240;
  undefined8 local_238;
  void *local_230;
  ulong local_228;
  undefined8 local_220;
  void *local_218;
  __tree_node **local_210;
  __tree_node *local_208;
  undefined8 uStack_200;
  ulong local_1f8;
  undefined8 uStack_1f0;
  void *local_1e8;
  ulong local_1e0;
  undefined8 uStack_1d8;
  void *local_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  void *local_1b8;
  __tree_node **local_1b0;
  __tree_node *local_1a8;
  undefined8 uStack_1a0;
  ulong local_198;
  undefined8 uStack_190;
  void *local_188;
  byte local_180;
  undefined7 uStack_17f;
  undefined1 uStack_178;
  undefined2 local_177;
  undefined5 uStack_175;
  void *local_170;
  __tree_node **local_168;
  __tree_node *local_160;
  undefined8 uStack_158;
  string local_150 [16];
  void *local_140;
  __tree_node *local_138;
  __tree_node *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  char *local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined **local_a0 [2];
  void *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","packageSwith");
  }
  local_130 = (__tree_node *)0x0;
  local_128 = 0;
  local_138 = (__tree_node *)&local_130;
  std::string::string(local_150,param_2);
  uVar7 = GPA::jsonString2Map(local_150,&local_138);
  if (((byte)local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if ((uVar7 & 1) == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","invalid msg data format");
    }
    goto LAB_001302f0;
  }
  local_160 = (__tree_node *)0x0;
  uStack_158 = 0;
  local_168 = &local_160;
  p_Var14 = local_138;
  while (p_Var14 != (__tree_node *)&local_130) {
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::string>const&>
              ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                *)&local_168,&local_160,p_Var14 + 0x20,p_Var14 + 0x20);
    p_Var13 = *(__tree_node **)(p_Var14 + 8);
    if (*(__tree_node **)(p_Var14 + 8) == (__tree_node *)0x0) {
      p_Var13 = p_Var14 + 0x10;
      bVar4 = (__tree_node *)*(__tree_node ***)*(__tree_node **)p_Var13 != p_Var14;
      p_Var14 = *(__tree_node **)p_Var13;
      if (bVar4) {
        do {
          lVar10 = *(long *)p_Var13;
          p_Var13 = (__tree_node *)(lVar10 + 0x10);
          p_Var14 = *(__tree_node **)p_Var13;
        } while (*(long *)p_Var14 != lVar10);
      }
    }
    else {
      do {
        p_Var14 = p_Var13;
        p_Var13 = *(__tree_node **)p_Var14;
      } while (*(__tree_node **)p_Var14 != (__tree_node *)0x0);
    }
  }
  uStack_175 = 0;
  local_180 = 0x12;
  local_170 = (void *)0x0;
  local_177 = 0x73;
  uStack_17f = 0x74617453676b70;
  uStack_178 = 0x75;
  uStack_190 = 0;
  local_188 = (void *)0x0;
  local_198 = 0x312d04;
  GPA::getValue((GPA *)&local_120,&local_168,&local_180,&local_198);
  pcVar3 = local_110;
  if ((local_120 & 1) == 0) {
    iVar5 = atoi((char *)((ulong)&local_120 | 1));
  }
  else {
    iVar5 = atoi(local_110);
    operator_delete(pcVar3);
  }
  if ((local_198 & 1) != 0) {
    operator_delete(local_188);
  }
  if ((local_180 & 1) != 0) {
    operator_delete(local_170);
  }
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_168,local_160);
  local_1a8 = (__tree_node *)0x0;
  uStack_1a0 = 0;
  local_1b0 = &local_1a8;
  p_Var14 = local_138;
  while (p_Var14 != (__tree_node *)&local_130) {
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::string>const&>
              ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                *)&local_1b0,&local_1a8,p_Var14 + 0x20,p_Var14 + 0x20);
    p_Var13 = *(__tree_node **)(p_Var14 + 8);
    if (*(__tree_node **)(p_Var14 + 8) == (__tree_node *)0x0) {
      p_Var13 = p_Var14 + 0x10;
      bVar4 = *(__tree_node **)*(__tree_node **)p_Var13 != p_Var14;
      p_Var14 = *(__tree_node **)p_Var13;
      if (bVar4) {
        do {
          lVar10 = *(long *)p_Var13;
          p_Var13 = (__tree_node *)(lVar10 + 0x10);
          p_Var14 = *(__tree_node **)p_Var13;
        } while (*(long *)p_Var14 != lVar10);
      }
    }
    else {
      do {
        p_Var14 = p_Var13;
        p_Var13 = *(__tree_node **)p_Var14;
      } while (*(__tree_node **)p_Var14 != (__tree_node *)0x0);
    }
  }
  uStack_1c0 = 0;
  local_1b8 = (void *)0x0;
  local_1c8 = 0x64697006;
  uStack_1d8 = 0;
  local_1d0 = (void *)0x0;
  local_1e0 = 0x312d04;
  GPA::getValue((GPA *)&local_120,&local_1b0,&local_1c8,&local_1e0);
  if (((byte)local_120._0_1_ & 1) == 0) {
    iVar6 = atoi((char *)((ulong)&local_120 | 1));
  }
  else {
    iVar6 = atoi(local_110);
    operator_delete(local_110);
  }
  if ((local_1e0 & 1) != 0) {
    operator_delete(local_1d0);
  }
  if ((local_1c8 & 1) != 0) {
    operator_delete(local_1b8);
  }
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_1b0,local_1a8);
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = (void *)0x0;
  local_208 = (__tree_node *)0x0;
  uStack_200 = 0;
  local_210 = &local_208;
  p_Var14 = local_138;
  while (p_Var14 != (__tree_node *)&local_130) {
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::string>const&>
              ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                *)&local_210,&local_208,p_Var14 + 0x20,p_Var14 + 0x20);
    p_Var13 = *(__tree_node **)(p_Var14 + 8);
    if (*(__tree_node **)(p_Var14 + 8) == (__tree_node *)0x0) {
      p_Var13 = p_Var14 + 0x10;
      bVar4 = *(__tree_node **)*(__tree_node **)p_Var13 != p_Var14;
      p_Var14 = *(__tree_node **)p_Var13;
      if (bVar4) {
        do {
          lVar10 = *(long *)p_Var13;
          p_Var13 = (__tree_node *)(lVar10 + 0x10);
          p_Var14 = *(__tree_node **)p_Var13;
        } while (*(long *)p_Var14 != lVar10);
      }
    }
    else {
      do {
        p_Var14 = p_Var13;
        p_Var13 = *(__tree_node **)p_Var14;
      } while (*(__tree_node **)p_Var14 != (__tree_node *)0x0);
    }
  }
  local_218 = (void *)0x0;
  local_228 = 0x6567616b6361700e;
  local_220 = 0;
  local_238 = 0;
  local_230 = (void *)0x0;
  local_240 = 0x656e6f6e08;
  GPA::getValue((GPA *)&local_1f8,&local_210,&local_228,&local_240);
  if ((local_240 & 1) != 0) {
    operator_delete(local_230);
  }
  if ((local_228 & 1) != 0) {
    operator_delete(local_218);
  }
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_210,local_208);
  local_258 = 0;
  uStack_250 = 0;
  local_248 = (void *)0x0;
  local_268 = (__tree_node *)0x0;
  uStack_260 = 0;
  local_270 = &local_268;
  p_Var14 = local_138;
  while (p_Var14 != (__tree_node *)&local_130) {
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::string>const&>
              ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                *)&local_270,&local_268,p_Var14 + 0x20,p_Var14 + 0x20);
    p_Var13 = *(__tree_node **)(p_Var14 + 8);
    if (*(__tree_node **)(p_Var14 + 8) == (__tree_node *)0x0) {
      p_Var13 = p_Var14 + 0x10;
      bVar4 = *(__tree_node **)*(__tree_node **)p_Var13 != p_Var14;
      p_Var14 = *(__tree_node **)p_Var13;
      if (bVar4) {
        do {
          lVar10 = *(long *)p_Var13;
          p_Var13 = (__tree_node *)(lVar10 + 0x10);
          p_Var14 = *(__tree_node **)p_Var13;
        } while (*(long *)p_Var14 != lVar10);
      }
    }
    else {
      do {
        p_Var14 = p_Var13;
        p_Var13 = *(__tree_node **)p_Var14;
      } while (*(__tree_node **)p_Var14 != (__tree_node *)0x0);
    }
  }
  uStack_279 = 0;
  local_288 = 0x1a;
  local_278 = (void *)0x0;
  uStack_287 = 0x6e6f636573;
  uStack_282 = 0x5064;
  uStack_280 = 0x61;
  uStack_27f = 0x6567616b63;
  local_27a = 0;
  local_298 = 0;
  local_290 = (void *)0x0;
  local_2a0 = 0x656e6f6e08;
  GPA::getValue((GPA *)&local_258,&local_270,&local_288,&local_2a0);
  if ((local_2a0 & 1) != 0) {
    operator_delete(local_290);
  }
  if ((local_288 & 1) != 0) {
    operator_delete(local_278);
  }
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_270,local_268);
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2a8 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = pGVar8;
  }
  pGVar8 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_2b8,(string *)(pGVar8 + 0x50));
  if (-1 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)&local_2b8 | 1);
    if ((local_2b8 & 1) != 0) {
      pvVar1 = local_2a8;
    }
    __android_log_print(4,"gameoptHal","config is ---- %s",pvVar1);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = pGVar8;
  }
  pGVar8 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  *(int *)(pGVar8 + 0x4c) = iVar5;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = (long *)0x0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  local_110 = (char *)0x0;
  local_120 = 0xffffffffffffffff;
  uStack_118 = 0;
  std::string::assign((char *)&local_d0);
  local_110 = (char *)0x0;
  uStack_108 = 0;
  local_a0[0] = &PTR___on_zero_shared_001ea358;
  local_80 = local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_a0,(__value_func *)&local_100);
  if (local_a0 == local_80) {
    pcVar12 = (code *)(*local_80)[4];
LAB_0013004c:
    (*pcVar12)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_80)[5];
    goto LAB_0013004c;
  }
  std::string::assign((char *)&uStack_b8);
  switch(iVar5) {
  case 1:
    local_120 = CONCAT44(local_120._4_4_,0x191);
    psVar11 = (string *)&local_1f8;
    break;
  default:
    goto switchD_00130088_caseD_2;
  case 3:
    local_120 = CONCAT44(local_120._4_4_,0x192);
    std::string::operator=((string *)&uStack_b8,(string *)&local_2b8);
    local_120 = local_120 & 0xffffffff;
    psVar11 = (string *)&local_258;
    break;
  case 4:
    local_120 = CONCAT44(local_120._4_4_,0x193);
    psVar11 = (string *)&local_258;
    goto LAB_0013013c;
  case 5:
    local_120 = CONCAT44(local_120._4_4_,0x194);
    psVar11 = (string *)&local_1f8;
LAB_0013013c:
    std::string::operator=((string *)&local_d0,psVar11);
    goto switchD_00130088_caseD_2;
  case 0xb:
    local_120 = CONCAT44(local_120._4_4_,400);
    std::string::operator=((string *)&uStack_b8,(string *)&local_2b8);
    local_120 = CONCAT44(1,(undefined4)local_120);
    goto LAB_00130164;
  case 0xc:
    local_120 = CONCAT44(local_120._4_4_,400);
    std::string::operator=((string *)&uStack_b8,(string *)&local_2b8);
    local_120 = local_120 & 0xffffffff;
LAB_00130164:
    std::string::operator=((string *)&local_d0,(string *)&local_1f8);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar8 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar8);
      DAT_001f0ad8 = pGVar8;
    }
    pGVar8 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    psVar11 = (string *)&local_1f8;
    goto LAB_001301b0;
  }
  std::string::operator=((string *)&local_d0,psVar11);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = pGVar8;
  }
  pGVar8 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  psVar11 = (string *)&local_258;
LAB_001301b0:
  std::string::operator=((string *)(pGVar8 + 0x30),psVar11);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = pGVar8;
  }
  pGVar8 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::operator=((string *)(pGVar8 + 0x18),(string *)&local_1f8);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = pGVar8;
  }
  pGVar8 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  if (iVar6 < 1) {
    iVar6 = -1;
  }
  *(int *)(pGVar8 + 0x48) = iVar6;
switchD_00130088_caseD_2:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    pGVar9 = operator_new(0x70);
    GameMsgServer(pGVar9);
    DAT_001f0830 = pGVar9;
  }
  pGVar9 = DAT_001f0830;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  sendMsg(pGVar9,(GameMessage *)&local_120);
  if (0 < DAT_001f0800) {
    lVar10 = android::Singleton<GameInfoCenter>::getInstance();
    std::string::string((string *)local_a0,(string *)(lVar10 + 0x30));
    pvVar1 = (void *)((ulong)local_a0 | 1);
    if (((ulong)local_a0[0] & 1) != 0) {
      pvVar1 = local_90;
    }
    __android_log_print(3,"gameoptHal","current package is %s",pvVar1);
    if (((ulong)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if ((uStack_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (&local_100 == local_e0) {
    pcVar12 = *(code **)(*local_e0 + 0x20);
LAB_001302cc:
    (*pcVar12)();
  }
  else if (local_e0 != (long *)0x0) {
    pcVar12 = *(code **)(*local_e0 + 0x28);
    goto LAB_001302cc;
  }
  if ((local_2b8 & 1) != 0) {
    operator_delete(local_2a8);
  }
  if ((local_258 & 1) != 0) {
    operator_delete(local_248);
  }
  if ((local_1f8 & 1) != 0) {
    operator_delete(local_1e8);
  }
LAB_001302f0:
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)&local_138,local_130);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

