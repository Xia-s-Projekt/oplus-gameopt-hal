
/* GpaCore::notityFtrcFpsChanged(int) */

void __thiscall GpaCore::notityFtrcFpsChanged(GpaCore *this,int param_1)

{
  TargetFpsDecider *pTVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar1 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar1);
    DAT_001f0b90 = pTVar1;
  }
  pTVar1 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  TargetFpsDecider::updateTargetFps(pTVar1,2,param_1);
  return;
}

