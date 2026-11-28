
/* GeneralControl::setRtg() */

void __thiscall GeneralControl::setRtg(GeneralControl *this)

{
  GeneralControl GVar1;
  RtgColocate *pRVar2;
  
  GVar1 = this[2];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f151c);
  if (GVar1 != (GeneralControl)0x0) {
    if (DAT_001f1548 == (RtgColocate *)0x0) {
      pRVar2 = operator_new(0x10);
      RtgColocate::RtgColocate(pRVar2);
      DAT_001f1548 = pRVar2;
    }
    pRVar2 = DAT_001f1548;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f151c);
    RtgColocate::enableRtgColocate(pRVar2);
    return;
  }
  if (DAT_001f1548 == (RtgColocate *)0x0) {
    pRVar2 = operator_new(0x10);
    RtgColocate::RtgColocate(pRVar2);
    DAT_001f1548 = pRVar2;
  }
  pRVar2 = DAT_001f1548;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f151c);
  RtgColocate::disableRtgColocate(pRVar2);
  return;
}

