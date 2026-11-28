
/* GpaCore::startEnvTempNotification() */

void GpaCore::startEnvTempNotification(void)

{
  long lVar1;
  GameCallBackManager *pGVar2;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0x3202;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar2 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar2);
    DAT_001f0c38 = pGVar2;
  }
  pGVar2 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onNotifyTemp(pGVar2,(string *)local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

