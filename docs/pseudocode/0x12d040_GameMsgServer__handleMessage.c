
/* GameMsgServer::handleMessage(GameMessage const&) */

undefined8 __thiscall GameMsgServer::handleMessage(GameMsgServer *this,GameMessage *param_1)

{
  string sVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  SceneCenter *pSVar9;
  TaskManager *pTVar10;
  GameThermalControl *pGVar11;
  GpaCore *pGVar12;
  undefined8 *puVar13;
  FrameInsert *this_00;
  CpuControlPanel *pCVar14;
  AffinityService *pAVar15;
  size_t sVar16;
  HighResolution *pHVar17;
  GameMsgServer *pGVar18;
  GameSceneCenter *pGVar19;
  FrameBudget *pFVar20;
  TargetFpsDecider *pTVar21;
  GameScene *pGVar22;
  string *psVar23;
  GameInfoCenter *pGVar24;
  undefined8 uVar25;
  char *pcVar26;
  code *pcVar27;
  undefined8 *puVar28;
  GameMessage *pGVar29;
  GameMessage *pGVar30;
  GameMessage *pGVar31;
  ulong uVar32;
  string *psVar33;
  string *psVar34;
  ulong uVar35;
  float fVar36;
  double dVar37;
  ulong local_238;
  size_t local_230;
  string *local_228;
  ulong local_220;
  size_t local_218;
  string *local_210;
  string local_208 [16];
  string *local_1f8;
  string local_1f0 [16];
  string *local_1e0;
  string local_1d8 [16];
  string *local_1c8;
  string local_1c0 [16];
  void *local_1b0;
  string local_1a8 [16];
  string *local_198;
  string local_190 [16];
  void *local_180;
  string local_178 [16];
  string *local_168;
  string local_160 [16];
  string *local_150;
  string local_148 [16];
  string *local_138;
  int local_12c;
  int iStack_128;
  int local_124;
  string *local_120;
  undefined8 local_118;
  char *local_110;
  undefined8 uStack_108;
  __value_func a_Stack_100 [32];
  __value_func *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b8;
  undefined8 local_b0;
  void *pvStack_a8;
  undefined **local_a0;
  undefined **local_98;
  char *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  switch(*(undefined4 *)param_1) {
  case 1:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","handleed TGPA tfps %d to %d",1,
                          *(undefined4 *)(param_1 + 4));
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar21 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar21);
      DAT_001f0b90 = pTVar21;
    }
    pTVar21 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar25 = 0;
    goto LAB_0012d458;
  case 2:
    break;
  default:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(5,"gameoptHal","unknow message %d");
    }
    break;
  case 5:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","set game zone message %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a40);
    if (DAT_001f0a68 == (TaskManager *)0x0) {
      pTVar10 = operator_new(0x218);
      TaskManager::TaskManager(pTVar10);
      DAT_001f0a68 = pTVar10;
    }
    pTVar10 = DAT_001f0a68;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a40);
    TaskManager::setGameZone(pTVar10,(string *)(param_1 + 0x50));
    break;
  case 10:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","new target fps message %d",*(undefined4 *)(param_1 + 4));
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar21 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar21);
      DAT_001f0b90 = pTVar21;
    }
    pTVar21 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar25 = 4;
LAB_0012d458:
    TargetFpsDecider::updateTargetFps(pTVar21,uVar25,uVar5);
