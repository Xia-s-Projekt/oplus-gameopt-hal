
/* CgroupControl::releaseAll() */

void CgroupControl::releaseAll(void)

{
  UahControl *pUVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar1 = operator_new(0x18);
    UahControl::UahControl(pUVar1);
    DAT_001f18a8 = pUVar1;
  }
  pUVar1 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar1,0x2329,0);
  return;
}

