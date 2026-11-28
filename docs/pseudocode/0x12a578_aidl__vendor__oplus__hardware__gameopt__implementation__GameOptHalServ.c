
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::unsetCallback(std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback>
   const&, int*) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::unsetCallback
               (shared_ptr *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined4 *in_x2;
  undefined8 *in_x8;
  long lVar2;
  
  if (DAT_001f0800 < 1) {
    lVar2 = *(long *)param_2;
  }
  else {
    param_1 = (shared_ptr *)__android_log_print(3,"gameoptHal","GameOptHalService unsetCallback");
    lVar2 = *(long *)param_2;
  }
  if (lVar2 == 0) {
    *in_x2 = 0xffffffff;
    if (0 < DAT_001f0800) {
      param_1 = (shared_ptr *)
                __android_log_print(3,"gameoptHal","gameopthalservice::unsetcallback get nullptr");
    }
  }
  else {
    *in_x2 = 0;
  }
  uVar1 = AStatus_newOk(param_1);
  *in_x8 = uVar1;
  return;
}

