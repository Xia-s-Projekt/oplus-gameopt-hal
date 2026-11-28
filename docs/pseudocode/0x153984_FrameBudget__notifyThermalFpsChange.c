
/* FrameBudget::notifyThermalFpsChange(int) */

void __thiscall FrameBudget::notifyThermalFpsChange(FrameBudget *this,int param_1)

{
  GameInfoCenter *pGVar1;
  ulong uVar2;
  GpaCore *pGVar3;
  FrameBudget FVar4;
  
  std::recursive_mutex::lock();
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","framebudget thermal fps update to %d",param_1);
  }
  FVar4 = this[0x20];
  if ((param_1 < 1) && (FVar4 != (FrameBudget)0x0)) {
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
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
      if (DAT_001f1a00 == (GpaCore *)0x0) {
        pGVar3 = operator_new(0xf0);
        GpaCore::GpaCore(pGVar3);
        DAT_001f1a00 = pGVar3;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
      GpaCore::startFrameConsumeNotification();
      goto LAB_00153af8;
    }
    FVar4 = this[0x20];
  }
  if ((FVar4 == (FrameBudget)0x0) && (0 < param_1)) {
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
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
      if (DAT_001f1a00 == (GpaCore *)0x0) {
        pGVar3 = operator_new(0xf0);
        GpaCore::GpaCore(pGVar3);
        DAT_001f1a00 = pGVar3;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
      GpaCore::stopFrameConsumeNotification();
    }
  }
LAB_00153af8:
  this[0x20] = (FrameBudget)(0 < param_1);
  std::recursive_mutex::unlock();
  return;
}

