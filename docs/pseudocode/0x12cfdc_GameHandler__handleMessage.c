
/* GameHandler::handleMessage(android::Message const&) */

void GameHandler::handleMessage(Message *param_1)

{
  GameMsgServer *pGVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    pGVar1 = operator_new(0x70);
    GameMsgServer::GameMsgServer(pGVar1);
    DAT_001f0830 = pGVar1;
  }
  pGVar1 = DAT_001f0830;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  GameMsgServer::handleMessage(pGVar1,(GameMessage *)(param_1 + 0x10));
  return;
}

