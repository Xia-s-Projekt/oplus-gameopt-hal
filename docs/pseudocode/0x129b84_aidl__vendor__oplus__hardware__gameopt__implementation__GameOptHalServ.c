
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::GameOptHalService() */

void __thiscall
aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::GameOptHalService
          (GameOptHalService *this)

{
  MultipleThreadPool *this_00;
  long *plVar1;
  long *plVar2;
  long lVar3;
  FreqControl *pFVar4;
  undefined8 *puVar5;
  
  aidl::vendor::oplus::hardware::gameopt::BnGameOptHalService::BnGameOptHalService
            ((BnGameOptHalService *)this);
  *(undefined ***)this = &PTR__GameOptHalService_001ea2d0;
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","new GameOptHalService.");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar4 = operator_new(0x198);
    FreqControl::FreqControl(pFVar4);
    DAT_001f1468 = pFVar4;
  }
  pFVar4 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::deleteController(pFVar4);
  puVar5 = operator_new(0xa8);
  this_00 = (MultipleThreadPool *)(puVar5 + 3);
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = &PTR____shared_ptr_emplace_001ea3a0;
  MultipleThreadPool::MultipleThreadPool(this_00,0x11);
  plVar2 = DAT_001f0af0;
  DAT_001f0ae8 = this_00;
  if (DAT_001f0af0 != (long *)0x0) {
    plVar1 = DAT_001f0af0 + 1;
    LOAcquire();
    lVar3 = *plVar1;
    DAT_001f0af0 = puVar5;
    *plVar1 = lVar3 + -1;
    LORelease();
    puVar5 = DAT_001f0af0;
    if (lVar3 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
      puVar5 = DAT_001f0af0;
    }
  }
  DAT_001f0af0 = puVar5;
  MultipleThreadPool::initThreads(DAT_001f0ae8);
  return;
}

