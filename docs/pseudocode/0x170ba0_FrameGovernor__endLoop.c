
/* FrameGovernor::endLoop() */

void __thiscall FrameGovernor::endLoop(FrameGovernor *this)

{
  FeatureReactor *pFVar1;
  
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1ee8);
  if (DAT_001f1f10 == (FeatureReactor *)0x0) {
    pFVar1 = operator_new(0x40);
    FeatureReactor::FeatureReactor(pFVar1);
    DAT_001f1f10 = pFVar1;
  }
  pFVar1 = DAT_001f1f10;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ee8);
  FeatureReactor::releaseGameSceneObserver(pFVar1,(string *)this);
  *(undefined2 *)(this + 0x98) = 0;
  std::recursive_mutex::unlock();
  return;
}

