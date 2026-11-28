
/* GameScene::runMainLoop() */

void __thiscall GameScene::runMainLoop(GameScene *this)

{
  GameScene *pGVar1;
  GameScene *pGVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  GameSceneRecognition *pGVar14;
  float fVar15;
  long local_d8;
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  std::mutex::lock();
  if (this[200] != (GameScene)0x0) {
    pGVar1 = this + 0xca;
    pGVar2 = this + 0x158;
    do {
      uVar5 = Event::getOneEvent(*(Event **)(this + 0x148));
      switch(uVar5) {
      case 0:
        *pGVar1 = (GameScene)0x0;
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal",
                              "gamescene has stopped for %d frames because of cold start, do action now"
                              ,0xb0);
        }
        uVar7 = Event::eraseEvent(*(Event **)(this + 0x148),0);
        if (((uVar7 & 1) == 0) && (-1 < DAT_001f0800)) {
          pcVar10 = "unable to delete cold start event";
LAB_001b9ef8:
          __android_log_print(5,"gameoptHal",pcVar10);
        }
        goto LAB_001b9bf8;
      case 1:
        *pGVar1 = (GameScene)0x0;
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal",
                              "gamescene has stopped for %d frames because of hot start, do action now"
                              ,0x37);
        }
        uVar7 = Event::eraseEvent(*(Event **)(this + 0x148),1);
        if (((uVar7 & 1) == 0) && (-1 < DAT_001f0800)) {
          pcVar10 = "unable to delete hot start event";
          goto LAB_001b9ef8;
        }
LAB_001b9bf8:
        pGVar14 = (GameSceneRecognition *)Event::eraseEvent(*(Event **)(this + 0x148),0x13);
        if (0 < *(int *)(this + 0xec)) {
          GameSceneRecognition::startCollectDrawcall(pGVar14,*(int *)(this + 0xec));
        }
        break;
      case 3:
        if ((*(long *)(this + 0x108) != 0) && (*pGVar1 == (GameScene)0x0)) {
          lVar11 = *(long *)pGVar2;
          SysRecorder::getLimitedCpuFreq();
          std::
          deque<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
          ::push_back((deque<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
                       *)(lVar11 + 0x678),(vector *)&local_b8);
          uVar7 = *(ulong *)(lVar11 + 0x6a0);
          if ((ulong)(long)*(int *)(lVar11 + 0x5f8) < uVar7) {
            uVar12 = *(ulong *)(lVar11 + 0x698);
            lVar13 = *(long *)(*(long *)(lVar11 + 0x680) + (uVar12 / 0xaa) * 8);
            pvVar6 = *(void **)(lVar13 + (uVar12 % 0xaa) * 0x18);
            if (pvVar6 != (void *)0x0) {
              *(void **)(lVar13 + (uVar12 % 0xaa) * 0x18 + 8) = pvVar6;
              operator_delete(pvVar6);
              uVar12 = *(ulong *)(lVar11 + 0x698);
              uVar7 = *(ulong *)(lVar11 + 0x6a0);
            }
            *(ulong *)(lVar11 + 0x6a0) = uVar7 - 1;
            *(ulong *)(lVar11 + 0x698) = uVar12 + 1;
            if (0x153 < uVar12 + 1) {
              operator_delete((void *)**(undefined8 **)(lVar11 + 0x680));
              *(long *)(lVar11 + 0x680) = *(long *)(lVar11 + 0x680) + 8;
              *(long *)(lVar11 + 0x698) = *(long *)(lVar11 + 0x698) + -0xaa;
            }
          }
          if (local_b8 != (void *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
        }
        break;
      case 4:
        if (((*(long *)(this + 0x108) != 0) && (*pGVar1 == (GameScene)0x0)) &&
           (fVar15 = (float)Reward::getFpsTrendReward(), 2 < DAT_001f0800)) {
          __android_log_print(3,"gameoptHal",&DAT_001089cc,(int)fVar15);
        }
        break;
      case 7:
        if ((*(long *)(this + 0x108) != 0) && (*pGVar1 == (GameScene)0x0)) {
          lVar11 = *(long *)pGVar2;
          SysRecorder::getCpuLoad();
          InfoCollector::updateCpuLoad((InfoCollector *)(lVar11 + 0x538),&local_d0);
          if (local_d0 != (void *)0x0) {
            local_c8 = local_d0;
            operator_delete(local_d0);
          }
        }
        break;
      case 9:
        if (*(SysRecorder **)(this + 0x108) != (SysRecorder *)0x0) {
          lVar11 = *(long *)pGVar2;
          uVar7 = SysRecorder::getFbgUtil(*(SysRecorder **)(this + 0x108),4);
          InfoCollector::updateTaskutil((InfoCollector *)(lVar11 + 0x538),uVar7);
        }
        break;
      case 0x12:
        local_a0 = &local_90;
        local_70 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        local_98 = 1;
        std::mutex::lock();
        iVar3 = 0x5a;
        if (-1 < *(int *)(this + 0xe8)) {
          iVar3 = *(int *)(this + 0xe8);
        }
        local_d8 = (long)(int)((1000.0 / (float)iVar3) * 5.0);
        std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                  ((condition_variable *)(this + 0x98),(unique_lock *)&local_a0,
                   (duration *)&local_d8);
        Event::newLoop(*(Event **)(this + 0x148));
        if ((char)local_98 != '\0') {
          std::mutex::unlock();
        }
        std::mutex::~mutex((mutex *)&local_90);
        break;
      case 0x13:
        if (*pGVar1 != (GameScene)0x0) {
          GameSceneRecognition::recognizeGameStart(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x14:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeLoading(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x15:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeSceneSwitch(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x16:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeTuanzhan(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x17:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeFierceBattle(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x18:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeRoleFreeze(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x19:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeParachute(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x1a:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeDrive(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x1b:
        if (*pGVar1 == (GameScene)0x0) {
          GameSceneRecognition::recognizeLanding(*(GameSceneRecognition **)pGVar2);
        }
        break;
      case 0x1c:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 10;
            uVar9 = 0x41b;
LAB_001b9808:
            GameSceneRecognition::doRecognize(pGVar14,uVar8,uVar9);
            std::mutex::unlock();
          }
LAB_001b9814:
          std::mutex::unlock();
        }
        break;
      case 0x1d:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0xb;
            uVar9 = 0x41a;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x1e:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0xc;
            uVar9 = 0x41d;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x1f:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0xd;
            uVar9 = 0x41c;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x20:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0xe;
            uVar9 = 0x41f;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x21:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0xf;
            uVar9 = 0x41e;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x22:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x10;
            uVar9 = 0x421;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x23:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x11;
            uVar9 = 0x420;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x24:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x12;
            uVar9 = 0x423;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x25:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x13;
            uVar9 = 0x422;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x27:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x14;
            uVar9 = 0x424;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x29:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x15;
            uVar9 = 0x426;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x2a:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x16;
            uVar9 = 0x428;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
        break;
      case 0x2b:
        if (*pGVar1 == (GameScene)0x0) {
          pGVar14 = *(GameSceneRecognition **)pGVar2;
          std::mutex::lock();
          uVar7 = std::mutex::try_lock();
          if ((uVar7 & 1) != 0) {
            uVar8 = 0x17;
            uVar9 = 0x429;
            goto LAB_001b9808;
          }
          goto LAB_001b9814;
        }
      }
    } while (this[200] != (GameScene)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

