
/* GameSceneRecognition::stopCollectDrawcall() */

void GameSceneRecognition::stopCollectDrawcall(void)

{
  long lVar1;
  GameCallBackManager *pGVar2;
  string local_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined5 uStack_3d;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (string)0x22;
  uStack_3d = 0;
  uStack_47 = 0x7e6c6c61637761;
  uStack_40 = 0x30;
  uStack_4f = 0x6474726f706572;
  uStack_48 = 0x72;
  uStack_3f = 0x5f;
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","GameScene stopCollectDrawcall %s",(ulong)&local_50 | 1);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar2 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar2);
    DAT_001f0c38 = pGVar2;
  }
  pGVar2 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onNotify(pGVar2,&local_50);
  if (((byte)local_50 & 1) != 0) {
    operator_delete((void *)CONCAT53(uStack_3d,CONCAT21(uStack_3f,uStack_40)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

