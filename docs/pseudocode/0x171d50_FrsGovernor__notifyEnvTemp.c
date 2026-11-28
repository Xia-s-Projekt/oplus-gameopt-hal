
/* FrsGovernor::notifyEnvTemp(float) */

void FrsGovernor::notifyEnvTemp(float param_1)

{
  SceneCenter *pSVar1;
  
  std::recursive_mutex::lock();
  if (0.0 <= param_1) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar1 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar1);
      DAT_001f0e20 = pSVar1;
    }
    pSVar1 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    SceneCenter::makeSceneChangeRequest(pSVar1,8,(int)param_1);
  }
  std::recursive_mutex::unlock();
  return;
}

