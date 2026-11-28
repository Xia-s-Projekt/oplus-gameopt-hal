
/* GpaCore::startCoreService(bool, ModelPackage&) */

undefined4 __thiscall GpaCore::startCoreService(GpaCore *this,bool param_1,ModelPackage *param_2)

{
  GameInfoCenter *pGVar1;
  GeneralControl *pGVar2;
  BaseFeature *pBVar3;
  CoreControl *pCVar4;
  ulong uVar5;
  FreqControl *pFVar6;
  Boost *pBVar7;
  SceneCenter *pSVar8;
  undefined4 uVar9;
  ulong uVar10;
  
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar1 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar1);
    DAT_001f0ad8 = pGVar1;
  }
  pGVar1 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  uVar10 = *(ulong *)(pGVar1 + 0x70);
  if (uVar10 != 0) {
    if (((uint)uVar10 >> 0xb & 1) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1bc0);
      if (DAT_001f1be8 == (GeneralControl *)0x0) {
        pGVar2 = operator_new(0x70);
        GeneralControl::GeneralControl(pGVar2);
        DAT_001f1be8 = pGVar2;
      }
      pGVar2 = DAT_001f1be8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1bc0);
      GeneralControl::init(pGVar2,(CommonModel *)param_2);
      setGameModeNotification();
      *(undefined2 *)(this + 0x19) = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1ad4);
      if (DAT_001f1b00 == (BaseFeature *)0x0) {
        pBVar3 = operator_new(0x40);
        BaseFeature::BaseFeature(pBVar3);
        DAT_001f1b00 = pBVar3;
      }
      pBVar3 = DAT_001f1b00;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ad4);
      pBVar3[0x38] = (BaseFeature)param_1;
      checkWhiteList(this);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1474);
      if (DAT_001f14a0 == (CoreControl *)0x0) {
        pCVar4 = operator_new(0xd0);
        CoreControl::CoreControl(pCVar4);
        DAT_001f14a0 = pCVar4;
      }
      pCVar4 = DAT_001f14a0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1474);
      CoreControl::init(pCVar4);
      uVar5 = (**(code **)(**(long **)(this + 0x20) + 0x10))(*(long **)(this + 0x20),uVar10);
      if ((uVar5 & 1) != 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
        if (DAT_001f1468 == (FreqControl *)0x0) {
          pFVar6 = operator_new(0x198);
          FreqControl::FreqControl(pFVar6);
          DAT_001f1468 = pFVar6;
        }
        pFVar6 = DAT_001f1468;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
        FreqControl::reset(pFVar6);
        uVar5 = FreqTunning::featureStart
                          (*(FreqTunning **)(this + 0x20),(FreqModel *)(param_2 + 0x58));
        if ((uVar5 & 1) != 0) {
          this[0x19] = (GpaCore)0x1;
          setGpaStateNotification();
        }
      }
      uVar5 = (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),uVar10);
      if (((uVar5 & 1) != 0) &&
         (uVar5 = Frs::featureStart(*(Frs **)(this + 0x40),(FrsModel *)(param_2 + 0x188)),
         (uVar5 & 1) != 0)) {
        this[0x1b] = (GpaCore)0x1;
      }
      uVar5 = (**(code **)(**(long **)(this + 0x30) + 0x10))(*(long **)(this + 0x30),uVar10);
      if (((uVar5 & 1) != 0) &&
         (uVar5 = FrameTunning::featureStart
                            (*(FrameTunning **)(this + 0x30),(FrameModel *)(param_2 + 0x118)),
         (uVar5 & 1) != 0)) {
        this[0x1a] = (GpaCore)0x1;
      }
      if (this[0x19] == (GpaCore)0x0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
        if (DAT_001f12f0 == (Boost *)0x0) {
          pBVar7 = operator_new(0x440);
          Boost::Boost(pBVar7);
          DAT_001f12f0 = pBVar7;
        }
        pBVar7 = DAT_001f12f0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
        uVar10 = Boost::checkEnable(pBVar7,uVar10);
        if ((uVar10 & 1) != 0) goto LAB_0019e56c;
      }
      else {
LAB_0019e56c:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
        if (DAT_001f12f0 == (Boost *)0x0) {
          pBVar7 = operator_new(0x440);
          Boost::Boost(pBVar7);
          DAT_001f12f0 = pBVar7;
        }
        pBVar7 = DAT_001f12f0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
        Boost::init(pBVar7,param_1,(FStabModel *)(param_2 + 0x1a8));
        this[0x1c] = (GpaCore)0x1;
      }
      if (this[0x19] == (GpaCore)0x0) {
        if (this[0x1a] == (GpaCore)0x0) {
          if (this[0x1c] == (GpaCore)0x0) {
            if (this[0x1b] == (GpaCore)0x0) {
              uVar9 = 1;
              goto LAB_0019e6bc;
            }
            goto LAB_0019e704;
          }
          goto LAB_0019e5c0;
        }
        if (this[0x1c] != (GpaCore)0x0) goto LAB_0019e5c0;
LAB_0019e704:
        if (this[0x1d] != (GpaCore)0x0) goto LAB_0019e5c0;
      }
      else {
LAB_0019e5c0:
        startFrameProduceNotification(this,param_1);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
      if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
        pGVar1 = operator_new(0x120);
        GameInfoCenter::GameInfoCenter(pGVar1);
        DAT_001f0ad8 = pGVar1;
      }
      pGVar1 = DAT_001f0ad8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
      uVar10 = GameInfoCenter::getUseConsumeTime(pGVar1);
      if ((uVar10 & 1) != 0) {
        startFrameConsumeNotification();
      }
      if (this[0x1b] == (GpaCore)0x0) {
LAB_0019e660:
        if (this[0x1a] != (GpaCore)0x0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
          if (DAT_001f0e20 == (SceneCenter *)0x0) {
            pSVar8 = operator_new(0x1f0);
            SceneCenter::SceneCenter(pSVar8);
            DAT_001f0e20 = pSVar8;
          }
          pSVar8 = DAT_001f0e20;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
          uVar10 = SceneCenter::getEnvEnable(pSVar8);
          if ((uVar10 & 1) != 0) goto LAB_0019e6a8;
        }
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
        if (DAT_001f0e20 == (SceneCenter *)0x0) {
          pSVar8 = operator_new(0x1f0);
          SceneCenter::SceneCenter(pSVar8);
          DAT_001f0e20 = pSVar8;
        }
        pSVar8 = DAT_001f0e20;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
        uVar10 = SceneCenter::getEnvEnableFrs(pSVar8);
        if ((uVar10 & 1) == 0) goto LAB_0019e660;
LAB_0019e6a8:
        startEnvTempNotification();
      }
      uVar9 = 1;
      this[0x18] = (GpaCore)0x1;
      std::condition_variable::notify_all();
      goto LAB_0019e6bc;
    }
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal->GpaCore","feature flag disable");
      uVar9 = 0;
      goto LAB_0019e6bc;
    }
  }
  uVar9 = 0;
LAB_0019e6bc:
  std::recursive_mutex::unlock();
  return uVar9;
}

