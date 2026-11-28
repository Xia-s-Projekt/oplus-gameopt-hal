
/* GeneralControl::resetControl() */

undefined8 GeneralControl::resetControl(void)

{
  FakeCpuMaxFreq *this;
  uint uVar1;
  GameInfoCenter *pGVar2;
  GeneralControl *pGVar3;
  RtgColocate *pRVar4;
  TargetFpsDecider *pTVar5;
  FloatWindow *pFVar6;
  PartialControl *pPVar7;
  CpuGovernor *pCVar8;
  CgroupControl *this_00;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar2 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar2);
    DAT_001f0ad8 = pGVar2;
  }
  pGVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  pGVar3 = (GeneralControl *)GameInfoCenter::setUseConsumeTime(pGVar2,false);
  doBusNoLimit(pGVar3,false);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f151c);
  if (DAT_001f1548 == (RtgColocate *)0x0) {
    pRVar4 = operator_new(0x10);
    RtgColocate::RtgColocate(pRVar4);
    DAT_001f1548 = pRVar4;
  }
  pRVar4 = DAT_001f1548;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f151c);
  RtgColocate::disableRtgColocate(pRVar4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1554);
  if (DAT_001f1580 == (FakeCpuMaxFreq *)0x0) {
    DAT_001f1580 = operator_new(1);
    *DAT_001f1580 = (FakeCpuMaxFreq)0x0;
  }
  this = DAT_001f1580;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1554);
  FakeCpuMaxFreq::setFake(this,false);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar5 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar5);
    DAT_001f0b90 = pTVar5;
  }
  pTVar5 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  TargetFpsDecider::updateTargetFps(pTVar5,5,0xffffffff);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1640);
  if (DAT_001f1668 == (FloatWindow *)0x0) {
    pFVar6 = operator_new(8);
    FloatWindow::FloatWindow(pFVar6);
    DAT_001f1668 = pFVar6;
  }
  pFVar6 = DAT_001f1668;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1640);
  FloatWindow::notifyFloatWindow(pFVar6,false);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar2 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar2);
    DAT_001f0ad8 = pGVar2;
  }
  pGVar2 = DAT_001f0ad8;
  uVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  pGVar2[0x69] = (GameInfoCenter)0x0;
  pGVar3 = (GeneralControl *)pipelineBoostControl((GeneralControl *)(ulong)uVar1,false);
  loadBalanceControl(pGVar3,true);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14ac);
  if (DAT_001f14d8 == (PartialControl *)0x0) {
    pPVar7 = operator_new(0x88);
    PartialControl::PartialControl(pPVar7);
    DAT_001f14d8 = pPVar7;
  }
  pPVar7 = DAT_001f14d8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14ac);
  PartialControl::releasePartialControl(pPVar7);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f16e4);
  if (DAT_001f1710 == (CpuGovernor *)0x0) {
    pCVar8 = operator_new(0x38);
    CpuGovernor::CpuGovernor(pCVar8);
    DAT_001f1710 = pCVar8;
  }
  pCVar8 = DAT_001f1710;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f16e4);
  CpuGovernor::releaseTLControl(pCVar8);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1844);
  if (DAT_001f1870 == (CgroupControl *)0x0) {
    this_00 = operator_new(0x30);
    CgroupControl::CgroupControl(this_00);
    DAT_001f1870 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1844);
  CgroupControl::releaseAll();
  return 1;
}

