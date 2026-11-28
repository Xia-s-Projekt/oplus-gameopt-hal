
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::~GameOptHalService()
    */

void __thiscall
aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::~GameOptHalService
          (GameOptHalService *this)

{
  *(undefined ***)this = &PTR__GameOptHalService_001ea2d0;
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","GameOptHalService destructor.");
  }
  aidl::vendor::oplus::hardware::gameopt::BnGameOptHalService::~BnGameOptHalService
            ((BnGameOptHalService *)this);
  free(this);
  return;
}

