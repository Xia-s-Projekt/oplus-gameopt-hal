
/* GameSceneRecognition::startCollectDrawcall(int) */

void __thiscall GameSceneRecognition::startCollectDrawcall(GameSceneRecognition *this,int param_1)

{
  void *pvVar1;
  long lVar2;
  GameCallBackManager *pGVar3;
  ulong local_68 [2];
  void *local_58;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  std::to_string(param_1);
  local_68[0] = 0;
  local_68[1] = 0;
  local_58 = (void *)0x0;
  std::operator+("reportdrawcall~1_",(string *)local_50);
  if (0 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)local_68 | 1);
    if ((local_68[0] & 1) != 0) {
      pvVar1 = local_58;
    }
    __android_log_print(3,"gameoptHal","GameScene startCollectDrawcall %s",pvVar1);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar3 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar3);
    DAT_001f0c38 = pGVar3;
  }
  pGVar3 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onNotify(pGVar3,(string *)local_68);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

