
/* GameScene::addGameSceneToRecognize(GAMESCENETYPE, SceneStrategy&) */

void __thiscall GameScene::addGameSceneToRecognize(GameScene *this,int param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  __tree_node_base *p_Var9;
  __tree_node_base *p_Var10;
  code *pcVar11;
  GameScene *pGVar12;
  long *plVar13;
  GameScene *pGVar14;
  GameScene *pGVar15;
  GameScene *pGVar16;
  GameScene *pGVar17;
  undefined **local_a0;
  GameScene *pGStack_98;
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  switch(param_2) {
  case 0:
    plVar7 = operator_new(0x1a0);
    plVar7[1] = 0;
    plVar7[2] = 0;
    *plVar7 = (long)&PTR____shared_ptr_emplace_001ed940;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar6 = plVar7 + 4;
    plVar7[5] = 0;
    *plVar6 = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    plVar7[0x17] = 0;
    plVar7[0x16] = 0;
    plVar7[0x19] = 0;
    plVar7[0x18] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x21] = 0;
    plVar7[0x20] = 0;
    plVar7[0x23] = 0;
    plVar7[0x22] = 0;
    plVar7[0x25] = 0;
    plVar7[0x24] = 0;
    plVar7[0x27] = 0;
    plVar7[0x26] = 0;
    plVar7[0x29] = 0;
    plVar7[0x28] = 0;
    plVar7[0x2b] = 0;
    plVar7[0x2a] = 0;
    plVar7[0x2d] = 0;
    plVar7[0x2c] = 0;
    plVar7[0x2f] = 0;
    plVar7[0x2e] = 0;
    plVar7[0x31] = 0;
    plVar7[0x30] = 0;
    plVar7[0x33] = 0;
    plVar7[0x32] = 0;
    plVar7[7] = 0;
    *(undefined8 *)(plVar7 + 6) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar7[10] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar7 + 6));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b68e8:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b68e8;
    }
    plVar7[4] = (long)&PTR__GameStart_001ed818;
    plVar7[0xd] = 0;
    plVar7[0xe] = 0;
    plVar7[0xc] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar7 + 0xf));
    plVar7[0x31] = 0;
    plVar7[0x32] = 0;
    plVar7[0x33] = 0;
    *(undefined1 *)(plVar7 + 0x31) = 0x14;
    iVar3 = DAT_001f0800;
    *(undefined2 *)((long)plVar7 + 0x191) = 0x7472;
    builtin_strncpy((char *)((long)plVar7 + 0x189),"game sta",8);
    *(undefined1 *)((long)plVar7 + 0x193) = 0;
    if (-1 < iVar3) {
      pcVar8 = "gsr->gamestart";
LAB_001b96a4:
      __android_log_print(4,"gameoptHal",pcVar8);
    }
    break;
  case 1:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7224:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7224;
    }
    *plVar6 = (long)&PTR__SceneLoading_001ed138;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x1a;
    builtin_strncpy((char *)((long)plVar6 + 0x16e)," loading",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"scene lo",8);
    *(undefined1 *)((long)plVar6 + 0x176) = 0;
    plVar7 = operator_new(0x20);
    cVar4 = DAT_001f1df8;
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    if (cVar4 == '\0') {
      local_a0 = (undefined **)((ulong)local_a0 & 0xffffffff00000000);
      std::set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>>::
      insert((set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>> *)
             (this + 0x118),(INFOCELLECTEVENT *)&local_a0);
    }
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7ccc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7ccc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7ccc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = this + 0x138;
    pGVar16 = *(GameScene **)(this + 0x138);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 0x12e) {
        if (*(int *)(pGVar17 + 0x1c) == 0x12d) goto LAB_001b8d8c;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b8d8c;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b8d8c:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x12d;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 0x12f) {
          if (*(int *)(pGVar15 + 0x1c) == 0x12e) goto LAB_001b91d4;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b91d4;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b91d4:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x12e;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 0x3f1) {
          if (*(int *)(pGVar15 + 0x1c) == 0x3f0) goto LAB_001b93a4;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b93a4;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b93a4:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3f0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 0x3fd) {
          if (*(int *)(pGVar14 + 0x1c) == 0x3fc) goto LAB_001b948c;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b948c;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b948c:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3fc;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->loading";
      goto LAB_001b96a4;
    }
    break;
  case 2:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6b94:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6b94;
    }
    *plVar6 = (long)&PTR__SceneSwitch_001ed188;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x18;
    *(undefined4 *)((long)plVar6 + 0x171) = 0x68637469;
    builtin_strncpy((char *)((long)plVar6 + 0x169),"scene sw",8);
    *(undefined1 *)((long)plVar6 + 0x175) = 0;
    plVar7 = operator_new(0x20);
    cVar4 = DAT_001f1df8;
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    if (cVar4 == '\0') {
      local_a0._0_4_ = 6;
      std::set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>>::
      insert((set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>> *)
             (this + 0x118),(INFOCELLECTEVENT *)&local_a0);
      local_a0 = (undefined **)CONCAT44(local_a0._4_4_,7);
      std::set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>>::
      insert((set<INFOCELLECTEVENT,std::less<INFOCELLECTEVENT>,std::allocator<INFOCELLECTEVENT>> *)
             (this + 0x118),(INFOCELLECTEVENT *)&local_a0);
    }
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7b0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7b0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7b0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = *(GameScene **)(this + 0x138);
    pGVar16 = this + 0x138;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 0x42b) {
        if (*(int *)(pGVar12 + 0x1c) == 0x42a) goto LAB_001b81d4;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b81d4;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b81d4:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x42a;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->sceneswitch";
      goto LAB_001b96a4;
    }
    break;
  case 3:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7100:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7100;
    }
    *plVar6 = (long)&PTR__Tuanzhan_001ed1d8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x10;
    *(undefined8 *)((long)plVar6 + 0x169) = 0x6e61687a6e617574;
    *(undefined1 *)((long)plVar6 + 0x171) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = this + 0x120;
    pGVar16 = *(GameScene **)(this + 0x120);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 7) {
        if (*(int *)(pGVar17 + 0x1c) == 6) goto LAB_001b7c8c;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b7c8c;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b7c8c:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 6;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 6) {
          if (*(int *)(pGVar15 + 0x1c) == 5) goto LAB_001b843c;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b843c;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b843c:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 5) {
          if (*(int *)(pGVar15 + 0x1c) == 4) goto LAB_001b86c8;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b86c8;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b86c8:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 4;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 3) {
          if (*(int *)(pGVar15 + 0x1c) == 2) goto LAB_001b88c8;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b88c8;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b88c8:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 2;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 1) {
          if (-1 < *(int *)(pGVar14 + 0x1c)) goto LAB_001b89e8;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b89e8;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b89e8:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = this + 0x138;
    pGVar16 = *(GameScene **)(this + 0x138);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 0x3f2) {
        if (*(int *)(pGVar17 + 0x1c) == 0x3f1) goto LAB_001b8a98;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b8a98;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b8a98:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3f1;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 0x3f1) {
          if (*(int *)(pGVar15 + 0x1c) == 0x3f0) goto LAB_001b8b44;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b8b44;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b8b44:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3f0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 0x3ed) {
          if (*(int *)(pGVar15 + 0x1c) == 0x3ec) goto LAB_001b8bf0;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b8bf0;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b8bf0:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3ec;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 0x12f) {
          if (*(int *)(pGVar14 + 0x1c) == 0x12e) goto LAB_001b8c9c;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b8c9c;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b8c9c:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x12e;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->tuanzhan";
      goto LAB_001b96a4;
    }
    break;
  case 4:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6c8c:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6c8c;
    }
    *plVar6 = (long)&PTR__FierceBattle_001ed228;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0xe;
    *(undefined4 *)((long)plVar6 + 0x169) = 0x74616266;
    *(undefined4 *)((long)plVar6 + 0x16c) = 0x656c7474;
    *(undefined1 *)(plVar6 + 0x2e) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = this + 0x120;
    pGVar16 = *(GameScene **)(this + 0x120);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 7) {
        if (*(int *)(pGVar17 + 0x1c) == 6) goto LAB_001b7b4c;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b7b4c;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b7b4c:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 6;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 6) {
          if (*(int *)(pGVar15 + 0x1c) == 5) goto LAB_001b8280;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b8280;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b8280:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    pGVar15 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      pGVar17 = pGVar16;
      do {
        while (pGVar15 = pGVar17, *(int *)(pGVar15 + 0x1c) < 5) {
          if (*(int *)(pGVar15 + 0x1c) == 4) goto LAB_001b861c;
          pGVar12 = pGVar15 + 8;
          pGVar17 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b861c;
        }
        pGVar12 = pGVar15;
        pGVar17 = *(GameScene **)pGVar15;
      } while (*(GameScene **)pGVar15 != (GameScene *)0x0);
    }
