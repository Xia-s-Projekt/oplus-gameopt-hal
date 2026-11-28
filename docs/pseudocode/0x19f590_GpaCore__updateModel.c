
/* GpaCore::updateModel(FStabModel&) */

void __thiscall GpaCore::updateModel(GpaCore *this,FStabModel *param_1)

{
  Boost *pBVar1;
  
  std::recursive_mutex::lock();
  if (this[0x1c] != (GpaCore)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
    if (DAT_001f12f0 == (Boost *)0x0) {
      pBVar1 = operator_new(0x440);
      Boost::Boost(pBVar1);
      DAT_001f12f0 = pBVar1;
    }
    pBVar1 = DAT_001f12f0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
    Boost::updateModel(pBVar1,param_1);
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GpaCore","update fstab model");
  }
  std::recursive_mutex::unlock();
  return;
}

