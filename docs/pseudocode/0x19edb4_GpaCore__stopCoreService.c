
/* GpaCore::stopCoreService() */

void __thiscall GpaCore::stopCoreService(GpaCore *this)

{
  GameInfoCenter *pGVar1;
  ulong uVar2;
  Boost *pBVar3;
  SceneCenter *pSVar4;
  UahControl *pUVar5;
  OrmsControl *pOVar6;
  
  std::recursive_mutex::lock();
  if (DAT_001f0800 < 1) {
    if (*(long *)(this + 0x20) == 0) goto LAB_0019edfc;
LAB_0019edf4:
    if (this[0x19] == (GpaCore)0x0) goto LAB_0019edfc;
  }
  else {
    __android_log_print(3,"gameoptHal->GpaCore","stop core service");
    if (*(long *)(this + 0x20) != 0) goto LAB_0019edf4;
LAB_0019edfc:
    if ((this[0x1c] == (GpaCore)0x0) && (this[0x1d] == (GpaCore)0x0)) goto LAB_0019ee14;
  }
  stopFrameProduceNotification(this);
LAB_0019ee14:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar1 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar1);
    DAT_001f0ad8 = pGVar1;
  }
  pGVar1 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  uVar2 = GameInfoCenter::getUseConsumeTime(pGVar1);
  if ((uVar2 & 1) != 0) {
    stopFrameConsumeNotification();
  }
  if ((*(FreqTunning **)(this + 0x20) != (FreqTunning *)0x0) && (this[0x19] != (GpaCore)0x0)) {
    FreqTunning::featureStop(*(FreqTunning **)(this + 0x20));
  }
  this[0x19] = (GpaCore)0x0;
  if ((*(FrameTunning **)(this + 0x30) != (FrameTunning *)0x0) && (this[0x1a] != (GpaCore)0x0)) {
    FrameTunning::featureStop(*(FrameTunning **)(this + 0x30));
  }
  this[0x1a] = (GpaCore)0x0;
  if (this[0x1b] != (GpaCore)0x0) {
    Frs::featureStop(*(Frs **)(this + 0x40));
  }
  this[0x1b] = (GpaCore)0x0;
  if (this[0x1c] != (GpaCore)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
    if (DAT_001f12f0 == (Boost *)0x0) {
      pBVar3 = operator_new(0x440);
      Boost::Boost(pBVar3);
      DAT_001f12f0 = pBVar3;
    }
    pBVar3 = DAT_001f12f0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
    Boost::deleteController(pBVar3);
  }
  this[0x1c] = (GpaCore)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar4 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar4);
    DAT_001f0e20 = pSVar4;
  }
  pSVar4 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::setEnvEnable(pSVar4,false);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar4 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar4);
    DAT_001f0e20 = pSVar4;
  }
  pSVar4 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::setEnvEnableFrs(pSVar4,false);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar5 = operator_new(0x18);
    UahControl::UahControl(pUVar5);
    DAT_001f18a8 = pUVar5;
  }
  pUVar5 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar5,9,0);
  unsetGameModeNotification();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
  if (DAT_001f1510 == (OrmsControl *)0x0) {
    pOVar6 = operator_new(0xe0);
    OrmsControl::OrmsControl(pOVar6);
    DAT_001f1510 = pOVar6;
  }
  pOVar6 = DAT_001f1510;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
  OrmsControl::resetControlData(pOVar6);
  if (DAT_001f0ae8 != (MultipleThreadPool *)0x0) {
    MultipleThreadPool::disableDelay(DAT_001f0ae8);
  }
  this[0x18] = (GpaCore)0x0;
  std::recursive_mutex::unlock();
  return;
}

