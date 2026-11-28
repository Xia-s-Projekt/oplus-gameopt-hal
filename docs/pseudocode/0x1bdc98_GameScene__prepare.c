
/* GameScene::prepare(bool) */

void __thiscall GameScene::prepare(GameScene *this,bool param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  undefined4 uVar5;
  GameInfoCenter *pGVar6;
  TargetFpsDecider *pTVar7;
  Event *pEVar8;
  GameSceneCenter *pGVar9;
  MultipleThreadPool *pMVar10;
  undefined8 uVar11;
  code *pcVar12;
  GameScene *pGVar13;
  GameScene *pGVar14;
  GameScene *pGVar15;
  long lVar16;
  string local_118 [15];
  undefined1 local_109;
  void *local_108;
  undefined **local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined1 local_e8;
  undefined ***local_e0;
  undefined **local_d0;
  GameScene *pGStack_c8;
  undefined ***local_b0;
  undefined **local_a0;
  GameScene *pGStack_98;
  ulong local_90;
  undefined ***local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar6 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar6);
    DAT_001f0ad8 = pGVar6;
  }
  pGVar6 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_a0,(string *)(pGVar6 + 0x30));
  pGVar15 = this + 0xd0;
  if (((byte)*pGVar15 & 1) == 0) {
    this[0xd1] = (GameScene)0x0;
  }
  else {
    **(undefined1 **)(this + 0xe0) = 0;
    *(undefined8 *)(this + 0xd8) = 0;
    if (((byte)this[0xd0] & 1) != 0) {
      operator_delete(*(void **)(this + 0xe0));
    }
  }
  *(GameScene **)(this + 0xd8) = pGStack_98;
  *(undefined ***)pGVar15 = local_a0;
  *(ulong *)(this + 0xe0) = local_90;
  if (((byte)*pGVar15 & 1) == 0) {
    if ((byte)*pGVar15 >> 1 == 0) goto LAB_001be21c;
  }
  else if (*(long *)(this + 0xd8) == 0) goto LAB_001be21c;
  uVar5 = 0xb0;
  if (!param_1) {
    uVar5 = 0x37;
  }
  this[0xca] = (GameScene)0x1;
  Event::addEvent(*(Event **)(this + 0x148),~param_1 & 1,uVar5,0);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","gamescene register target fps");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar7 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar7);
    DAT_001f0b90 = pTVar7;
  }
  pTVar7 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_a0 = &PTR___on_zero_shared_001edad0;
  pGStack_98 = this;
  local_80 = &local_a0;
  uVar5 = TargetFpsDecider::registerTargetFpsCallback(pTVar7,8,&local_a0);
  *(undefined4 *)(this + 0xe8) = uVar5;
  if (&local_a0 == local_80) {
    pcVar12 = (code *)(*local_80)[4];
LAB_001bde38:
    (*pcVar12)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_80)[5];
    goto LAB_001bde38;
  }
  lVar16 = *(long *)(this + 0x158);
  uVar5 = *(undefined4 *)(this + 0xe8);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal"," game scene fps update to %d fps",uVar5);
  }
  *(undefined4 *)(lVar16 + 0x8c) = uVar5;
  local_b0 = &local_d0;
  local_d0 = &PTR___on_zero_shared_001edb18;
  local_a0 = &PTR___on_zero_shared_001edb18;
  pGStack_c8 = this;
  pGStack_98 = this;
  local_80 = &local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_a0,(__value_func *)(*(long *)(this + 0x158) + 0x140));
  if (&local_a0 == local_80) {
    pcVar12 = (code *)(*local_80)[4];
LAB_001bdea4:
    (*pcVar12)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_80)[5];
    goto LAB_001bdea4;
  }
  if (&local_d0 == local_b0) {
    pcVar12 = (code *)(*local_b0)[4];
LAB_001bded0:
    (*pcVar12)();
  }
  else if (local_b0 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_b0)[5];
    goto LAB_001bded0;
  }
  this[200] = (GameScene)0x1;
  if (*(GameScene **)(this + 0x118) != this + 0x120) {
    pGVar15 = *(GameScene **)(this + 0x118);
    do {
      switch(*(undefined4 *)(pGVar15 + 0x1c)) {
      case 0:
        GameSceneRecognition::startCollectInput(*(GameSceneRecognition **)(this + 0x158));
        pGVar13 = *(GameScene **)(pGVar15 + 8);
        break;
      case 1:
        pEVar8 = *(Event **)(this + 0x148);
        uVar11 = 3;
        goto LAB_001bdfe0;
      case 2:
        pEVar8 = *(Event **)(this + 0x148);
        uVar11 = 9;
        goto LAB_001bdfe0;
      case 3:
        pEVar8 = *(Event **)(this + 0x148);
        uVar11 = 4;
LAB_001bdfe0:
        Event::addEvent(pEVar8,uVar11,1,0);
        pGVar13 = *(GameScene **)(pGVar15 + 8);
        break;
      case 4:
        Event::addEvent(*(Event **)(this + 0x148),0xb,1,0);
        *(undefined4 *)(this + 0xec) = 0x78;
        pGVar13 = *(GameScene **)(pGVar15 + 8);
        break;
      case 5:
        pGVar13 = *(GameScene **)(this + 0x130);
        while (pGVar13 != this + 0x138) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
          if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
            pGVar9 = operator_new(0x58);
            GameSceneCenter::GameSceneCenter(pGVar9);
            DAT_001f0e58 = pGVar9;
          }
          pGVar9 = DAT_001f0e58;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
          local_90 = (ulong)*(uint *)(pGVar13 + 0x1c);
          local_108 = (void *)0x0;
          local_118[0] = (string)0x1c;
          builtin_strncpy((char *)((ulong)local_118 | 1),"GameSceneRecog",0xe);
          local_109 = 0;
          local_a0 = &PTR___on_zero_shared_001edb60;
          pGStack_98 = this;
          local_80 = &local_a0;
          GameSceneCenter::registerCallback
                    (pGVar9,*(uint *)(pGVar13 + 0x1c),local_118,(function *)&local_a0);
          if (&local_a0 == local_80) {
            pcVar12 = (code *)(*local_80)[4];
LAB_001be0a4:
            (*pcVar12)();
          }
          else if (local_80 != (undefined ***)0x0) {
            pcVar12 = (code *)(*local_80)[5];
            goto LAB_001be0a4;
          }
          if (((byte)local_118[0] & 1) != 0) {
            operator_delete(local_108);
          }
          pGVar14 = *(GameScene **)(pGVar13 + 8);
          if (*(GameScene **)(pGVar13 + 8) == (GameScene *)0x0) {
            pGVar14 = pGVar13 + 0x10;
            bVar4 = *(GameScene **)*(GameScene **)pGVar14 != pGVar13;
            pGVar13 = *(GameScene **)pGVar14;
            if (bVar4) {
              do {
                lVar16 = *(long *)pGVar14;
                pGVar14 = (GameScene *)(lVar16 + 0x10);
                pGVar13 = *(GameScene **)pGVar14;
              } while (*(long *)pGVar13 != lVar16);
            }
          }
          else {
            do {
              pGVar13 = pGVar14;
              pGVar14 = *(GameScene **)pGVar13;
            } while (*(GameScene **)pGVar13 != (GameScene *)0x0);
          }
        }
      default:
switchD_001bdf54_default:
        pGVar13 = *(GameScene **)(pGVar15 + 8);
        break;
      case 6:
        this[0xc9] = (GameScene)0x1;
        pGVar13 = *(GameScene **)(pGVar15 + 8);
        break;
      case 7:
        uStack_f8 = *(undefined8 *)(this + 0x158);
        plVar2 = *(long **)(this + 0x160);
        pMVar10 = DAT_001f0ae8;
        if (plVar2 != (long *)0x0) {
          plVar1 = plVar2 + 1;
          *plVar1 = *plVar1 + 1;
          *plVar1 = *plVar1 + 1;
          pMVar10 = DAT_001f0ae8;
          *plVar1 = *plVar1 + 1;
        }
        local_100 = &PTR____func_001edba8;
        local_f0 = plVar2;
        local_e8 = param_1;
        local_e0 = &local_100;
        MultipleThreadPool::submitWorkWithID(pMVar10,&local_100,0xc);
        if (&local_100 == local_e0) {
          pcVar12 = (code *)(*local_e0)[4];
LAB_001be170:
          (*pcVar12)();
        }
        else if (local_e0 != (undefined ***)0x0) {
          pcVar12 = (code *)(*local_e0)[5];
          goto LAB_001be170;
        }
        if (plVar2 != (long *)0x0) {
          plVar1 = plVar2 + 1;
          LOAcquire();
          lVar16 = *plVar1;
          *plVar1 = lVar16 + -1;
          LORelease();
          if (lVar16 == 0) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            std::__shared_weak_count::__release_weak();
            LOAcquire();
            lVar16 = *plVar1;
            *plVar1 = lVar16 + -1;
            LORelease();
          }
          else {
            LOAcquire();
            lVar16 = *plVar1;
            *plVar1 = lVar16 + -1;
            LORelease();
          }
          if (lVar16 == 0) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            std::__shared_weak_count::__release_weak();
            pGVar13 = *(GameScene **)(pGVar15 + 8);
            break;
          }
        }
        goto switchD_001bdf54_default;
      }
      if (pGVar13 == (GameScene *)0x0) {
        pGVar13 = pGVar15 + 0x10;
        pGVar14 = *(GameScene **)pGVar13;
        if (*(GameScene **)pGVar14 != pGVar15) {
          do {
            lVar16 = *(long *)pGVar13;
            pGVar13 = (GameScene *)(lVar16 + 0x10);
            pGVar14 = *(GameScene **)pGVar13;
          } while (*(long *)pGVar14 != lVar16);
        }
      }
      else {
        do {
          pGVar14 = pGVar13;
          pGVar13 = *(GameScene **)pGVar14;
        } while (*(GameScene **)pGVar14 != (GameScene *)0x0);
      }
      pGVar15 = pGVar14;
    } while (pGVar14 != this + 0x120);
  }
LAB_001be21c:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

