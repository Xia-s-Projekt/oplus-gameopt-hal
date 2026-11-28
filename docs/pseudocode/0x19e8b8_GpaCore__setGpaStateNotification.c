
/* GpaCore::setGpaStateNotification() */

void GpaCore::setGpaStateNotification(void)

{
  long lVar1;
  string *psVar2;
  GameInfoCenter *this;
  ulong *puVar3;
  GameCallBackManager *pGVar4;
  UahControl *pUVar5;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this);
    DAT_001f0ad8 = (string *)this;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string(local_68,psVar2);
  puVar3 = (ulong *)std::string::append((char *)local_68);
  local_40 = (void *)puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar4 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar4);
    DAT_001f0c38 = pGVar4;
  }
  pGVar4 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onCommonCall(pGVar4,(string *)&local_50,0x66);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar5 = operator_new(0x18);
    UahControl::UahControl(pUVar5);
    DAT_001f18a8 = pUVar5;
  }
  pUVar5 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar5,9,1);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