LAB_001b861c:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 4;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar15;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      do {
        while (pGVar14 = pGVar16, 2 < *(int *)(pGVar14 + 0x1c)) {
          pGVar16 = *(GameScene **)pGVar14;
          pGVar12 = pGVar14;
          if (*(GameScene **)pGVar14 == (GameScene *)0x0) goto LAB_001b881c;
        }
        if (*(int *)(pGVar14 + 0x1c) == 2) break;
        pGVar12 = pGVar14 + 8;
        pGVar16 = *(GameScene **)pGVar12;
      } while (*(GameScene **)pGVar12 != (GameScene *)0x0);
    }
LAB_001b881c:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 2;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->fiercebattle";
      goto LAB_001b96a4;
    }
    break;
  case 5:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6d50:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6d50;
    }
    *plVar6 = (long)&PTR__RoleFreeze_001ed278;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 10;
    *(undefined4 *)((long)plVar6 + 0x169) = 0x6c6f7266;
    *(undefined2 *)((long)plVar6 + 0x16d) = 0x65;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = this + 0x120;
    pGVar16 = *(GameScene **)(this + 0x120);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 1) {
        if (-1 < *(int *)(pGVar17 + 0x1c)) goto LAB_001b79d0;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b79d0;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b79d0:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x120);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x120;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 3) {
          if (*(int *)(pGVar14 + 0x1c) == 2) goto LAB_001b7fb8;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b7fb8;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b7fb8:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 2;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = this + 0x138;
    pGVar16 = *(GameScene **)(this + 0x138);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 0x12f) {
        if (*(int *)(pGVar17 + 0x1c) == 0x12e) goto LAB_001b84f0;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b84f0;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b84f0:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x12e;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 0x3ed) {
          if (*(int *)(pGVar14 + 0x1c) == 0x3ec) goto LAB_001b8774;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b8774;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b8774:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3ec;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->rolefreeze";
      goto LAB_001b96a4;
    }
    break;
  case 6:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b72fc:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b72fc;
    }
    *plVar6 = (long)&PTR__Parachute_001ed2c8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x12;
    *(undefined1 *)((long)plVar6 + 0x171) = 0x65;
    builtin_strncpy((char *)((long)plVar6 + 0x169),"parachut",8);
    *(undefined1 *)((long)plVar6 + 0x172) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7d0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7d0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7d0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = *(GameScene **)(this + 0x138);
    pGVar16 = this + 0x138;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 0x3ff) {
        if (*(int *)(pGVar12 + 0x1c) == 0x3fe) goto LAB_001b8e34;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b8e34;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b8e34:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3fe;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->parachute";
      goto LAB_001b96a4;
    }
    break;
  case 7:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b73b8:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b73b8;
    }
    *plVar6 = (long)&PTR__Drive_001ed318;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 10;
    *(undefined4 *)((long)plVar6 + 0x169) = 0x76697264;
    *(undefined2 *)((long)plVar6 + 0x16d) = 0x65;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7d4c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7d4c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7d4c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = *(GameScene **)(this + 0x138);
    pGVar16 = this + 0x138;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 0x403) {
        if (*(int *)(pGVar12 + 0x1c) == 0x402) goto LAB_001b8edc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b8edc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b8edc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x402;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->drive";
      goto LAB_001b96a4;
    }
    break;
  case 8:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b746c:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b746c;
    }
    *plVar6 = (long)&PTR__Landing_001ed368;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0xe;
    *(undefined4 *)((long)plVar6 + 0x169) = 0x646e616c;
    *(undefined4 *)((long)plVar6 + 0x16c) = 0x676e6964;
    *(undefined1 *)(plVar6 + 0x2e) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7d8c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7d8c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7d8c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = this + 0x138;
    pGVar16 = *(GameScene **)(this + 0x138);
    pGVar12 = pGVar16;
    pGVar15 = pGVar14;
    while (pGVar17 = pGVar15, pGVar12 != (GameScene *)0x0) {
      while (pGVar17 = pGVar12, *(int *)(pGVar17 + 0x1c) < 0x400) {
        if (*(int *)(pGVar17 + 0x1c) == 0x3ff) goto LAB_001b8f90;
        pGVar15 = pGVar17 + 8;
        pGVar12 = *(GameScene **)pGVar15;
        if (*(GameScene **)pGVar15 == (GameScene *)0x0) goto LAB_001b8f90;
      }
      pGVar15 = pGVar17;
      pGVar12 = *(GameScene **)pGVar17;
    }
