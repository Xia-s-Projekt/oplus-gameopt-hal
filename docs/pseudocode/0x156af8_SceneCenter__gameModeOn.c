
/* SceneCenter::gameModeOn(std::string const&, bool) */

void __thiscall SceneCenter::gameModeOn(SceneCenter *this,string *param_1,bool param_2)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  string *this_00;
  string *psVar4;
  bool bVar5;
  undefined4 uVar6;
  ulong uVar7;
  GameInfoCenter *pGVar8;
  TargetFpsDecider *pTVar9;
  GameSafeguard *pGVar10;
  long lVar11;
  GpaCore *pGVar12;
  GameScene *pGVar13;
  code *pcVar14;
  SceneCenter *pSVar15;
  SceneCenter *pSVar16;
  int *local_2a8;
  undefined4 local_2a0;
  void *local_298;
  int local_28c [3];
  undefined **local_280;
  SceneCenter *local_278;
  void *local_270 [2];
  undefined ***local_260;
  vector<std::string,std::allocator<std::string>> avStack_258 [24];
  __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
  a_Stack_240 [24];
  undefined4 local_228;
  undefined2 local_224;
  undefined4 local_220;
  undefined8 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 *puStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined2 local_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined8 *puStack_1c0;
  undefined8 *local_1b8;
  long local_1b0;
  long lStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *puStack_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8 [2];
  vector<int,std::allocator<int>> avStack_d0 [24];
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  a_Stack_b8 [24];
  undefined8 local_a0;
  vector<int,std::allocator<int>> avStack_98 [24];
  vector<int,std::allocator<int>> avStack_80 [24];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (this[0x58] != (SceneCenter)0x0) {
    gameModeOff(this);
  }
  uVar7 = parseConfig(this,param_1);
  if ((uVar7 & 1) == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->SceneCenter",
                          "parse config failed, packageName or featureFlag is empty!");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0fec);
    if (DAT_001f1018 == (GameSafeguard *)0x0) {
      pGVar10 = operator_new(0x20);
      GameSafeguard::GameSafeguard(pGVar10);
      DAT_001f1018 = pGVar10;
    }
    pGVar10 = DAT_001f1018;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0fec);
    GameSafeguard::setSafeguardType(pGVar10,0);
    goto LAB_0015724c;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = (string *)pGVar8;
  }
  this_00 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    pGVar8 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar8);
    DAT_001f0ad8 = (string *)pGVar8;
  }
  psVar4 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_280,psVar4 + 0x30);
  std::string::operator=(this_00,(string *)&local_280);
  if (((byte)local_280._0_1_ & 1) != 0) {
    operator_delete(local_270[0]);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar9 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar9);
    DAT_001f0b90 = pTVar9;
  }
  pTVar9 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_280 = &PTR___on_zero_shared_001eb640;
  local_278 = this;
  local_260 = &local_280;
  uVar6 = TargetFpsDecider::registerTargetFpsCallback(pTVar9,8,&local_280);
  *(undefined4 *)(this + 0x5c) = uVar6;
  if (&local_280 == local_260) {
    pcVar14 = (code *)(*local_260)[4];
LAB_00156ccc:
    (*pcVar14)();
  }
  else if (local_260 != (undefined ***)0x0) {
    pcVar14 = (code *)(*local_260)[5];
    goto LAB_00156ccc;
  }
  if (*(int *)(this + 0x5c) < 1) {
    *(undefined4 *)(this + 0x5c) = 0x3c;
  }
  local_28c[0] = 0;
  memset(&local_280,0,0x218);
  CommonModel::CommonModel((CommonModel *)&local_280);
  local_228 = 0;
  local_218 = &local_210;
  local_224 = 0x101;
  local_210 = 0;
  puStack_200 = &local_1f8;
  local_220 = 1;
  local_208 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 1;
  local_1e4 = 0xffffffff;
  local_1e0 = 0;
  local_1dc = 0x55;
  local_1d8 = 0;
  local_1d0 = operator_new(0x18);
  local_1c8 = local_1d0 + 3;
  local_1d0[1] = 0;
  *local_1d0 = 0x5f0000005f;
  local_1d0[2] = 0x6e;
  puStack_1c0 = local_1c8;
  local_1b8 = operator_new(0x1c);
  local_1b0 = (long)local_1b8 + 0x1c;
  local_1b8[1] = 0x6400000002;
  *local_1b8 = 0x6e00000000;
  *(undefined8 *)((long)local_1b8 + 0x14) = 0x7d0000005a;
  *(undefined8 *)((long)local_1b8 + 0xc) = 0x7d00000064;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  lStack_1a8 = local_1b0;
  local_180 = operator_new(0x10);
  local_178 = local_180 + 2;
  local_160 = 0;
  local_180[1] = 1;
  *local_180 = 0x200000001;
  local_168 = 0xffffffff0000003c;
  local_158 = 0;
  uStack_150 = 0;
  puStack_140 = &local_138;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = 0;
  local_128 = 0;
  uStack_120 = 0;
  puStack_110 = &local_108;
  local_118 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_2a8 = (int *)0x5a42240000;
  local_2a0 = 0xc0a00000;
  puStack_170 = local_178;
  std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
            ((vector<Line,std::allocator<Line>> *)&local_158,(Line *)&local_2a8);
  local_f8 = 0x1e3f000000;
  uStack_e8 = 0x3f80000041200000;
  uStack_f0 = 0x42400000423c0000;
  local_e0 = 0x40000000;
  FStabModel::FStabModel((FStabModel *)local_d8);
  bVar5 = chooseTargetFps<CommonModel>(this,(map *)(this + 0x68),*(int *)(this + 0x5c),local_28c);
  if (bVar5) {
    local_2a8 = local_28c;
    lVar11 = std::
             __tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
             ::
             __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       ((int *)(this + 0x68),(piecewise_construct_t *)local_28c,
                        (tuple *)&DAT_0010f22f,(tuple *)&local_2a8);
    local_280 = *(undefined ***)(lVar11 + 0x28);
    local_278 = (SceneCenter *)CONCAT44(local_278._4_4_,*(undefined4 *)(lVar11 + 0x30));
    if (&local_280 != (undefined ***)(lVar11 + 0x28)) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)local_270,*(int **)(lVar11 + 0x38),
                 *(int **)(lVar11 + 0x40));
      std::vector<std::string,std::allocator<std::string>>::assign<std::string*>
                (avStack_258,*(string **)(lVar11 + 0x50),*(string **)(lVar11 + 0x58));
      std::
      __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>
                (a_Stack_240,*(undefined8 *)(lVar11 + 0x68),lVar11 + 0x70);
    }
    if (-1 < DAT_001f0800) {
      CommonModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_2a8 | 1);
      if (((ulong)local_2a8 & 1) != 0) {
        pvVar1 = local_298;
      }
      __android_log_print(4,"gameoptHal->SceneCenter","init common model: %s",pvVar1);
      if (((ulong)local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
    }
  }
  bVar5 = chooseTargetFps<FreqModel>(this,(map *)(this + 0x80),*(int *)(this + 0x5c),local_28c);
  if (bVar5) {
    local_2a8 = local_28c;
    lVar11 = std::
             __tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
             ::
             __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       ((int *)(this + 0x80),(piecewise_construct_t *)local_28c,
                        (tuple *)&DAT_0010f22f,(tuple *)&local_2a8);
    FreqModel::operator=((FreqModel *)&local_228,(FreqModel *)(lVar11 + 0x28));
    if (-1 < DAT_001f0800) {
      FreqModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_2a8 | 1);
      if (((ulong)local_2a8 & 1) != 0) {
        pvVar1 = local_298;
      }
      __android_log_print(4,"gameoptHal->SceneCenter","init freq model: %s",pvVar1);
      if (((ulong)local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
    }
  }
  bVar5 = chooseTargetFps<FrameModel>(this,(map *)(this + 0x98),*(int *)(this + 0x5c),local_28c);
  if (bVar5) {
    local_2a8 = local_28c;
    lVar11 = std::
             __tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
             ::
             __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       ((int *)(this + 0x98),(piecewise_construct_t *)local_28c,
                        (tuple *)&DAT_0010f22f,(tuple *)&local_2a8);
    local_168 = *(undefined8 *)(lVar11 + 0x28);
    local_160 = *(undefined4 *)(lVar11 + 0x30);
    if (&local_168 != (undefined8 *)(lVar11 + 0x28)) {
      std::vector<Line,std::allocator<Line>>::assign<Line*>
                ((vector<Line,std::allocator<Line>> *)&local_158,*(Line **)(lVar11 + 0x38),
                 *(Line **)(lVar11 + 0x40));
      std::
      __tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__tree_node<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,void*>*,long>>
                ((__tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
                  *)&puStack_140,*(undefined8 *)(lVar11 + 0x50),lVar11 + 0x58);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)&local_128,*(int **)(lVar11 + 0x68),
                 *(int **)(lVar11 + 0x70));
      std::
      __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
                ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                  *)&puStack_110,*(undefined8 *)(lVar11 + 0x80),lVar11 + 0x88);
    }
    if (-1 < DAT_001f0800) {
      FrameModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_2a8 | 1);
      if (((ulong)local_2a8 & 1) != 0) {
        pvVar1 = local_298;
      }
      __android_log_print(4,"gameoptHal->SceneCenter","init frame model: %s",pvVar1);
      if (((ulong)local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
    }
  }
  if (*(long *)(this + 0xc0) != 0) {
    pSVar15 = *(SceneCenter **)(this + 0xb0);
    local_28c[0] = *(int *)(*(SceneCenter **)(this + 0xb0) + 0x1c);
    while ((pSVar15 != this + 0xb8 &&
           (iVar2 = *(int *)(pSVar15 + 0x1c), iVar2 <= *(int *)(this + 0x5c)))) {
      pSVar16 = *(SceneCenter **)(pSVar15 + 8);
      local_28c[0] = iVar2;
      if (*(SceneCenter **)(pSVar15 + 8) == (SceneCenter *)0x0) {
        pSVar16 = pSVar15 + 0x10;
        bVar5 = *(SceneCenter **)*(SceneCenter **)pSVar16 != pSVar15;
        pSVar15 = *(SceneCenter **)pSVar16;
        if (bVar5) {
          do {
            lVar11 = *(long *)pSVar16;
            pSVar16 = (SceneCenter *)(lVar11 + 0x10);
            pSVar15 = *(SceneCenter **)pSVar16;
          } while (*(long *)pSVar15 != lVar11);
        }
      }
      else {
        do {
          pSVar15 = pSVar16;
          pSVar16 = *(SceneCenter **)pSVar15;
        } while (*(SceneCenter **)pSVar15 != (SceneCenter *)0x0);
      }
    }
    local_2a8 = local_28c;
    lVar11 = std::
             __tree<std::__value_type<int,FrsModel>,std::__map_value_compare<int,std::__value_type<int,FrsModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrsModel>>>
             ::
             __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       ((int *)(this + 0xb0),(piecewise_construct_t *)local_28c,
                        (tuple *)&DAT_0010f22f,(tuple *)&local_2a8);
    uStack_f0 = *(undefined8 *)(lVar11 + 0x28);
    local_f8 = *(undefined8 *)(lVar11 + 0x20);
    local_e0 = *(undefined8 *)(lVar11 + 0x38);
    uStack_e8 = *(undefined8 *)(lVar11 + 0x30);
    if (-1 < DAT_001f0800) {
      FrsModel::toJsonString((FrsModel *)&local_f8);
      pvVar1 = (void *)((ulong)&local_2a8 | 1);
      if (((ulong)local_2a8 & 1) != 0) {
        pvVar1 = local_298;
      }
      __android_log_print(4,"gameoptHal->SceneCenter","init frs model: %s",pvVar1);
      if (((ulong)local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
    }
  }
  bVar5 = chooseTargetFps<FStabModel>(this,(map *)(this + 200),*(int *)(this + 0x5c),local_28c);
  if (bVar5) {
    local_2a8 = local_28c;
    lVar11 = std::
             __tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
             ::
             __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       ((int *)(this + 200),(piecewise_construct_t *)local_28c,
                        (tuple *)&DAT_0010f22f,(tuple *)&local_2a8);
    local_d8[0] = *(undefined4 *)(lVar11 + 0x28);
    if ((FStabModel *)local_d8 == (FStabModel *)(lVar11 + 0x28)) {
      local_a0 = *(undefined8 *)(lVar11 + 0x60);
    }
    else {
      std::vector<int,std::allocator<int>>::assign<int*>
                (avStack_d0,*(int **)(lVar11 + 0x30),*(int **)(lVar11 + 0x38));
      std::
      __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
                (a_Stack_b8,*(undefined8 *)(lVar11 + 0x48),lVar11 + 0x50);
      local_a0 = *(undefined8 *)(lVar11 + 0x60);
      std::vector<int,std::allocator<int>>::assign<int*>
                (avStack_98,*(int **)(lVar11 + 0x68),*(int **)(lVar11 + 0x70));
      std::vector<int,std::allocator<int>>::assign<int*>
                (avStack_80,*(int **)(lVar11 + 0x80),*(int **)(lVar11 + 0x88));
    }
    if (-1 < DAT_001f0800) {
      FStabModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_2a8 | 1);
      if (((ulong)local_2a8 & 1) != 0) {
        pvVar1 = local_298;
      }
      __android_log_print(4,"gameoptHal->SceneCenter","init fstab model: %s",pvVar1);
      if (((ulong)local_2a8 & 1) != 0) {
        operator_delete(local_298);
      }
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
  if (DAT_001f1a00 == (GpaCore *)0x0) {
    pGVar12 = operator_new(0xf0);
    GpaCore::GpaCore(pGVar12);
    DAT_001f1a00 = pGVar12;
  }
  pGVar12 = DAT_001f1a00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
  uVar7 = GpaCore::startCoreService(pGVar12,param_2,(ModelPackage *)&local_280);
  if ((uVar7 & 1) == 0) {
    gameModeOff(this);
  }
  else {
    this[0x58] = (SceneCenter)0x1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
  if (DAT_001f1dd8 == (GameScene *)0x0) {
    pGVar13 = operator_new(0x230);
    GameScene::GameScene(pGVar13);
    DAT_001f1dd8 = pGVar13;
  }
  pGVar13 = DAT_001f1dd8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
  GameScene::start(pGVar13,param_2);
  ModelPackage::~ModelPackage((ModelPackage *)&local_280);
LAB_0015724c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

