
/* InfoReader::readFbgUtil(RTGTYPE) */

undefined8 __thiscall InfoReader::readFbgUtil(undefined8 param_1,int param_2)

{
  GameoptIoctl *pGVar1;
  undefined8 uVar2;
  
  if (param_2 == 4) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
    if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
      pGVar1 = operator_new(0x110);
      GameoptIoctl::GameoptIoctl(pGVar1);
      DAT_001f1ac8 = pGVar1;
    }
    pGVar1 = DAT_001f1ac8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
    uVar2 = GameoptIoctl::getCurrentUtil(pGVar1);
    return uVar2;
  }
  return 0;
}

