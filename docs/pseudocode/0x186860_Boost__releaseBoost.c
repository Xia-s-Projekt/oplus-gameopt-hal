
/* Boost::releaseBoost() */

uint __thiscall Boost::releaseBoost(Boost *this)

{
  uint uVar1;
  FreqControl *pFVar2;
  
  std::recursive_mutex::lock();
  if (this[0x391] == (Boost)0x0) {
    uVar1 = 1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
    if (DAT_001f1468 == (FreqControl *)0x0) {
      pFVar2 = operator_new(0x198);
      FreqControl::FreqControl(pFVar2);
      DAT_001f1468 = pFVar2;
    }
    pFVar2 = DAT_001f1468;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
    uVar1 = FreqControl::releaseBoost(pFVar2,(string *)this);
  }
  std::recursive_mutex::unlock();
  return uVar1 & 1;
}

