
/* FrameGovernor::setRefreshRate(int, float) */

void __thiscall FrameGovernor::setRefreshRate(FrameGovernor *this,int param_1,float param_2)

{
  ScreenModeControl *pSVar1;
  
  if (0 < DAT_001f0800) {
    __android_log_print((double)param_2,3,"gameoptHal","request is rate %d, temp is %f",param_1);
  }
  *(int *)(this + 0x94) = param_1;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f18b4);
  if (0 < param_1) {
    if (DAT_001f18e0 == (ScreenModeControl *)0x0) {
      pSVar1 = operator_new(0x48);
      ScreenModeControl::ScreenModeControl(pSVar1);
      DAT_001f18e0 = pSVar1;
    }
    pSVar1 = DAT_001f18e0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f18b4);
    ScreenModeControl::makeRequest(pSVar1,(string *)this,param_1,param_2);
    return;
  }
  if (DAT_001f18e0 == (ScreenModeControl *)0x0) {
    pSVar1 = operator_new(0x48);
    ScreenModeControl::ScreenModeControl(pSVar1);
    DAT_001f18e0 = pSVar1;
  }
  pSVar1 = DAT_001f18e0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f18b4);
  ScreenModeControl::releaseRequest(pSVar1,(string *)this);
  return;
}