LAB_0012e2d0:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a40);
    if (DAT_001f0a68 == (TaskManager *)0x0) {
      pTVar10 = operator_new(0x218);
      TaskManager::TaskManager(pTVar10);
      DAT_001f0a68 = pTVar10;
    }
    pTVar10 = DAT_001f0a68;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a40);
    TaskManager::resetUpdateInterval(pTVar10);
    break;
  case 100:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","package swtich %s",pGVar29);
    }
    pGVar18 = (GameMsgServer *)std::string::string(local_148,(string *)(param_1 + 0x50));
    packageSwitch(pGVar18,local_148);
    local_198 = local_138;
    local_1a8[0] = local_148[0];
    goto joined_r0x0012e10c;
  case 0x65:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal","loglevel switch %s",pGVar29);
    }
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    uVar6 = atoi((char *)pGVar29);
    if (uVar6 < 4) {
      DAT_001f0800 = uVar6;
    }
    break;
  case 0x66:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify top app %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
    if (DAT_001f1a00 == (GpaCore *)0x0) {
      pGVar12 = operator_new(0xf0);
      GpaCore::GpaCore(pGVar12);
      DAT_001f1a00 = pGVar12;
    }
    pGVar12 = DAT_001f1a00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
    std::string::string(local_1d8,(string *)(param_1 + 0x50));
    GpaCore::notifyTopApp(pGVar12,local_1d8);
    local_198 = local_1c8;
    local_1a8[0] = local_1d8[0];
    goto joined_r0x0012e10c;
  case 0x67:
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    switch(uVar5) {
    case 0:
      if ((int)DAT_001f0800 < 0) {
        uVar5 = 1;
      }
      else {
        __android_log_print(4,"gameoptHal","game mode change to %d: BALANCE",0);
        uVar5 = 1;
      }
      break;
    case 1:
      if ((int)DAT_001f0800 < 0) {
        uVar5 = 0;
      }
      else {
        __android_log_print(4,"gameoptHal","game mode change to %d: POWERSAVE",1);
        uVar5 = 0;
      }
      break;
    case 2:
      if ((int)DAT_001f0800 < 0) {
        uVar5 = 2;
      }
      else {
        pcVar26 = "game mode change to %d: HIGHPERF";
        uVar25 = 2;
        uVar5 = 2;
LAB_0012f134:
        __android_log_print(4,"gameoptHal",pcVar26,uVar25);
      }
      break;
    case 3:
      if (-1 < (int)DAT_001f0800) {
        pcVar26 = "game mode change to %d: HIGHPERF XMODE";
        uVar25 = 3;
        uVar5 = 3;
        goto LAB_0012f134;
      }
      uVar5 = 3;
      break;
    default:
      uVar5 = 0xffffffff;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    SceneCenter::makeSceneChangeRequest(pSVar9,0,uVar5);
    break;
  case 0x68:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify config %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar24 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar24);
      DAT_001f0ad8 = pGVar24;
    }
    pGVar24 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    std::string::string(local_1f0,(string *)(param_1 + 0x50));
    std::string::operator=((string *)(pGVar24 + 0x50),local_1f0);
    local_198 = local_1e0;
    local_1a8[0] = local_1f0[0];
    goto joined_r0x0012e10c;
  case 0x69:
    if (0 < (int)DAT_001f0800) {
      __android_log_print(3,"gameoptHal","notify shell temp");
    }
    fVar36 = (float)std::stof((string *)(param_1 + 0x50),(ulong *)0x0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e64);
    if (DAT_001f0e90 == (GameThermalControl *)0x0) {
      pGVar11 = operator_new(0x130);
      GameThermalControl::GameThermalControl(pGVar11);
      DAT_001f0e90 = pGVar11;
    }
    pGVar11 = DAT_001f0e90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e64);
    GameThermalControl::notifyTemp(pGVar11,fVar36);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
    if (DAT_001f0fa8 == (undefined8 *)0x0) {
      puVar13 = operator_new(0xc0);
      puVar13[1] = 0;
      *puVar13 = 0;
      puVar13[3] = 0;
      puVar13[2] = 0;
      puVar13[9] = 0;
      puVar13[8] = 0;
      puVar13[0xb] = 0;
      puVar13[10] = 0;
      puVar13[0xd] = 0;
      puVar13[0xc] = 0;
      puVar13[0xf] = 0;
      puVar13[0xe] = 0;
      puVar13[0x11] = 0;
      puVar13[0x10] = 0;
      puVar13[0x13] = 0;
      puVar13[0x12] = 0;
      puVar13[0x15] = 0;
      puVar13[0x14] = 0;
      puVar13[0x17] = 0;
      puVar13[0x16] = 0;
      puVar13[7] = 0;
      puVar13[6] = 0;
      puVar28 = puVar13 + 4;
      puVar13[5] = 0;
      *puVar28 = 0;
      *puVar13 = puVar13 + 1;
      *puVar28 = 0;
      puVar13[5] = 0;
      puVar13[3] = puVar28;
      std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(puVar13 + 6));
      DAT_001f0fa8 = puVar13;
    }
    puVar13 = DAT_001f0fa8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
    pGVar29 = *(GameMessage **)(param_1 + 0x60);
    if (((byte)param_1[0x50] & 1) == 0) {
      pGVar29 = param_1 + 0x51;
    }
    dVar37 = atof((char *)pGVar29);
    TempDistributionCenter::updateTemp((TempDistributionCenter *)(float)dVar37,puVar13,0);
    break;
  case 0x6a:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","notify game quality");
    }
    psVar34 = (string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)*psVar34 >> 1);
    if (((byte)*psVar34 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if ((uVar35 != 0) && (uVar35 = GPA::isNumeric(psVar34), (uVar35 & 1) != 0)) {
      pSVar9 = (SceneCenter *)android::Singleton<SceneCenter>::getInstance();
      uVar5 = std::stoi(psVar34,(ulong *)0x0,10);
      SceneCenter::makeSceneChangeRequest(pSVar9,1,uVar5);
    }
    break;
  case 0x6b:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal","GPA_Adjust: and ether param is %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    std::string::string(local_160,(string *)(param_1 + 0x50));
    local_e0 = (__value_func *)0x0;
    uStack_c8 = 0;
    local_d0 = 0;
    local_b8 = 0;
    local_c0 = (void *)0x0;
    pvStack_a8 = (void *)0x0;
    local_b0 = 0;
    local_120 = (string *)0xffffffff000001f9;
    local_118 = (string *)((ulong)local_118._4_4_ << 0x20);
    std::string::operator=((string *)&local_d0,local_160);
    local_110 = (char *)0x0;
    uStack_108 = 0;
    local_a0 = &PTR___on_zero_shared_001ea358;
    local_80 = &local_a0;
    std::__function::__value_func<void()>::swap((__value_func<void()> *)&local_a0,a_Stack_100);
    if (&local_a0 == local_80) {
      pcVar27 = (code *)(*local_80)[4];
LAB_0012e5c0:
      (*pcVar27)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar27 = (code *)(*local_80)[5];
      goto LAB_0012e5c0;
    }
    std::string::assign((char *)&local_b8);
    SceneCenter::sendMessage(pSVar9,(GameMessage *)&local_120);
    if ((local_b8 & 1) != 0) {
      operator_delete(pvStack_a8);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if (a_Stack_100 == local_e0) {
      pcVar27 = *(code **)(*(long *)local_e0 + 0x20);
    }
    else {
      local_198 = local_150;
      local_1a8[0] = local_160[0];
      if (local_e0 == (__value_func *)0x0) goto joined_r0x0012e10c;
      pcVar27 = *(code **)(*(long *)local_e0 + 0x28);
    }
    (*pcVar27)();
    local_198 = local_150;
    local_1a8[0] = local_160[0];
    goto joined_r0x0012e10c;
  case 0x6c:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","notify gt mode change");
    }
    psVar34 = (string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)*psVar34 >> 1);
    if (((byte)*psVar34 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if ((uVar35 != 0) && (uVar35 = GPA::isNumeric(psVar34), (uVar35 & 1) != 0)) {
      pSVar9 = (SceneCenter *)android::Singleton<SceneCenter>::getInstance();
      uVar5 = std::stoi(psVar34,(ulong *)0x0,10);
      SceneCenter::makeSceneChangeRequest(pSVar9,2,uVar5);
    }
    break;
  case 0x6d:
    if (2 < (int)DAT_001f0800) {
      __android_log_print(3,"gameoptHal","notify gl thread info");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar24 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar24);
      DAT_001f0ad8 = pGVar24;
    }
    pGVar24 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    std::string::string(local_208,(string *)(param_1 + 0x50));
    GameInfoCenter::setGLThread(pGVar24,local_208);
    local_198 = local_1f8;
    local_1a8[0] = local_208[0];
    goto joined_r0x0012e10c;
  case 0x6e:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","game scene switch, %s",pGVar29);
    }
    sVar1 = *(string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)sVar1 >> 1);
    if (((byte)sVar1 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if ((uVar35 != 0) && (uVar35 = GPA::isNumeric((string *)(param_1 + 0x50)), (uVar35 & 1) != 0)) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
      if (((byte)param_1[0x50] & 1) == 0) {
        pGVar29 = param_1 + 0x51;
      }
      iVar8 = atoi((char *)pGVar29);
      if ((iVar8 - 1000U < 999) || (iVar8 - 300U < 99)) {
        pGVar19 = (GameSceneCenter *)android::Singleton<GameSceneCenter>::getInstance();
        GameSceneCenter::gameSceneChange(pGVar19,iVar8,0);
      }
    }
    break;
  case 0x6f:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal","notify accelerator mode change, mode = %s",pGVar29);
    }
    psVar34 = (string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)*psVar34 >> 1);
    if (((byte)*psVar34 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if ((uVar35 != 0) && (uVar35 = GPA::isNumeric(psVar34), (uVar35 & 1) != 0)) {
      pSVar9 = (SceneCenter *)android::Singleton<SceneCenter>::getInstance();
      uVar5 = std::stoi(psVar34,(ulong *)0x0,10);
      SceneCenter::makeSceneChangeRequest(pSVar9,5,uVar5);
    }
    break;
  case 0x70:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify player count, count = %s",pGVar29);
    }
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    iVar8 = atoi((char *)pGVar29);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
    if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
      pGVar19 = operator_new(0x58);
      GameSceneCenter::GameSceneCenter(pGVar19);
      DAT_001f0e58 = pGVar19;
    }
    pGVar19 = DAT_001f0e58;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
    GameSceneCenter::gameSceneChange(pGVar19,0x3f1,iVar8);
    break;
  case 0x71:
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    uVar35 = atoll((char *)pGVar29);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0d10);
    if (DAT_001f0d38 == (FrameBudget *)0x0) {
      pFVar20 = operator_new(0x98);
      FrameBudget::FrameBudget(pFVar20);
      DAT_001f0d38 = pFVar20;
    }
    pFVar20 = DAT_001f0d38;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0d10);
    FrameBudget::calibrateConsumeTime(pFVar20,uVar35);
    break;
  case 0x72:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal"," game handling message:%d data:%s",0x72,pGVar29);
    }
    psVar34 = (string *)(param_1 + 0x50);
    uVar35 = *(ulong *)(param_1 + 0x58);
    pGVar29 = *(GameMessage **)(param_1 + 0x60);
    if (((byte)*psVar34 & 1) == 0) {
      pGVar29 = param_1 + 0x51;
      uVar35 = (ulong)((byte)*psVar34 >> 1);
    }
    if (uVar35 == 0) {
      uVar32 = 0xffffffffffffffff;
      uVar35 = 0;
    }
    else {
      pGVar30 = pGVar29;
      uVar32 = uVar35;
      do {
        pGVar31 = pGVar30;
        if (*pGVar30 == (GameMessage)0x2c) break;
        pGVar30 = pGVar30 + 1;
        uVar32 = uVar32 - 1;
        pGVar31 = pGVar29 + uVar35;
      } while (uVar32 != 0);
      iVar8 = (int)pGVar29;
      uVar32 = (ulong)((int)pGVar31 - iVar8);
      if (pGVar31 == pGVar29 + uVar35) {
        uVar32 = 0xffffffffffffffff;
      }
      if (uVar35 == 0) {
        uVar35 = 0;
      }
      else {
        pGVar30 = pGVar29 + uVar35;
        do {
          pGVar31 = pGVar29;
          if (*pGVar29 == (GameMessage)0x2c) break;
          pGVar29 = pGVar29 + 1;
          uVar35 = uVar35 - 1;
          pGVar31 = pGVar30;
        } while (uVar35 != 0);
        uVar35 = 0;
        if (pGVar31 != pGVar30) {
          uVar35 = (long)(((int)pGVar31 - iVar8) + 1);
        }
      }
    }
    std::string::string((string *)&local_120,psVar34,0,uVar32,(allocator *)psVar34);
    iVar8 = std::stoi((string *)&local_120,(ulong *)0x0,10);
    if (((ulong)local_120 & 1) != 0) {
      operator_delete(local_110);
    }
    std::string::string((string *)&local_120,psVar34,uVar35,0xffffffffffffffff,(allocator *)psVar34)
    ;
    pcVar26 = (char *)((ulong)&local_120 | 1);
    if (((ulong)local_120 & 1) != 0) {
      pcVar26 = local_110;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar24 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar24);
      DAT_001f0ad8 = pGVar24;
    }
    pGVar24 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    std::string::string((string *)&local_a0,(string *)(pGVar24 + 0x18));
    pcVar3 = local_90;
    if (((ulong)local_a0 & 1) == 0) {
      iVar7 = strcmp(pcVar26,(char *)((ulong)&local_a0 | 1));
    }
    else {
      iVar7 = strcmp(pcVar26,local_90);
      operator_delete(pcVar3);
    }
    if (((ulong)local_120 & 1) != 0) {
      operator_delete(local_110);
    }
    if (iVar7 == 0) {
      pGVar12 = (GpaCore *)android::Singleton<GpaCore>::getInstance();
      GpaCore::notityFtrcFpsChanged(pGVar12,iVar8);
    }
    break;
  case 0x73:
    pGVar18 = this;
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      pGVar18 = (GameMsgServer *)__android_log_print(3,"gameoptHal","notify gpa event %s",pGVar29);
    }
    parseGPAEvent(pGVar18,(string *)(param_1 + 0x50));
    break;
  case 0x74:
    if (2 < (int)DAT_001f0800) {
      __android_log_print(3,"gameoptHal","notify input");
    }
    local_120 = (string *)0x0;
    local_118 = (string *)0x0;
    local_110 = (char *)0x0;
    local_98 = (undefined **)0x0;
    local_90 = (char *)0x0;
    local_a0 = (undefined **)0x7e02;
    GPA::splitString((string *)(param_1 + 0x50),(vector *)&local_120,(string *)&local_a0);
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    psVar33 = local_118;
    psVar34 = local_120;
    if (2 < (ulong)(((long)local_118 - (long)local_120 >> 3) * -0x5555555555555555)) {
      if (((byte)*local_120 & 1) == 0) {
        psVar23 = local_120 + 1;
      }
      else {
        psVar23 = *(string **)(local_120 + 0x10);
      }
      iVar8 = atoi((char *)psVar23);
      if (((byte)psVar34[0x18] & 1) == 0) {
        psVar34 = psVar34 + 0x19;
      }
      else {
        psVar34 = *(string **)(psVar34 + 0x28);
      }
      iStack_128 = atoi((char *)psVar34);
      if (((byte)psVar33[-0x18] & 1) == 0) {
        psVar33 = psVar33 + -0x17;
      }
      else {
        psVar33 = *(string **)(psVar33 + -8);
      }
      iVar7 = atoi((char *)psVar33);
      pGVar22 = (GameScene *)android::Singleton<GameScene>::getInstance();
      local_12c = iVar8;
      local_124 = iVar7;
      std::vector<int,std::allocator<int>>::vector(&local_a0,&local_12c,3);
      GameScene::notifyInputData(pGVar22,(vector *)&local_a0);
      if (local_a0 != (undefined **)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
    }
    psVar34 = local_120;
    local_198 = local_120;
    psVar33 = local_118;
    if (local_120 == (string *)0x0) break;
    while (psVar23 = psVar33, local_120 = local_198, psVar23 != psVar34) {
      psVar33 = psVar23 + -0x18;
      if (((byte)*psVar33 & 1) != 0) {
        operator_delete(*(void **)(psVar23 + -8));
        local_198 = local_120;
      }
    }
    local_118 = psVar34;
    psVar34 = local_118;
    goto LAB_0012e974;
  case 0x75:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal","notify freq control, status = %s",pGVar29);
    }
    sVar1 = *(string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)sVar1 >> 1);
    if (((byte)sVar1 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if ((uVar35 != 0) && (uVar35 = GPA::isNumeric((string *)(param_1 + 0x50)), (uVar35 & 1) != 0)) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
      if (((byte)param_1[0x50] & 1) == 0) {
        pGVar29 = param_1 + 0x51;
      }
      iVar8 = atoi((char *)pGVar29);
      if (iVar8 == 1) {
        pGVar12 = (GpaCore *)android::Singleton<GpaCore>::getInstance();
        GpaCore::freqControlOn(pGVar12);
      }
      else if (iVar8 == 0) {
        pGVar12 = (GpaCore *)android::Singleton<GpaCore>::getInstance();
        GpaCore::freqControlOff(pGVar12);
      }
      break;
    }
    if ((int)DAT_001f0800 < 0) break;
    pcVar26 = "Invalid freq control arguements!";
    goto LAB_0012e65c;
  case 0x76:
    if (0 < (int)DAT_001f0800) {
      __android_log_print(3,"gameoptHal","notify ambient temp");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
    if (DAT_001f0fa8 == (undefined8 *)0x0) {
      puVar13 = operator_new(0xc0);
      puVar13[1] = 0;
      *puVar13 = 0;
      puVar13[3] = 0;
      puVar13[2] = 0;
      puVar13[9] = 0;
      puVar13[8] = 0;
      puVar13[0xb] = 0;
      puVar13[10] = 0;
      puVar13[0xd] = 0;
      puVar13[0xc] = 0;
      puVar13[0xf] = 0;
      puVar13[0xe] = 0;
      puVar13[0x11] = 0;
      puVar13[0x10] = 0;
      puVar13[0x13] = 0;
      puVar13[0x12] = 0;
      puVar13[0x15] = 0;
      puVar13[0x14] = 0;
      puVar13[0x17] = 0;
      puVar13[0x16] = 0;
      puVar13[7] = 0;
      puVar13[6] = 0;
      puVar28 = puVar13 + 4;
      puVar13[5] = 0;
      *puVar28 = 0;
      *puVar13 = puVar13 + 1;
      *puVar28 = 0;
      puVar13[5] = 0;
      puVar13[3] = puVar28;
      std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(puVar13 + 6));
      DAT_001f0fa8 = puVar13;
    }
    puVar13 = DAT_001f0fa8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    dVar37 = atof((char *)pGVar29);
    TempDistributionCenter::updateTemp((TempDistributionCenter *)(float)dVar37,puVar13,1);
    break;
  case 0x77:
    local_120 = (string *)0x0;
    local_118 = (string *)0x0;
    local_110 = (char *)0x0;
    local_98 = (undefined **)0x0;
    local_90 = (char *)0x0;
    local_a0 = (undefined **)0x5f02;
    GPA::splitString((string *)(param_1 + 0x50),(vector *)&local_120,(string *)&local_a0);
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((byte)*local_120 & 1) == 0) {
      psVar34 = local_120 + 1;
    }
    else {
      psVar34 = *(string **)(local_120 + 0x10);
    }
    iVar8 = atoi((char *)psVar34);
    if (((byte)local_118[-0x18] & 1) == 0) {
      psVar34 = local_118 + -0x17;
    }
    else {
      psVar34 = *(string **)(local_118 + -8);
    }
    iVar7 = atoi((char *)psVar34);
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","GameMsgServer notify drawcall %d  texture %d",iVar8,iVar7)
      ;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
    if (DAT_001f1dd8 == (GameScene *)0x0) {
      pGVar22 = operator_new(0x230);
      GameScene::GameScene(pGVar22);
      DAT_001f1dd8 = pGVar22;
    }
    pGVar22 = DAT_001f1dd8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
    GameScene::notifyDrawcall(pGVar22,iVar8,iVar7);
    psVar34 = local_120;
    local_198 = local_120;
    psVar33 = local_118;
    if (local_120 == (string *)0x0) break;
    while (psVar23 = psVar33, local_120 = local_198, psVar23 != psVar34) {
      psVar33 = psVar23 + -0x18;
      if (((byte)*psVar33 & 1) != 0) {
        operator_delete(*(void **)(psVar23 + -8));
        local_198 = local_120;
      }
    }
    goto LAB_0012e974;
  case 0x78:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify bind process %s",pGVar29);
    }
    local_120 = (string *)0x0;
    local_118 = (string *)0x0;
    local_110 = (char *)0x0;
    local_98 = (undefined **)0x0;
    local_90 = (char *)0x0;
    local_a0 = (undefined **)0x7e02;
    GPA::splitString((string *)(param_1 + 0x50),(vector *)&local_120,(string *)&local_a0);
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_120 != local_118) && (uVar35 = GPA::isNumeric(local_120), (uVar35 & 1) != 0)) {
      iVar8 = std::stoi(local_120,(ulong *)0x0,10);
      uVar35 = ((long)local_118 - (long)local_120 >> 3) * -0x5555555555555555;
      if (iVar8 < 1) {
        if ((2 < uVar35) && (uVar35 = GPA::isNumeric(local_120 + 0x30), (uVar35 & 1) != 0)) {
          pAVar15 = (AffinityService *)android::Singleton<AffinityService>::getInstance();
          iVar8 = std::stoi(local_120 + 0x30,(ulong *)0x0,10);
          AffinityService::unbindProcess(pAVar15,iVar8,local_120 + 0x18);
        }
      }
      else if (((3 < uVar35) && (uVar35 = GPA::isNumeric(local_120 + 0x30), (uVar35 & 1) != 0)) &&
              (uVar35 = GPA::isNumeric(local_120 + 0x48), (uVar35 & 1) != 0)) {
        pAVar15 = (AffinityService *)android::Singleton<AffinityService>::getInstance();
        iVar8 = std::stoi(local_120 + 0x30,(ulong *)0x0,10);
        psVar34 = local_120 + 0x18;
        iVar7 = std::stoi(local_120 + 0x48,(ulong *)0x0,10);
        AffinityService::bindProcess(pAVar15,iVar8,psVar34,iVar7);
      }
    }
    psVar34 = local_120;
    local_198 = local_120;
    psVar33 = local_118;
    if (local_120 == (string *)0x0) break;
    while (psVar23 = psVar33, local_120 = local_198, psVar23 != psVar34) {
      psVar33 = psVar23 + -0x18;
      if (((byte)*psVar33 & 1) != 0) {
        operator_delete(*(void **)(psVar23 + -8));
        local_198 = local_120;
      }
    }
    goto LAB_0012e974;
  case 0x79:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify sr change %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,6,uVar5);
    break;
  case 0x7a:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify edr change %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,7,uVar5);
    break;
  case 0x7b:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify refresh rate %s",pGVar29);
    }
    psVar34 = (string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)*psVar34 >> 1);
    if (((byte)*psVar34 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if (((uVar35 != 0) && (uVar35 = GPA::isNumeric(psVar34), (uVar35 & 1) != 0)) &&
       (iVar8 = std::stoi(psVar34,(ulong *)0x0,10), 0 < iVar8)) {
      pTVar21 = (TargetFpsDecider *)android::Singleton<TargetFpsDecider>::getInstance();
      TargetFpsDecider::updateTargetFps(pTVar21,6,iVar8);
    }
    break;
  case 0x7c:
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    iVar8 = atoi((char *)pGVar29);
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","notify frame insert limit: %d",iVar8);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1674);
    if (DAT_001f16a0 == (HighResolution *)0x0) {
      this_00 = operator_new(0x18);
      FrameInsert::FrameInsert(this_00);
      DAT_001f16a0 = (HighResolution *)this_00;
    }
    pHVar17 = DAT_001f16a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1674);
    HighResolution::notifyStateChange(pHVar17,iVar8);
    break;
  case 0x7d:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","CPU_CTRL: switch param is %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
    if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
      pCVar14 = operator_new(0x30);
      CpuControlPanel::CpuControlPanel(pCVar14);
      DAT_001f17a0 = pCVar14;
    }
    pCVar14 = DAT_001f17a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    local_220 = 0;
    local_218 = 0;
    local_210 = (string *)0x0;
    sVar16 = strlen((char *)pGVar29);
    if (0xffffffffffffffef < sVar16) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar16 < 0x17) {
      psVar34 = (string *)((ulong)&local_220 | 1);
      local_220 = CONCAT71(local_220._1_7_,(char)((int)sVar16 << 1));
      if (sVar16 != 0) goto LAB_0012e518;
    }
    else {
      uVar35 = sVar16 + 0x10 & 0xfffffffffffffff0;
      psVar34 = operator_new(uVar35);
      local_220 = uVar35 | 1;
      local_218 = sVar16;
      local_210 = psVar34;
LAB_0012e518:
      memcpy(psVar34,pGVar29,sVar16);
    }
    psVar34[sVar16] = (string)0x0;
    CpuControlPanel::setCpuCtrlPanelState(pCVar14,&local_220);
    local_198 = local_210;
    uVar35 = local_220;
    goto joined_r0x0012e58c;
  case 0x7e:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","CPU_CTRL: freqs param is %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
    if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
      pCVar14 = operator_new(0x30);
      CpuControlPanel::CpuControlPanel(pCVar14);
      DAT_001f17a0 = pCVar14;
    }
    pCVar14 = DAT_001f17a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    local_238 = 0;
    local_230 = 0;
    local_228 = (string *)0x0;
    sVar16 = strlen((char *)pGVar29);
    if (0xffffffffffffffef < sVar16) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar16 < 0x17) {
      psVar34 = (string *)((ulong)&local_238 | 1);
      local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar16 << 1));
      if (sVar16 != 0) goto LAB_0012e568;
    }
    else {
      uVar35 = sVar16 + 0x10 & 0xfffffffffffffff0;
      psVar34 = operator_new(uVar35);
      local_238 = uVar35 | 1;
      local_230 = sVar16;
      local_228 = psVar34;
LAB_0012e568:
      memcpy(psVar34,pGVar29,sVar16);
    }
    psVar34[sVar16] = (string)0x0;
    CpuControlPanel::setCpuCtrlPanelFreqs(pCVar14,&local_238);
    local_198 = local_228;
    uVar35 = local_238;
