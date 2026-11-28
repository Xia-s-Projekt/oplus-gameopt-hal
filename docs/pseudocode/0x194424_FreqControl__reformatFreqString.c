
/* FreqControl::reformatFreqString() */

void __thiscall FreqControl::reformatFreqString(FreqControl *this)

{
  OrmsControl *pOVar1;
  
  std::recursive_mutex::lock();
  if ((this[0x17c] == (FreqControl)0x0) || (this[0x17d] == (FreqControl)0x0)) {
    reformatMaxString(this);
    reformatMinString(this);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
    if (DAT_001f1510 == (OrmsControl *)0x0) {
      pOVar1 = operator_new(0xe0);
      OrmsControl::OrmsControl(pOVar1);
      DAT_001f1510 = pOVar1;
    }
    pOVar1 = DAT_001f1510;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
    OrmsControl::sendControlData(pOVar1);
  }
  std::recursive_mutex::unlock();
  return;
}

