
/* Statistics::reportBigData(std::string) */

void __thiscall Statistics::reportBigData(undefined8 param_1,string *param_2)

{
  GameCallBackManager *pGVar1;
  string *psVar2;
  
  if (0 < DAT_001f0800) {
    if (((byte)*param_2 & 1) == 0) {
      psVar2 = param_2 + 1;
    }
    else {
      psVar2 = *(string **)(param_2 + 0x10);
    }
    __android_log_print(3,"gameoptHal","big data is %s",psVar2);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar1 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar1);
    DAT_001f0c38 = pGVar1;
  }
  pGVar1 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onBigDataReport(pGVar1,param_2);
  return;
}