joined_r0x0012e58c:
    psVar34 = local_118;
    if ((uVar35 & 1) == 0) break;
    goto LAB_0012e974;
  case 0x7f:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","CPU_CTRL: high temp param is %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
    if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
      pCVar14 = operator_new(0x30);
      CpuControlPanel::CpuControlPanel(pCVar14);
      DAT_001f17a0 = pCVar14;
    }
    pCVar14 = DAT_001f17a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    iVar8 = atoi((char *)pGVar29);
    CpuControlPanel::setLimitHighTemp(pCVar14,iVar8);
    break;
  case 0x80:
    pGVar18 = this;
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      pGVar18 = (GameMsgServer *)__android_log_print(4,"gameoptHal","DataTracker cmd %s",pGVar29);
    }
    dataTrackerCmd(pGVar18,(string *)(param_1 + 0x50));
    break;
  case 0x81:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify low power mode change %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,0xb,uVar5);
    break;
  case 0x82:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify model quality change %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,0xd,uVar5);
    break;
  case 0x84:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify network status %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,0xe,uVar5);
    break;
  case 0x85:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify charging status %s",pGVar29);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    uVar5 = std::stoi((string *)(param_1 + 0x50),(ulong *)0x0,10);
    SceneCenter::makeSceneChangeRequest(pSVar9,0xf,uVar5);
    break;
  case 0x86:
    pGVar29 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pGVar29 = *(GameMessage **)(param_1 + 0x60);
    }
    iVar8 = atoi((char *)pGVar29);
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","notify high resolution frame limit: %d",iVar8);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f16ac);
    if (DAT_001f16d8 == (HighResolution *)0x0) {
      pHVar17 = operator_new(0x18);
      HighResolution::HighResolution(pHVar17);
      DAT_001f16d8 = pHVar17;
    }
    pHVar17 = DAT_001f16d8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f16ac);
    HighResolution::notifyStateChange(pHVar17,iVar8);
    break;
  case 0x87:
    if (0 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(3,"gameoptHal","notify ether type %s",pGVar29);
    }
    sVar1 = *(string *)(param_1 + 0x50);
    uVar35 = (ulong)((byte)sVar1 >> 1);
    if (((byte)sVar1 & 1) != 0) {
      uVar35 = *(ulong *)(param_1 + 0x58);
    }
    if (uVar35 == 0) {
      pSVar9 = (SceneCenter *)android::Singleton<SceneCenter>::getInstance();
      SceneCenter::makeSceneChangeRequest(pSVar9,0x10,0);
      break;
    }
    bVar4 = std::operator==((string *)(param_1 + 0x50),"ether_vip");
    if (bVar4) {
      pSVar9 = (SceneCenter *)android::Singleton<SceneCenter>::getInstance();
      SceneCenter::makeSceneChangeRequest(pSVar9,0x10,1);
      break;
    }
    if ((int)DAT_001f0800 < 0) break;
    pcVar26 = "unknown ether type cosa policy";
