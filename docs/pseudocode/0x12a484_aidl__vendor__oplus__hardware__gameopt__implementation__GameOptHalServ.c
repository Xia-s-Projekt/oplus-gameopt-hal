
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::setCallback(std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback>
   const&, int*) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::setCallback
               (shared_ptr *param_1,int *param_2)

{
  GameCallBackManager *pGVar1;
  undefined8 uVar2;
  undefined4 *in_x2;
  undefined4 uVar3;
  undefined8 *in_x8;
  long lVar4;
  
  if (DAT_001f0800 < 1) {
    lVar4 = *(long *)param_2;
  }
  else {
    param_1 = (shared_ptr *)__android_log_print(3,"gameoptHal","GameOptHalService setCallback");
    lVar4 = *(long *)param_2;
  }
  if (lVar4 == 0) {
    if (-1 < DAT_001f0800) {
      param_1 = (shared_ptr *)
                __android_log_print(4,"gameoptHal","gameopthalservice::setCallback get nullptr");
    }
    uVar3 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
    if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
      pGVar1 = operator_new(0xa0);
      GameCallBackManager::GameCallBackManager(pGVar1);
      DAT_001f0c38 = pGVar1;
    }
    pGVar1 = DAT_001f0c38;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
    param_1 = (shared_ptr *)GameCallBackManager::registerCallBack(pGVar1,(shared_ptr *)param_2);
    uVar3 = 0;
  }
  *in_x2 = uVar3;
  uVar2 = AStatus_newOk(param_1);
  *in_x8 = uVar2;
  return;
}

