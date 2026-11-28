
/* GpaCore::unsetGameModeNotification() */

void GpaCore::unsetGameModeNotification(void)

{
  GeneralControl *this;
  UahControl *pUVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1bc0);
  if (DAT_001f1be8 == (GeneralControl *)0x0) {
    this = operator_new(0x70);
    GeneralControl::GeneralControl(this);
    DAT_001f1be8 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1bc0);
  GeneralControl::resetControl();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar1 = operator_new(0x18);
    UahControl::UahControl(pUVar1);
    DAT_001f18a8 = pUVar1;
  }
  pUVar1 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar1,8,0);
  return;
}