LAB_001b8f90:
    if (*(long *)pGVar15 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x3ff;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar17;
      *(__tree_node_base **)pGVar15 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar15;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      pGVar16 = *(GameScene **)(this + 0x138);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    pGVar12 = pGVar14;
    if (pGVar16 != (GameScene *)0x0) {
      pGVar12 = this + 0x138;
      do {
        while (pGVar14 = pGVar16, *(int *)(pGVar14 + 0x1c) < 0x12f) {
          if (*(int *)(pGVar14 + 0x1c) == 0x12e) goto LAB_001b92f8;
          pGVar12 = pGVar14 + 8;
          pGVar16 = *(GameScene **)pGVar12;
          if (*(GameScene **)pGVar12 == (GameScene *)0x0) goto LAB_001b92f8;
        }
        pGVar16 = *(GameScene **)pGVar14;
        pGVar12 = pGVar14;
      } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
    }
LAB_001b92f8:
    if (*(long *)pGVar12 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x12e;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar14;
      *(__tree_node_base **)pGVar12 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->landing";
      goto LAB_001b96a4;
    }
    break;
  default:
    goto switchD_001b5b10_caseD_9;
  case 10:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7528:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7528;
    }
    *plVar6 = (long)&PTR__MapMDCity_001ed3b8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x1e;
    plVar6[0x2e] = 0x7974696320656467;
    plVar6[0x2f] = 0;
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map meng",8);
    *(undefined1 *)(plVar6 + 0x2f) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7dcc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7dcc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7dcc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->mdCity";
      goto LAB_001b96a4;
    }
    break;
  case 0xb:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6964:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6964;
    }
    *plVar6 = (long)&PTR__MapMDVillage_001ed408;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2d] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x24;
    *(undefined2 *)((long)plVar6 + 0x179) = 0x6567;
    builtin_strncpy((char *)((long)plVar6 + 0x171),"de villa",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map meng",8);
    *(undefined1 *)((long)plVar6 + 0x17b) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7a4c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7a4c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7a4c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->mdVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0xc:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6e08:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6e08;
    }
    *plVar6 = (long)&PTR__MapLYCity_001ed458;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x1c;
    builtin_strncpy((char *)((long)plVar6 + 0x16f),"yue city",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map liyu",8);
    *(undefined1 *)((long)plVar6 + 0x177) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7c0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7c0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7c0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->lyCity";
      goto LAB_001b96a4;
    }
    break;
  case 0xd:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6ec0:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6ec0;
    }
    *plVar6 = (long)&PTR__MapLYVillage_001ed4a8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2d] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x22;
    *(undefined1 *)((long)plVar6 + 0x179) = 0x65;
    builtin_strncpy((char *)((long)plVar6 + 0x171),"e villag",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map liyu",8);
    *(undefined1 *)((long)plVar6 + 0x17a) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7b8c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7b8c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7b8c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->lyVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0xe:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6a20:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6a20;
    }
    *plVar6 = (long)&PTR__MapDQCity_001ed4f8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x1c;
    builtin_strncpy((char *)((long)plVar6 + 0x16f),"oqi city",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map daoq",8);
    *(undefined1 *)((long)plVar6 + 0x177) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7a8c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7a8c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7a8c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->dqCity";
      goto LAB_001b96a4;
    }
    break;
  case 0xf:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b75e0:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b75e0;
    }
    *plVar6 = (long)&PTR__MapDQVillage_001ed548;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2d] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x22;
    *(undefined1 *)((long)plVar6 + 0x179) = 0x65;
    builtin_strncpy((char *)((long)plVar6 + 0x171),"i villag",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map daoq",8);
    *(undefined1 *)((long)plVar6 + 0x17a) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7e0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7e0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7e0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->dqVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0x10:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b769c:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b769c;
    }
    *plVar6 = (long)&PTR__MapXMCity_001ed598;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x1a;
    builtin_strncpy((char *)((long)plVar6 + 0x16e),"umi city",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map xumi",8);
    *(undefined1 *)((long)plVar6 + 0x176) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7e4c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7e4c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7e4c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->xmCity";
      goto LAB_001b96a4;
    }
    break;
  case 0x11:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b780c:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b780c;
    }
    *plVar6 = (long)&PTR__MapXMVillage_001ed5e8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x20;
    builtin_strncpy((char *)((long)plVar6 + 0x171)," village",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map xumi",8);
    *(undefined1 *)((long)plVar6 + 0x179) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7ecc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7ecc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7ecc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->xmVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0x12:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7758:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7758;
    }
    *plVar6 = (long)&PTR__MapFDCity_001ed638;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x20;
    builtin_strncpy((char *)((long)plVar6 + 0x171),"dan city",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map feng",8);
    *(undefined1 *)((long)plVar6 + 0x179) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7e8c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7e8c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7e8c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->fdCity";
      goto LAB_001b96a4;
    }
    break;
  case 0x13:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6820:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6820;
    }
    *plVar6 = (long)&PTR__MapFDVillage_001ed688;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2d] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x26;
    *(undefined4 *)(plVar6 + 0x2f) = 0x6567616c;
    builtin_strncpy((char *)((long)plVar6 + 0x171),"dan Vill",8);
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map feng",8);
    *(undefined1 *)((long)plVar6 + 0x17c) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7a0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7a0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7a0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->fdVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0x14:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6f7c:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6f7c;
    }
    *plVar6 = (long)&PTR__MapYXGVillage_001ed6d8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    pcVar8 = operator_new(0x20);
    plVar6[0x2f] = (long)pcVar8;
    builtin_strncpy(pcVar8,"map yuanxiagong village",0x17);
    plVar6[0x2e] = 0x17;
    plVar6[0x2d] = 0x21;
    pcVar8[0x17] = '\0';
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7c4c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7c4c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7c4c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->yxgVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0x15:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7908:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7908;
    }
    *plVar6 = (long)&PTR__MapCYJYVillage_001ed728;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    pcVar8 = operator_new(0x20);
    plVar6[0x2f] = (long)pcVar8;
    builtin_strncpy(pcVar8,"map cengyanjuyuan village",0x19);
    plVar6[0x2e] = 0x19;
    plVar6[0x2d] = 0x21;
    pcVar8[0x19] = '\0';
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7f0c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7f0c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7f0c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->cyjyVillage";
      goto LAB_001b96a4;
    }
    break;
  case 0x16:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b6ad8:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b6ad8;
    }
    *plVar6 = (long)&PTR__MapTCG_001ed778;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0xe;
    *(undefined4 *)((long)plVar6 + 0x169) = 0x2070616d;
    *(undefined4 *)((long)plVar6 + 0x16c) = 0x67637420;
    *(undefined1 *)(plVar6 + 0x2e) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7acc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7acc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7acc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    pGVar14 = *(GameScene **)(this + 0x138);
    pGVar16 = this + 0x138;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 0x429) {
        if (*(int *)(pGVar12 + 0x1c) == 0x428) goto LAB_001b812c;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b812c;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b812c:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 0x428;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x130) != 0) {
        *(long *)(this + 0x130) = **(long **)(this + 0x130);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x138),p_Var9);
      *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
    }
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->tcg";
      goto LAB_001b96a4;
    }
    break;
  case 0x17:
    plVar6 = operator_new(0x180);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    plVar6[0x19] = 0;
    plVar6[0x18] = 0;
    plVar6[0x1b] = 0;
    plVar6[0x1a] = 0;
    plVar6[0x1d] = 0;
    plVar6[0x1c] = 0;
    plVar6[0x1f] = 0;
    plVar6[0x1e] = 0;
    plVar6[0x21] = 0;
    plVar6[0x20] = 0;
    plVar6[0x23] = 0;
    plVar6[0x22] = 0;
    plVar6[0x25] = 0;
    plVar6[0x24] = 0;
    plVar6[0x27] = 0;
    plVar6[0x26] = 0;
    plVar6[0x29] = 0;
    plVar6[0x28] = 0;
    plVar6[0x2b] = 0;
    plVar6[0x2a] = 0;
    plVar6[0x2d] = 0;
    plVar6[0x2c] = 0;
    plVar6[0x2f] = 0;
    plVar6[0x2e] = 0;
    plVar6[3] = 0;
    *(undefined8 *)(plVar6 + 2) = 0;
    *plVar6 = (long)&PTR__BaseGameScene_001ed050;
    plVar6[6] = 0;
    local_a0 = &PTR___on_zero_shared_001eca38;
    local_80 = (long *)&local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(plVar6 + 2));
    if (&local_a0 == (undefined ***)local_80) {
      pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b7040:
      (*pcVar11)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar11 = *(code **)(*local_80 + 0x28);
      goto LAB_001b7040;
    }
    *plVar6 = (long)&PTR__MapAbypass_001ed7c8;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[8] = 0;
    SceneStrategy::SceneStrategy((SceneStrategy *)(plVar6 + 0xb));
    plVar6[0x2d] = 0;
    plVar6[0x2e] = 0;
    plVar6[0x2f] = 0;
    *(undefined1 *)(plVar6 + 0x2d) = 0x16;
    *(undefined4 *)(plVar6 + 0x2e) = 0x73736170;
    builtin_strncpy((char *)((long)plVar6 + 0x169),"map abyp",8);
    *(undefined1 *)((long)plVar6 + 0x174) = 0;
    plVar7 = operator_new(0x20);
    *plVar7 = (long)&PTR____shared_weak_count_001ebc00;
    plVar7[1] = 0;
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    pGVar14 = *(GameScene **)(this + 0x120);
    pGVar16 = this + 0x120;
    while (pGVar12 = pGVar16, pGVar14 != (GameScene *)0x0) {
      while (pGVar12 = pGVar14, *(int *)(pGVar12 + 0x1c) < 6) {
        if (*(int *)(pGVar12 + 0x1c) == 5) goto LAB_001b7bcc;
        pGVar16 = pGVar12 + 8;
        pGVar14 = *(GameScene **)pGVar16;
        if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001b7bcc;
      }
      pGVar16 = pGVar12;
      pGVar14 = *(GameScene **)pGVar12;
    }
