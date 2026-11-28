
/* FrameControl::setFps(int, std::string const&, std::string const&, float) */

void __thiscall
FrameControl::setFps(FrameControl *this,int param_1,string *param_2,string *param_3,float param_4)

{
  long lVar1;
  void *pvVar2;
  GameCallBackManager *pGVar3;
  string *psVar4;
  string *psVar5;
  byte local_68 [16];
  void *local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (-1 < DAT_001f0800) {
    psVar4 = *(string **)(param_2 + 0x10);
    psVar5 = *(string **)(param_3 + 0x10);
    if (((byte)*param_2 & 1) == 0) {
      psVar4 = param_2 + 1;
    }
    if (((byte)*param_3 & 1) == 0) {
      psVar5 = param_3 + 1;
    }
    __android_log_print((double)param_4,4,"gameoptHal",
                        "game %s descriptor %s set fps to %d at temp %f",psVar4,psVar5,param_1);
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  std::to_string(param_1);
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  std::string::append((char *)local_50,(ulong)pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  std::string::append((char *)local_50);
  std::to_string(param_4);
  pvVar2 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
  }
  std::string::append((char *)local_50,(ulong)pvVar2);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  std::string::append((char *)local_50);
  psVar4 = *(string **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    psVar4 = param_2 + 1;
  }
  std::string::append((char *)local_50,(ulong)psVar4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar3 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar3);
    DAT_001f0c38 = pGVar3;
  }
  pGVar3 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onFrameLimit(pGVar3,(string *)local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

