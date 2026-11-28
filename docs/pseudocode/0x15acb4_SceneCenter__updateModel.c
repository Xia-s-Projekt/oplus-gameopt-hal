
/* SceneCenter::updateModel(std::map<GPAFEATURES, bool, std::less<GPAFEATURES>,
   std::allocator<std::pair<GPAFEATURES const, bool> > > const&) */

void __thiscall SceneCenter::updateModel(SceneCenter *this,map *param_1)

{
  SceneCenter *pSVar1;
  map *pmVar2;
  SceneCenter *pSVar3;
  map *pmVar4;
  SceneCenter *pSVar5;
  map *pmVar6;
  SceneCenter *pSVar7;
  map *pmVar8;
  SceneCenter *pSVar9;
  __tree_node *p_Var10;
  void *pvVar11;
  undefined4 uVar12;
  SceneCenter SVar13;
  long lVar14;
  __tree_node *p_Var15;
  int iVar16;
  GameSceneStrategy *pGVar17;
  GameModeStrategy *pGVar18;
  PerfPlusStrategy *pPVar19;
  NetworkStrategy *pNVar20;
  GraphicsQualityStrategy *pGVar21;
  GTModeStrategy *pGVar22;
  FloatWindowStrategy *pFVar23;
  EtherStrategy *pEVar24;
  AccModeStrategy *pAVar25;
  SRorEDRStrategy *pSVar26;
  EnvOffsetStrategy *pEVar27;
  CpuCtrlPanelStrategy *pCVar28;
  EDStrategy *pEVar29;
  GSBStrategy *pGVar30;
  ModelQualityStrategy *pMVar31;
  ChargingStrategy *pCVar32;
  FpsStrategy *pFVar33;
  bool bVar34;
  GpaCore *pGVar35;
  undefined8 *puVar36;
  __tree_node_base *p_Var37;
  map *pmVar38;
  map *pmVar39;
  long lVar40;
  SceneCenter *pSVar41;
  void *pvVar42;
  long *plVar43;
  map *pmVar44;
  BaseStrategy *pBVar45;
  __tree_node_base *p_Var46;
  SceneCenter *pSVar47;
  __tree_node *p_Var48;
  SceneCenter *pSVar49;
  undefined8 local_1a0;
  ulong local_190;
  __tree_node *p_Stack_188;
  __tree_node *local_180;
  __tree_node *p_Stack_178;
  undefined8 local_170;
  __tree_node *p_Stack_168;
  __tree_node *local_160;
  undefined8 uStack_158;
  __tree_node *local_150;
  __tree_node *p_Stack_148;
  undefined8 local_140;
  __tree_node *p_Stack_138;
  __tree_node *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  void *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  if (*(long *)(param_1 + 0x10) == 0) goto LAB_0015bc38;
  pSVar1 = this + 0x1b8;
  if (*(long *)(this + 0x1b8) == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal->SceneCenter","build scene switch strategy");
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb6d0;
    BaseStrategy::BaseStrategy((BaseStrategy *)(puVar36 + 3));
    plVar43 = *(long **)(this + 0x1c0);
    pSVar3 = this + 0x1c0;
    *(BaseStrategy **)(this + 0x1b8) = (BaseStrategy *)(puVar36 + 3);
    *(undefined8 **)(this + 0x1c0) = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x48);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb708;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pGVar17 = (GameSceneStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pGVar17 = *(GameSceneStrategy **)((long)p_Stack_188 + 8);
      *(GameSceneStrategy **)((long)p_Stack_188 + 8) = pGVar17 + 1;
    }
    GameSceneStrategy::GameSceneStrategy(pGVar17,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 == (long *)0x0) {
LAB_0015bd6c:
      SVar13 = this[0x62];
    }
    else {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 != 0) goto LAB_0015bd6c;
      (**(code **)(*plVar43 + 0x10))(plVar43);
      std::__shared_weak_count::__release_weak();
      SVar13 = this[0x62];
    }
    if (SVar13 == (SceneCenter)0x0) {
      puVar36 = operator_new(0x30);
      puVar36[1] = 0;
      puVar36[2] = 0;
      *puVar36 = &PTR____shared_ptr_emplace_001eb740;
      local_190 = *(ulong *)pSVar1;
      p_Stack_188 = *(__tree_node **)pSVar3;
      pFVar33 = (FpsStrategy *)0x0;
      if (p_Stack_188 != (__tree_node *)0x0) {
        pFVar33 = *(FpsStrategy **)((long)p_Stack_188 + 8);
        *(FpsStrategy **)((long)p_Stack_188 + 8) = pFVar33 + 1;
      }
      FpsStrategy::FpsStrategy(pFVar33,puVar36 + 3,&local_190);
      if (p_Stack_188 != (__tree_node *)0x0) {
        LOAcquire();
        lVar40 = *(long *)((long)p_Stack_188 + 8);
        *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
        LORelease();
        if (lVar40 == 0) {
          (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
          std::__shared_weak_count::__release_weak();
        }
      }
      *(undefined8 **)pSVar1 = puVar36 + 3;
      plVar43 = *(long **)pSVar3;
      *(undefined8 **)pSVar3 = puVar36;
      if (plVar43 != (long *)0x0) {
        LOAcquire();
        lVar40 = plVar43[1];
        plVar43[1] = lVar40 + -1;
        LORelease();
        if (lVar40 == 0) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          std::__shared_weak_count::__release_weak();
        }
      }
    }
    puVar36 = operator_new(0x48);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb778;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pGVar18 = (GameModeStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pGVar18 = *(GameModeStrategy **)((long)p_Stack_188 + 8);
      *(GameModeStrategy **)((long)p_Stack_188 + 8) = pGVar18 + 1;
    }
    GameModeStrategy::GameModeStrategy(pGVar18,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pPVar19 = (PerfPlusStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pPVar19 = *(PerfPlusStrategy **)((long)p_Stack_188 + 8);
      *(PerfPlusStrategy **)((long)p_Stack_188 + 8) = pPVar19 + 1;
    }
    PerfPlusStrategy::PerfPlusStrategy(pPVar19,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pNVar20 = (NetworkStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pNVar20 = *(NetworkStrategy **)((long)p_Stack_188 + 8);
      *(NetworkStrategy **)((long)p_Stack_188 + 8) = pNVar20 + 1;
    }
    NetworkStrategy::NetworkStrategy(pNVar20,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pGVar21 = (GraphicsQualityStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pGVar21 = *(GraphicsQualityStrategy **)((long)p_Stack_188 + 8);
      *(GraphicsQualityStrategy **)((long)p_Stack_188 + 8) = pGVar21 + 1;
    }
    GraphicsQualityStrategy::GraphicsQualityStrategy(pGVar21,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pGVar22 = (GTModeStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pGVar22 = *(GTModeStrategy **)((long)p_Stack_188 + 8);
      *(GTModeStrategy **)((long)p_Stack_188 + 8) = pGVar22 + 1;
    }
    GTModeStrategy::GTModeStrategy(pGVar22,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pFVar23 = (FloatWindowStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pFVar23 = *(FloatWindowStrategy **)((long)p_Stack_188 + 8);
      *(FloatWindowStrategy **)((long)p_Stack_188 + 8) = pFVar23 + 1;
    }
    FloatWindowStrategy::FloatWindowStrategy(pFVar23,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pEVar24 = (EtherStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pEVar24 = *(EtherStrategy **)((long)p_Stack_188 + 8);
      *(EtherStrategy **)((long)p_Stack_188 + 8) = pEVar24 + 1;
    }
    EtherStrategy::EtherStrategy(pEVar24,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pAVar25 = (AccModeStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pAVar25 = *(AccModeStrategy **)((long)p_Stack_188 + 8);
      *(AccModeStrategy **)((long)p_Stack_188 + 8) = pAVar25 + 1;
    }
    AccModeStrategy::AccModeStrategy(pAVar25,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pSVar26 = (SRorEDRStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pSVar26 = *(SRorEDRStrategy **)((long)p_Stack_188 + 8);
      *(SRorEDRStrategy **)((long)p_Stack_188 + 8) = pSVar26 + 1;
    }
    SRorEDRStrategy::SRorEDRStrategy(pSVar26,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pEVar27 = (EnvOffsetStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pEVar27 = *(EnvOffsetStrategy **)((long)p_Stack_188 + 8);
      *(EnvOffsetStrategy **)((long)p_Stack_188 + 8) = pEVar27 + 1;
    }
    EnvOffsetStrategy::EnvOffsetStrategy(pEVar27,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x38);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pCVar28 = (CpuCtrlPanelStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pCVar28 = *(CpuCtrlPanelStrategy **)((long)p_Stack_188 + 8);
      *(CpuCtrlPanelStrategy **)((long)p_Stack_188 + 8) = pCVar28 + 1;
    }
    CpuCtrlPanelStrategy::CpuCtrlPanelStrategy(pCVar28,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pEVar29 = (EDStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pEVar29 = *(EDStrategy **)((long)p_Stack_188 + 8);
      *(EDStrategy **)((long)p_Stack_188 + 8) = pEVar29 + 1;
    }
    EDStrategy::EDStrategy(pEVar29,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pGVar30 = (GSBStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pGVar30 = *(GSBStrategy **)((long)p_Stack_188 + 8);
      *(GSBStrategy **)((long)p_Stack_188 + 8) = pGVar30 + 1;
    }
    GSBStrategy::GSBStrategy(pGVar30,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pMVar31 = (ModelQualityStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pMVar31 = *(ModelQualityStrategy **)((long)p_Stack_188 + 8);
      *(ModelQualityStrategy **)((long)p_Stack_188 + 8) = pMVar31 + 1;
    }
    ModelQualityStrategy::ModelQualityStrategy(pMVar31,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)((long)p_Stack_188 + 8);
      *(long *)((long)p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar36 = operator_new(0x30);
    puVar36[1] = 0;
    puVar36[2] = 0;
    *puVar36 = &PTR____shared_ptr_emplace_001eb740;
    local_190 = *(ulong *)pSVar1;
    p_Stack_188 = *(__tree_node **)pSVar3;
    pCVar32 = (ChargingStrategy *)0x0;
    if (p_Stack_188 != (__tree_node *)0x0) {
      pCVar32 = *(ChargingStrategy **)(p_Stack_188 + 8);
      *(ChargingStrategy **)(p_Stack_188 + 8) = pCVar32 + 1;
    }
    ChargingStrategy::ChargingStrategy(pCVar32,puVar36 + 3,&local_190);
    if (p_Stack_188 != (__tree_node *)0x0) {
      LOAcquire();
      lVar40 = *(long *)(p_Stack_188 + 8);
      *(long *)(p_Stack_188 + 8) = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
        std::__shared_weak_count::__release_weak();
      }
    }
    *(undefined8 **)pSVar1 = puVar36 + 3;
    plVar43 = *(long **)pSVar3;
    *(undefined8 **)pSVar3 = puVar36;
    if (plVar43 != (long *)0x0) {
      LOAcquire();
      lVar40 = plVar43[1];
      plVar43[1] = lVar40 + -1;
      LORelease();
      if (lVar40 == 0) {
        (**(code **)(*plVar43 + 0x10))(plVar43);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(map **)param_1 != param_1 + 8) {
    pmVar2 = (map *)(this + 0x128);
    pSVar3 = this + 0x130;
    pvVar42 = (void *)((ulong)&local_d0 | 1);
    pmVar4 = (map *)(this + 0x110);
    pSVar5 = this + 0x118;
    pmVar6 = (map *)(this + 0xf8);
    pSVar7 = this + 0x100;
    pmVar8 = (map *)(this + 0xe0);
    pSVar9 = this + 0xe8;
    pmVar44 = *(map **)param_1;
    do {
      if (((byte)pmVar44[0x20] & 1) != 0) {
        uVar12 = *(undefined4 *)(pmVar44 + 0x1c);
        local_1a0 = 0;
        local_80 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        Json::Value::Value((Value *)&local_a0,0);
        switch(uVar12) {
        case 0:
          bVar34 = chooseTargetFps<CommonModel>
                             (this,(map *)(this + 0x68),*(int *)(this + 0x5c),
                              (int *)((long)&local_1a0 + 4));
          if (bVar34) {
            local_140 = 0;
            uStack_158 = 0;
            local_160 = (__tree_node *)0x0;
            p_Stack_148 = (__tree_node *)0x0;
            local_150 = (__tree_node *)0x0;
            p_Stack_178 = (__tree_node *)0x0;
            local_180 = (__tree_node *)0x0;
            p_Stack_168 = (__tree_node *)0x0;
            local_170 = 0;
            p_Stack_188 = (__tree_node *)0x0;
            local_190 = 0;
            local_d0 = (long)&local_1a0 + 4;
            lVar40 = std::
                     __tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
                     ::
                     __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                               ((int *)(this + 0x68),(piecewise_construct_t *)((long)&local_1a0 + 4)
                                ,(tuple *)&DAT_0010f22f,(tuple *)&local_d0);
            CommonModel::CommonModel((CommonModel *)&local_190,(CommonModel *)(lVar40 + 0x28));
            bVar34 = chooseTargetFps<std::string>
                               (this,pmVar8,*(int *)(this + 0x5c),(int *)&local_1a0);
            if (bVar34) {
              iVar16 = (int)local_1a0;
              if ((int)local_1a0 != local_1a0._4_4_) goto LAB_0015b448;
              pSVar47 = *(SceneCenter **)pSVar9;
              pSVar49 = pSVar9;
              pSVar41 = pSVar9;
              while (pSVar47 != (SceneCenter *)0x0) {
                while (pSVar41 = pSVar47, (int)local_1a0 < *(int *)(pSVar41 + 0x20)) {
                  pSVar49 = pSVar41;
                  pSVar47 = *(SceneCenter **)pSVar41;
                  if (*(SceneCenter **)pSVar41 == (SceneCenter *)0x0) {
                    p_Var46 = *(__tree_node_base **)pSVar41;
                    goto joined_r0x0015b64c;
                  }
                }
                if ((int)local_1a0 <= *(int *)(pSVar41 + 0x20)) break;
                pSVar49 = pSVar41 + 8;
                pSVar47 = *(SceneCenter **)pSVar49;
              }
              p_Var46 = *(__tree_node_base **)pSVar49;
joined_r0x0015b64c:
              if (p_Var46 == (__tree_node_base *)0x0) {
                p_Var46 = operator_new(0x40);
                *(int *)(p_Var46 + 0x20) = iVar16;
                *(undefined8 *)(p_Var46 + 0x30) = 0;
                *(undefined8 *)(p_Var46 + 0x38) = 0;
                *(undefined8 *)(p_Var46 + 0x28) = 0;
                *(undefined8 *)p_Var46 = 0;
                *(undefined8 *)(p_Var46 + 8) = 0;
                *(SceneCenter **)(p_Var46 + 0x10) = pSVar41;
                *(__tree_node_base **)pSVar49 = p_Var46;
                p_Var37 = p_Var46;
                if (**(long **)pmVar8 != 0) {
                  *(long *)pmVar8 = **(long **)pmVar8;
                  p_Var37 = *(__tree_node_base **)pSVar49;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xe8),p_Var37);
                *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
              }
              GPA::stringToJson((string *)(p_Var46 + 0x28),(Value *)&local_a0);
              BaseStrategy::apply<CommonModel>
                        (*(BaseStrategy **)pSVar1,(CommonModel *)&local_190,(Value *)&local_a0);
            }
            else {
LAB_0015b448:
              pBVar45 = *(BaseStrategy **)pSVar1;
              Json::Value::Value((Value *)&local_d0,0);
              BaseStrategy::apply<CommonModel>(pBVar45,(CommonModel *)&local_190,(Value *)&local_d0)
              ;
              Json::Value::~Value((Value *)&local_d0);
            }
            if (0 < DAT_001f0800) {
              CommonModel::toJsonString();
              pvVar11 = pvVar42;
              if ((local_d0 & 1) != 0) {
                pvVar11 = local_c0;
              }
              __android_log_print(3,"gameoptHal->SceneCenter","Apply common model: %s",pvVar11);
              if ((local_d0 & 1) != 0) {
                operator_delete(local_c0);
              }
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
            if (DAT_001f1a00 == (GpaCore *)0x0) {
              pGVar35 = operator_new(0xf0);
              GpaCore::GpaCore(pGVar35);
              DAT_001f1a00 = pGVar35;
            }
            pGVar35 = DAT_001f1a00;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
            GpaCore::updateModel(pGVar35,(CommonModel *)&local_190);
            std::
            __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
            ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
                       *)&local_150,p_Stack_148);
            p_Var10 = p_Stack_168;
            p_Var48 = local_160;
            if (p_Stack_168 != (__tree_node *)0x0) {
              while (p_Var15 = p_Var48, p_Var15 != p_Var10) {
                p_Var48 = p_Var15 + -0x18;
                if (((byte)*p_Var48 & 1) != 0) {
                  operator_delete(*(void **)(p_Var15 + -8));
                }
              }
              local_160 = p_Var10;
              operator_delete(p_Stack_168);
            }
LAB_0015b960:
            if (local_180 != (__tree_node *)0x0) {
              p_Stack_178 = local_180;
LAB_0015b96c:
              operator_delete(local_180);
            }
          }
          else if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal->SceneCenter","no vaild common model!");
          }
          break;
        case 1:
          bVar34 = chooseTargetFps<FreqModel>
                             (this,(map *)(this + 0x80),*(int *)(this + 0x5c),
                              (int *)((long)&local_1a0 + 4));
          if (bVar34) {
            pvStack_e8 = (void *)0x0;
            local_f0 = 0;
            uStack_d8 = 0;
            local_e0 = (void *)0x0;
            uStack_108 = 0;
            local_110 = 0;
            local_f8 = (void *)0x0;
            local_100 = (void *)0x0;
            uStack_128 = 0;
            local_130 = (__tree_node *)0x0;
            local_118 = (void *)0x0;
            local_120 = (void *)0x0;
            p_Stack_148 = (__tree_node *)0x0;
            local_150 = (__tree_node *)0x0;
            p_Stack_138 = (__tree_node *)0x0;
            local_140 = 0;
            p_Stack_168 = (__tree_node *)0x0;
            local_170 = 0;
            uStack_158 = 0;
            local_160 = (__tree_node *)0x0;
            p_Stack_188 = (__tree_node *)0x0;
            local_190 = 0;
            p_Stack_178 = (__tree_node *)0x0;
            local_180 = (__tree_node *)0x0;
            local_d0 = (long)&local_1a0 + 4;
            lVar40 = std::
                     __tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
                     ::
                     __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                               ((int *)(this + 0x80),(piecewise_construct_t *)((long)&local_1a0 + 4)
                                ,(tuple *)&DAT_0010f22f,(tuple *)&local_d0);
            FreqModel::FreqModel((FreqModel *)&local_190,(FreqModel *)(lVar40 + 0x28));
            bVar34 = chooseTargetFps<std::string>
                               (this,pmVar8,*(int *)(this + 0x5c),(int *)&local_1a0);
            if (bVar34) {
              iVar16 = (int)local_1a0;
              if ((int)local_1a0 != local_1a0._4_4_) goto LAB_0015b478;
              pSVar47 = *(SceneCenter **)pSVar9;
              pSVar49 = pSVar9;
              pSVar41 = pSVar9;
              while (pSVar47 != (SceneCenter *)0x0) {
                while (pSVar41 = pSVar47, (int)local_1a0 < *(int *)(pSVar41 + 0x20)) {
                  pSVar47 = *(SceneCenter **)pSVar41;
                  pSVar49 = pSVar41;
                  if (*(SceneCenter **)pSVar41 == (SceneCenter *)0x0) {
                    p_Var46 = *(__tree_node_base **)pSVar41;
                    goto joined_r0x0015b66c;
                  }
                }
                if ((int)local_1a0 <= *(int *)(pSVar41 + 0x20)) break;
                pSVar49 = pSVar41 + 8;
                pSVar47 = *(SceneCenter **)pSVar49;
              }
              p_Var46 = *(__tree_node_base **)pSVar49;
joined_r0x0015b66c:
              if (p_Var46 == (__tree_node_base *)0x0) {
                p_Var46 = operator_new(0x40);
                *(int *)(p_Var46 + 0x20) = iVar16;
                *(undefined8 *)(p_Var46 + 0x30) = 0;
                *(undefined8 *)(p_Var46 + 0x38) = 0;
                *(undefined8 *)(p_Var46 + 0x28) = 0;
                *(undefined8 *)p_Var46 = 0;
                *(undefined8 *)(p_Var46 + 8) = 0;
                *(SceneCenter **)(p_Var46 + 0x10) = pSVar41;
                *(__tree_node_base **)pSVar49 = p_Var46;
                p_Var37 = p_Var46;
                if (**(long **)pmVar8 != 0) {
                  *(long *)pmVar8 = **(long **)pmVar8;
                  p_Var37 = *(__tree_node_base **)pSVar49;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xe8),p_Var37);
                *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
              }
              GPA::stringToJson((string *)(p_Var46 + 0x28),(Value *)&local_a0);
              BaseStrategy::apply<FreqModel>
                        (*(BaseStrategy **)pSVar1,(FreqModel *)&local_190,(Value *)&local_a0);
            }
            else {
LAB_0015b478:
              pBVar45 = *(BaseStrategy **)pSVar1;
              Json::Value::Value((Value *)&local_d0,0);
              BaseStrategy::apply<FreqModel>(pBVar45,(FreqModel *)&local_190,(Value *)&local_d0);
              Json::Value::~Value((Value *)&local_d0);
            }
            if (0 < DAT_001f0800) {
              FreqModel::toJsonString();
              pvVar11 = pvVar42;
              if ((local_d0 & 1) != 0) {
                pvVar11 = local_c0;
              }
              __android_log_print(3,"gameoptHal->SceneCenter","Apply freq model: %s",pvVar11);
              if ((local_d0 & 1) != 0) {
                operator_delete(local_c0);
              }
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
            if (DAT_001f1a00 == (GpaCore *)0x0) {
              pGVar35 = operator_new(0xf0);
              GpaCore::GpaCore(pGVar35);
              DAT_001f1a00 = pGVar35;
            }
            pGVar35 = DAT_001f1a00;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
            GpaCore::updateModel(pGVar35,(FreqModel *)&local_190);
            if (pvStack_e8 != (void *)0x0) {
              local_e0 = pvStack_e8;
              operator_delete(pvStack_e8);
            }
            if (local_100 != (void *)0x0) {
              local_f8 = local_100;
              operator_delete(local_100);
            }
            if (local_120 != (void *)0x0) {
              local_118 = local_120;
              operator_delete(local_120);
            }
            if (p_Stack_138 != (__tree_node *)0x0) {
              local_130 = p_Stack_138;
              operator_delete(p_Stack_138);
            }
            std::
            __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)&p_Stack_168,local_160);
            std::
            __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)&local_180,p_Stack_178);
          }
          else if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal->SceneCenter","no vaild freq model!");
          }
          break;
        case 2:
          bVar34 = chooseTargetFps<FrameModel>
                             (this,(map *)(this + 0x98),*(int *)(this + 0x5c),
                              (int *)((long)&local_1a0 + 4));
          if (bVar34) {
            p_Stack_138 = (__tree_node *)0x0;
            local_140 = 0;
            uStack_128 = 0;
            local_130 = (__tree_node *)0x0;
            uStack_158 = 0;
            local_160 = (__tree_node *)0x0;
            p_Stack_148 = (__tree_node *)0x0;
            local_150 = (__tree_node *)0x0;
            p_Stack_178 = (__tree_node *)0x0;
            local_180 = (__tree_node *)0x0;
            p_Stack_168 = (__tree_node *)0x0;
            local_170 = 0;
            p_Stack_188 = (__tree_node *)0x0;
            local_190 = 0;
            local_d0 = (long)&local_1a0 + 4;
            lVar40 = std::
                     __tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
                     ::
                     __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                               ((int *)(this + 0x98),(piecewise_construct_t *)((long)&local_1a0 + 4)
                                ,(tuple *)&DAT_0010f22f,(tuple *)&local_d0);
            FrameModel::FrameModel((FrameModel *)&local_190,(FrameModel *)(lVar40 + 0x28));
            bVar34 = chooseTargetFps<std::string>
                               (this,pmVar6,*(int *)(this + 0x5c),(int *)&local_1a0);
            if (bVar34) {
              iVar16 = (int)local_1a0;
              if ((int)local_1a0 != local_1a0._4_4_) goto LAB_0015b3f4;
              pSVar47 = *(SceneCenter **)pSVar7;
              pSVar49 = pSVar7;
              pSVar41 = pSVar7;
              while (pSVar47 != (SceneCenter *)0x0) {
                while (pSVar41 = pSVar47, (int)local_1a0 < *(int *)(pSVar41 + 0x20)) {
                  pSVar47 = *(SceneCenter **)pSVar41;
                  pSVar49 = pSVar41;
                  if (*(SceneCenter **)pSVar41 == (SceneCenter *)0x0) {
                    p_Var46 = *(__tree_node_base **)pSVar41;
                    goto joined_r0x0015b65c;
                  }
                }
                if ((int)local_1a0 <= *(int *)(pSVar41 + 0x20)) break;
                pSVar49 = pSVar41 + 8;
                pSVar47 = *(SceneCenter **)pSVar49;
              }
              p_Var46 = *(__tree_node_base **)pSVar49;
joined_r0x0015b65c:
              if (p_Var46 == (__tree_node_base *)0x0) {
                p_Var46 = operator_new(0x40);
                *(int *)(p_Var46 + 0x20) = iVar16;
                *(undefined8 *)(p_Var46 + 0x30) = 0;
                *(undefined8 *)(p_Var46 + 0x38) = 0;
                *(undefined8 *)(p_Var46 + 0x28) = 0;
                *(undefined8 *)p_Var46 = 0;
                *(undefined8 *)(p_Var46 + 8) = 0;
                *(SceneCenter **)(p_Var46 + 0x10) = pSVar41;
                *(__tree_node_base **)pSVar49 = p_Var46;
                p_Var37 = p_Var46;
                if (**(long **)pmVar6 != 0) {
                  *(long *)pmVar6 = **(long **)pmVar6;
                  p_Var37 = *(__tree_node_base **)pSVar49;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0x100),p_Var37);
                *(long *)(this + 0x108) = *(long *)(this + 0x108) + 1;
              }
              GPA::stringToJson((string *)(p_Var46 + 0x28),(Value *)&local_a0);
              BaseStrategy::apply<FrameModel>
                        (*(BaseStrategy **)pSVar1,(FrameModel *)&local_190,(Value *)&local_a0);
            }
            else {
LAB_0015b3f4:
              pBVar45 = *(BaseStrategy **)pSVar1;
              Json::Value::Value((Value *)&local_d0,0);
              BaseStrategy::apply<FrameModel>(pBVar45,(FrameModel *)&local_190,(Value *)&local_d0);
              Json::Value::~Value((Value *)&local_d0);
            }
            if (local_180 != p_Stack_178) {
              do {
                if ((int)local_190 < *(int *)(p_Stack_178 + -8)) break;
                p_Stack_178 = p_Stack_178 + -0xc;
              } while (local_180 != p_Stack_178);
            }
            if (0 < DAT_001f0800) {
              FrameModel::toJsonString();
              pvVar11 = pvVar42;
              if ((local_d0 & 1) != 0) {
                pvVar11 = local_c0;
              }
              __android_log_print(3,"gameoptHal->SceneCenter","Apply frame model: %s",pvVar11);
              if ((local_d0 & 1) != 0) {
                operator_delete(local_c0);
              }
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
            if (DAT_001f1a00 == (GpaCore *)0x0) {
              pGVar35 = operator_new(0xf0);
              GpaCore::GpaCore(pGVar35);
              DAT_001f1a00 = pGVar35;
            }
            pGVar35 = DAT_001f1a00;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
            GpaCore::updateModel(pGVar35,(FrameModel *)&local_190);
            std::
            __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
            ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                       *)&p_Stack_138,local_130);
            if (local_150 != (__tree_node *)0x0) {
              p_Stack_148 = local_150;
              operator_delete(local_150);
            }
            std::
            __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
            ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                       *)&p_Stack_168,local_160);
            goto LAB_0015b960;
          }
          if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal->SceneCenter","no vaild frame model!");
          }
          break;
        case 3:
          if (*(long *)(this + 0xc0) == 0) {
            if (-1 < DAT_001f0800) {
              __android_log_print(5,"gameoptHal->SceneCenter","no vaild frs model!");
            }
          }
          else {
            pSVar49 = *(SceneCenter **)(this + 0xb0);
            local_1a0 = CONCAT44(*(undefined4 *)(pSVar49 + 0x1c),(int)local_1a0);
            while ((pSVar49 != this + 0xb8 && (*(int *)(pSVar49 + 0x1c) <= *(int *)(this + 0x5c))))
            {
              local_1a0 = CONCAT44(*(int *)(pSVar49 + 0x1c),(int)local_1a0);
              pSVar41 = *(SceneCenter **)(pSVar49 + 8);
              if (*(SceneCenter **)(pSVar49 + 8) == (SceneCenter *)0x0) {
                pSVar41 = pSVar49 + 0x10;
                bVar34 = *(SceneCenter **)*(SceneCenter **)pSVar41 != pSVar49;
                pSVar49 = *(SceneCenter **)pSVar41;
                if (bVar34) {
                  do {
                    lVar40 = *(long *)pSVar41;
                    pSVar41 = (SceneCenter *)(lVar40 + 0x10);
                    pSVar49 = *(SceneCenter **)pSVar41;
                  } while (*(long *)pSVar49 != lVar40);
                }
              }
              else {
                do {
                  pSVar49 = pSVar41;
                  pSVar41 = *(SceneCenter **)pSVar49;
                } while (*(SceneCenter **)pSVar49 != (SceneCenter *)0x0);
              }
            }
            uStack_c8 = 0;
            local_d0 = 0;
            uStack_b8 = 0;
            local_c0 = (void *)0x0;
            local_190 = (long)&local_1a0 + 4;
            lVar40 = std::
                     __tree<std::__value_type<int,FrsModel>,std::__map_value_compare<int,std::__value_type<int,FrsModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrsModel>>>
                     ::
                     __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                               ((int *)(this + 0xb0),(piecewise_construct_t *)((long)&local_1a0 + 4)
                                ,(tuple *)&DAT_0010f22f,(tuple *)&local_190);
            uStack_c8 = *(undefined8 *)(lVar40 + 0x28);
            local_d0 = *(ulong *)(lVar40 + 0x20);
            uStack_b8 = *(undefined8 *)(lVar40 + 0x38);
            local_c0 = *(void **)(lVar40 + 0x30);
            bVar34 = chooseTargetFps<std::string>
                               (this,pmVar4,*(int *)(this + 0x5c),(int *)&local_1a0);
            if (bVar34) {
              iVar16 = (int)local_1a0;
              if ((int)local_1a0 != local_1a0._4_4_) goto LAB_0015b2e4;
              pSVar47 = *(SceneCenter **)pSVar5;
              pSVar49 = pSVar5;
              pSVar41 = pSVar5;
              while (pSVar47 != (SceneCenter *)0x0) {
                while (pSVar41 = pSVar47, (int)local_1a0 < *(int *)(pSVar41 + 0x20)) {
                  pSVar47 = *(SceneCenter **)pSVar41;
                  pSVar49 = pSVar41;
                  if (*(SceneCenter **)pSVar41 == (SceneCenter *)0x0) {
                    p_Var46 = *(__tree_node_base **)pSVar41;
                    goto joined_r0x0015b62c;
                  }
                }
                if ((int)local_1a0 <= *(int *)(pSVar41 + 0x20)) break;
                pSVar49 = pSVar41 + 8;
                pSVar47 = *(SceneCenter **)pSVar49;
              }
              p_Var46 = *(__tree_node_base **)pSVar49;
joined_r0x0015b62c:
              if (p_Var46 == (__tree_node_base *)0x0) {
                p_Var46 = operator_new(0x40);
                *(int *)(p_Var46 + 0x20) = iVar16;
                *(undefined8 *)(p_Var46 + 0x30) = 0;
                *(undefined8 *)(p_Var46 + 0x38) = 0;
                *(undefined8 *)(p_Var46 + 0x28) = 0;
                *(undefined8 *)p_Var46 = 0;
                *(undefined8 *)(p_Var46 + 8) = 0;
                *(SceneCenter **)(p_Var46 + 0x10) = pSVar41;
                *(__tree_node_base **)pSVar49 = p_Var46;
                p_Var37 = p_Var46;
                if (**(long **)pmVar4 != 0) {
                  *(long *)pmVar4 = **(long **)pmVar4;
                  p_Var37 = *(__tree_node_base **)pSVar49;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0x118),p_Var37);
                *(long *)(this + 0x120) = *(long *)(this + 0x120) + 1;
              }
              GPA::stringToJson((string *)(p_Var46 + 0x28),(Value *)&local_a0);
              BaseStrategy::apply<FrsModel>
                        (*(BaseStrategy **)pSVar1,(FrsModel *)&local_d0,(Value *)&local_a0);
            }
            else {
LAB_0015b2e4:
              pBVar45 = *(BaseStrategy **)pSVar1;
              Json::Value::Value((Value *)&local_190,0);
              BaseStrategy::apply<FrsModel>(pBVar45,(FrsModel *)&local_d0,(Value *)&local_190);
              Json::Value::~Value((Value *)&local_190);
            }
            if (0 < DAT_001f0800) {
              FrsModel::toJsonString((FrsModel *)&local_d0);
              p_Var10 = (__tree_node *)((ulong)&local_190 | 1);
              if ((local_190 & 1) != 0) {
                p_Var10 = local_180;
              }
              __android_log_print(3,"gameoptHal->SceneCenter","Apply frs model: %s",p_Var10);
              if ((local_190 & 1) != 0) {
                operator_delete(local_180);
              }
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
            if (DAT_001f1a00 == (GpaCore *)0x0) {
              pGVar35 = operator_new(0xf0);
              GpaCore::GpaCore(pGVar35);
              DAT_001f1a00 = pGVar35;
            }
            pGVar35 = DAT_001f1a00;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
            GpaCore::updateModel(pGVar35,(FrsModel *)&local_d0);
          }
          break;
        case 4:
          bVar34 = chooseTargetFps<FStabModel>
                             (this,(map *)(this + 200),*(int *)(this + 0x5c),
                              (int *)((long)&local_1a0 + 4));
          if (bVar34) {
            p_Stack_138 = (__tree_node *)0x0;
            local_140 = 0;
            uStack_128 = 0;
            local_130 = (__tree_node *)0x0;
            uStack_158 = 0;
            local_160 = (__tree_node *)0x0;
            p_Stack_148 = (__tree_node *)0x0;
            local_150 = (__tree_node *)0x0;
            p_Stack_178 = (__tree_node *)0x0;
            local_180 = (__tree_node *)0x0;
            p_Stack_168 = (__tree_node *)0x0;
            local_170 = 0;
            p_Stack_188 = (__tree_node *)0x0;
            local_190 = 0;
            local_d0 = (long)&local_1a0 + 4;
            lVar40 = std::
                     __tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
                     ::
                     __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                               ((int *)(this + 200),(piecewise_construct_t *)((long)&local_1a0 + 4),
                                (tuple *)&DAT_0010f22f,(tuple *)&local_d0);
            FStabModel::FStabModel((FStabModel *)&local_190,(FStabModel *)(lVar40 + 0x28));
            bVar34 = chooseTargetFps<std::string>
                               (this,pmVar2,*(int *)(this + 0x5c),(int *)&local_1a0);
            if (bVar34) {
              iVar16 = (int)local_1a0;
              if ((int)local_1a0 != local_1a0._4_4_) goto LAB_0015b314;
              pSVar47 = *(SceneCenter **)pSVar3;
              pSVar49 = pSVar3;
              pSVar41 = pSVar3;
              while (pSVar47 != (SceneCenter *)0x0) {
                while (pSVar41 = pSVar47, (int)local_1a0 < *(int *)(pSVar41 + 0x20)) {
                  pSVar47 = *(SceneCenter **)pSVar41;
                  pSVar49 = pSVar41;
                  if (*(SceneCenter **)pSVar41 == (SceneCenter *)0x0) {
                    p_Var46 = *(__tree_node_base **)pSVar41;
                    goto joined_r0x0015b63c;
                  }
                }
                if ((int)local_1a0 <= *(int *)(pSVar41 + 0x20)) break;
                pSVar49 = pSVar41 + 8;
                pSVar47 = *(SceneCenter **)pSVar49;
              }
              p_Var46 = *(__tree_node_base **)pSVar49;
joined_r0x0015b63c:
              if (p_Var46 == (__tree_node_base *)0x0) {
                p_Var46 = operator_new(0x40);
                *(int *)(p_Var46 + 0x20) = iVar16;
                *(undefined8 *)(p_Var46 + 0x30) = 0;
                *(undefined8 *)(p_Var46 + 0x38) = 0;
                *(undefined8 *)(p_Var46 + 0x28) = 0;
                *(undefined8 *)p_Var46 = 0;
                *(undefined8 *)(p_Var46 + 8) = 0;
                *(SceneCenter **)(p_Var46 + 0x10) = pSVar41;
                *(__tree_node_base **)pSVar49 = p_Var46;
                p_Var37 = p_Var46;
                if (**(long **)pmVar2 != 0) {
                  *(long *)pmVar2 = **(long **)pmVar2;
                  p_Var37 = *(__tree_node_base **)pSVar49;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0x130),p_Var37);
                *(long *)(this + 0x138) = *(long *)(this + 0x138) + 1;
              }
              GPA::stringToJson((string *)(p_Var46 + 0x28),(Value *)&local_a0);
              BaseStrategy::apply<FStabModel>
                        (*(BaseStrategy **)pSVar1,(FStabModel *)&local_190,(Value *)&local_a0);
            }
            else {
LAB_0015b314:
              pBVar45 = *(BaseStrategy **)pSVar1;
              Json::Value::Value((Value *)&local_d0,0);
              BaseStrategy::apply<FStabModel>(pBVar45,(FStabModel *)&local_190,(Value *)&local_d0);
              Json::Value::~Value((Value *)&local_d0);
            }
            if ((int)local_190 == 0) {
              p_Stack_148 = local_150;
              local_130 = p_Stack_138;
            }
            if (0 < DAT_001f0800) {
              FStabModel::toJsonString();
              pvVar11 = pvVar42;
              if ((local_d0 & 1) != 0) {
                pvVar11 = local_c0;
              }
              __android_log_print(3,"gameoptHal->SceneCenter","Apply fstab model: %s",pvVar11);
              if ((local_d0 & 1) != 0) {
                operator_delete(local_c0);
              }
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
            if (DAT_001f1a00 == (GpaCore *)0x0) {
              pGVar35 = operator_new(0xf0);
              GpaCore::GpaCore(pGVar35);
              DAT_001f1a00 = pGVar35;
            }
            pGVar35 = DAT_001f1a00;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
            GpaCore::updateModel(pGVar35,(FStabModel *)&local_190);
            if (p_Stack_138 != (__tree_node *)0x0) {
              local_130 = p_Stack_138;
              operator_delete(p_Stack_138);
            }
            if (local_150 != (__tree_node *)0x0) {
              p_Stack_148 = local_150;
              operator_delete(local_150);
            }
            std::
            __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
            ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                       *)&local_170,p_Stack_168);
            if (p_Stack_188 != (__tree_node *)0x0) {
              local_180 = p_Stack_188;
              goto LAB_0015b96c;
            }
          }
          else if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal->SceneCenter","no vaild fstab model!");
          }
        }
        Json::Value::~Value((Value *)&local_a0);
      }
      pmVar38 = *(map **)(pmVar44 + 8);
      if (*(map **)(pmVar44 + 8) == (map *)0x0) {
        pmVar38 = pmVar44 + 0x10;
        pmVar39 = *(map **)pmVar38;
        if (*(map **)pmVar39 != pmVar44) {
          do {
            lVar40 = *(long *)pmVar38;
            pmVar38 = (map *)(lVar40 + 0x10);
            pmVar39 = *(map **)pmVar38;
          } while (*(long *)pmVar39 != lVar40);
        }
      }
      else {
        do {
          pmVar39 = pmVar38;
          pmVar38 = *(map **)pmVar39;
        } while (*(map **)pmVar39 != (map *)0x0);
      }
      pmVar44 = pmVar39;
    } while (pmVar39 != param_1 + 8);
  }
LAB_0015bc38:
  if (*(long *)(lVar14 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