LAB_001b7bcc:
    if (*(long *)pGVar16 == 0) {
      p_Var9 = operator_new(0x20);
      *(undefined4 *)(p_Var9 + 0x1c) = 5;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(GameScene **)(p_Var9 + 0x10) = pGVar12;
      *(__tree_node_base **)pGVar16 = p_Var9;
      if (**(long **)(this + 0x118) != 0) {
        *(long *)(this + 0x118) = **(long **)(this + 0x118);
        p_Var9 = *(__tree_node_base **)pGVar16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x120),p_Var9);
      *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
    }
    addMapSignal(this);
    if (-1 < DAT_001f0800) {
      pcVar8 = "gsr->abypass";
      goto LAB_001b96a4;
    }
  }
  (**(code **)(*plVar6 + 0x20))(plVar6,param_3);
  local_a0 = &PTR___on_zero_shared_001ed978;
  pGStack_98 = this;
  local_80 = (long *)&local_a0;
  std::function<void(GAMESCENETYPE,GAMESCENETYPE)>::operator=
            ((function<void(GAMESCENETYPE,GAMESCENETYPE)> *)(plVar6 + 2),(function *)&local_a0);
  if (&local_a0 == (undefined ***)local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001b954c:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_001b954c;
  }
  pGVar14 = this + 0x208;
  pGVar16 = *(GameScene **)(this + 0x208);
  pGVar12 = pGVar14;
  while (pGVar16 != (GameScene *)0x0) {
    while (pGVar12 = pGVar16, param_2 < *(int *)(pGVar12 + 0x20)) {
      pGVar14 = pGVar12;
      pGVar16 = *(GameScene **)pGVar12;
      if (*(GameScene **)pGVar12 == (GameScene *)0x0) {
        p_Var9 = *(__tree_node_base **)pGVar12;
        goto joined_r0x001b95e0;
      }
    }
    if (param_2 <= *(int *)(pGVar12 + 0x20)) break;
    pGVar14 = pGVar12 + 8;
    pGVar16 = *(GameScene **)pGVar14;
  }
  p_Var9 = *(__tree_node_base **)pGVar14;
