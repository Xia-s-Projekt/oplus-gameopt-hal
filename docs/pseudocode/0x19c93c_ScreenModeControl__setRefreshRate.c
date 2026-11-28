
/* ScreenModeControl::setRefreshRate(int) */

void __thiscall ScreenModeControl::setRefreshRate(ScreenModeControl *this,int param_1)

{
  long lVar1;
  void *pvVar2;
  string *psVar3;
  GameInfoCenter *this_00;
  ulong *puVar4;
  GameCallBackManager *pGVar5;
  byte local_a0 [16];
  void *local_90;
  string local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(int *)this = param_1;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar3 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string(local_88,psVar3);
  puVar4 = (ulong *)std::string::append((char *)local_88);
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  local_60 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  std::to_string(param_1);
  pvVar2 = (void *)((ulong)local_a0 | 1);
  if ((local_a0[0] & 1) != 0) {
    pvVar2 = local_90;
  }
  puVar4 = (ulong *)std::string::append((char *)&local_70,(ulong)pvVar2);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar5 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar5);
    DAT_001f0c38 = pGVar5;
  }
  pGVar5 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onCommonCall(pGVar5,(string *)&local_50,0x67);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

