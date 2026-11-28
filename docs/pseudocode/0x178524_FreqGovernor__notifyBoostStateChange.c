
/* FreqGovernor::notifyBoostStateChange(bool) */

void __thiscall FreqGovernor::notifyBoostStateChange(FreqGovernor *this,bool param_1)

{
  Boost *pBVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar1 = operator_new(0x440);
    Boost::Boost(pBVar1);
    DAT_001f12f0 = pBVar1;
  }
  pBVar1 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::setDisableFlag(pBVar1,(bool)(~param_1 & 1));
  return;
}

