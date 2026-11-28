
/* CpuControlPanel::notifyHighTempStateChange(std::string) */

void __thiscall CpuControlPanel::notifyHighTempStateChange(CpuControlPanel *this,string *param_2)

{
  SceneCenter *pSVar1;
  GameCallBackManager *pGVar2;
  int iVar3;
  
  iVar3 = 1;
  if (*(int *)(this + 0x28) != 1000) {
    iVar3 = *(int *)(this + 0x28) + 1;
  }
  *(int *)(this + 0x28) = iVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar1 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar1);
    DAT_001f0e20 = pSVar1;
  }
  pSVar1 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::makeSceneChangeRequest(pSVar1,10,*(undefined4 *)(this + 0x28));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar2 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar2);
    DAT_001f0c38 = pGVar2;
  }
  pGVar2 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onCommonCall(pGVar2,param_2,0);
  if (DAT_001f0800 < 1) {
    return;
  }
  if (((byte)*param_2 & 1) == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(string **)(param_2 + 0x10);
  }
  __android_log_print(3,"gameoptHal","CpuControlPanel notifyHighTempStateChange %s",param_2);
  return;
}