joined_r0x001b95e0:
  if (p_Var9 == (__tree_node_base *)0x0) {
    p_Var9 = operator_new(0x38);
    *(int *)(p_Var9 + 0x20) = param_2;
    *(undefined8 *)(p_Var9 + 0x28) = 0;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
    *(undefined8 *)p_Var9 = 0;
    *(undefined8 *)(p_Var9 + 8) = 0;
    *(GameScene **)(p_Var9 + 0x10) = pGVar12;
    *(__tree_node_base **)pGVar14 = p_Var9;
    p_Var10 = p_Var9;
    if (**(long **)(this + 0x200) != 0) {
      *(long *)(this + 0x200) = **(long **)(this + 0x200);
      p_Var10 = *(__tree_node_base **)pGVar14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x208),p_Var10);
    *(long *)(this + 0x210) = *(long *)(this + 0x210) + 1;
  }
  plVar1 = plVar7 + 1;
  *plVar1 = *plVar1 + 1;
  plVar13 = *(long **)(p_Var9 + 0x30);
  *(long **)(p_Var9 + 0x28) = plVar6;
  *(long **)(p_Var9 + 0x30) = plVar7;
  if (plVar13 != (long *)0x0) {
    LOAcquire();
    lVar5 = plVar13[1];
    plVar13[1] = lVar5 + -1;
    LORelease();
    if (lVar5 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  LOAcquire();
  lVar5 = *plVar1;
  *plVar1 = lVar5 + -1;
  LORelease();
  if (lVar5 == 0) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    std::__shared_weak_count::__release_weak();
  }
switchD_001b5b10_caseD_9:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

