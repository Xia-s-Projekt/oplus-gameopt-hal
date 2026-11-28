
/* GpaCore::freqControlOn() */

void __thiscall GpaCore::freqControlOn(GpaCore *this)

{
  FreqControl *pFVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar1 = operator_new(0x198);
    FreqControl::FreqControl(pFVar1);
    DAT_001f1468 = pFVar1;
  }
  pFVar1 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::releaseAllControl(pFVar1,(string *)this);
  return;
}

