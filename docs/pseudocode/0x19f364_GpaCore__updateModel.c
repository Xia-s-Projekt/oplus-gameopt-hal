
/* GpaCore::updateModel(CommonModel&) */

void __thiscall GpaCore::updateModel(GpaCore *this,CommonModel *param_1)

{
  GeneralControl *pGVar1;
  
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1bc0);
  if (DAT_001f1be8 == (GeneralControl *)0x0) {
    pGVar1 = operator_new(0x70);
    GeneralControl::GeneralControl(pGVar1);
    DAT_001f1be8 = pGVar1;
  }
  pGVar1 = DAT_001f1be8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1bc0);
  GeneralControl::updateModel(pGVar1,param_1);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GpaCore","update common model");
  }
  std::recursive_mutex::unlock();
  return;
}