LAB_0012e65c:
    __android_log_print(5,"gameoptHal",pcVar26);
    break;
  case 400:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal"," %s foreground",pGVar29);
    }
    std::string::string(local_178,(string *)(param_1 + 0x68));
    iVar8 = *(int *)(param_1 + 4);
    pGVar18 = (GameMsgServer *)std::string::string(local_190,(string *)(param_1 + 0x50));
    gameForeGround(pGVar18,local_178,iVar8 != 0,local_190);
    local_198 = local_168;
    local_1a8[0] = local_178[0];
    if (((byte)local_190[0] & 1) != 0) {
      operator_delete(local_180);
      local_198 = local_168;
      local_1a8[0] = local_178[0];
    }
    goto joined_r0x0012e10c;
  case 0x191:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal"," %s background",pGVar29);
    }
    gameBackGround();
    break;
  case 0x192:
    if (-1 < (int)DAT_001f0800) {
      pGVar29 = param_1 + 0x51;
      if (((byte)param_1[0x50] & 1) != 0) {
        pGVar29 = *(GameMessage **)(param_1 + 0x60);
      }
      __android_log_print(4,"gameoptHal","new game switch to foreground %s",pGVar29);
    }
    gameBackGround();
    std::string::string(local_1a8,(string *)(param_1 + 0x68));
    iVar8 = *(int *)(param_1 + 4);
    pGVar18 = (GameMsgServer *)std::string::string(local_1c0,(string *)(param_1 + 0x50));
    gameForeGround(pGVar18,local_1a8,iVar8 != 0,local_1c0);
    if (((byte)local_1c0[0] & 1) != 0) {
      operator_delete(local_1b0);
    }
