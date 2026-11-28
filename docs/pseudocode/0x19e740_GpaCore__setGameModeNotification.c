
/* GpaCore::setGameModeNotification() */

void GpaCore::setGameModeNotification(void)

{
  UahControl *pUVar1;
  GeneralControl *pGVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar1 = operator_new(0x18);
    UahControl::UahControl(pUVar1);
    DAT_001f18a8 = pUVar1;
  }
  pUVar1 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar1,8,1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1bc0);
  if (DAT_001f1be8 == (GeneralControl *)0x0) {
    pGVar2 = operator_new(0x70);
    GeneralControl::GeneralControl(pGVar2);
    DAT_001f1be8 = pGVar2;
  }
  pGVar2 = DAT_001f1be8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1bc0);
  GeneralControl::startControl(pGVar2);
  return;
}

