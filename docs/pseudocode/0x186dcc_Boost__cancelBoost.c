
/* Boost::cancelBoost() */

void __thiscall Boost::cancelBoost(Boost *this)

{
  Boost BVar1;
  uint uVar2;
  ulong uVar3;
  Statistics *pSVar4;
  
  std::recursive_mutex::lock();
  BVar1 = this[0xfa];
  std::recursive_mutex::unlock();
  if ((BVar1 != (Boost)0x0) && (uVar3 = releaseBoost(this), (uVar3 & 1) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
    if (DAT_001f1f48 == (Statistics *)0x0) {
      pSVar4 = operator_new(0x128);
      Statistics::Statistics(pSVar4);
      DAT_001f1f48 = pSVar4;
    }
    pSVar4 = DAT_001f1f48;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
    Statistics::notifyStat(pSVar4,3,0,0,0,1,0);
    std::recursive_mutex::lock();
    this[0xfa] = (Boost)0x0;
    std::recursive_mutex::unlock();
    if ((1 < DAT_001f0800) && (uVar2 = atrace_get_enabled_tags(), (uVar2 >> 1 & 1) != 0)) {
      atrace_int_body("Boost",0);
      return;
    }
  }
  return;
}