joined_r0x0012e10c:
    psVar34 = local_118;
    if (((byte)local_1a8[0] & 1) != 0) {
LAB_0012e974:
      local_118 = psVar34;
      operator_delete(local_198);
    }
    break;
  case 0x193:
    if (-1 < (int)DAT_001f0800) {
      iVar8 = 0x10ea35;
      __android_log_print(4,"gameoptHal");
      if (1 < (int)DAT_001f0800) {
        atrace_int(0x10c7fc,(char *)0x1,iVar8);
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    SceneCenter::makeSceneChangeRequest(pSVar9,3,1);
    goto LAB_0012e2d0;
  case 0x194:
    if (-1 < (int)DAT_001f0800) {
      __android_log_print(4,"gameoptHal","pip close");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    iVar8 = 0;
    SceneCenter::makeSceneChangeRequest(pSVar9,3);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a40);
    if (DAT_001f0a68 == (TaskManager *)0x0) {
      pTVar10 = operator_new(0x218);
      TaskManager::TaskManager(pTVar10);
      DAT_001f0a68 = pTVar10;
    }
    pTVar10 = DAT_001f0a68;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a40);
    TaskManager::resetUpdateInterval(pTVar10);
    if (1 < (int)DAT_001f0800) {
      atrace_int(0x10c7fc,(char *)0x0,iVar8);
    }
  }
  gameMsgDec(this,*(int *)param_1);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

