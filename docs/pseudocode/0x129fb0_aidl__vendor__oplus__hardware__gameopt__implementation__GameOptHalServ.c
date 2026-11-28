
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::notifySFBufferProduced(int,
   long) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::
     notifySFBufferProduced(int param_1,long param_2)

{
  Boost *pBVar1;
  GameMsgServer *this;
  undefined8 uVar2;
  long in_x2;
  undefined8 *in_x8;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar1 = operator_new(0x440);
    Boost::Boost(pBVar1);
    DAT_001f12f0 = pBVar1;
  }
  pBVar1 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::setTimeStamp(pBVar1,in_x2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar1 = operator_new(0x440);
    Boost::Boost(pBVar1);
    DAT_001f12f0 = pBVar1;
  }
  pBVar1 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::setBufferNum(pBVar1,(int)param_2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    this = operator_new(0x70);
    GameMsgServer::GameMsgServer(this);
    DAT_001f0830 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  GameMsgServer::frameBufferProduceNotification((int)param_2,in_x2);
  uVar2 = AStatus_newOk();
  *in_x8 = uVar2;
  return;
}

