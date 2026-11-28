
/* HighResolution::notifyStateChange(int) */

void __thiscall HighResolution::notifyStateChange(HighResolution *this,int param_1)

{
  long lVar1;
  GameInfoCenter *pGVar2;
  FrameControl *pFVar3;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  uStack_58 = 0;
  local_50 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar2 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar2);
    DAT_001f0ad8 = pGVar2;
  }
  pGVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_60,(string *)(pGVar2 + 0x18));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (param_1 < 1) {
    if (DAT_001f1430 == (FrameControl *)0x0) {
      pFVar3 = operator_new(0x70);
      FrameControl::FrameControl(pFVar3);
      DAT_001f1430 = pFVar3;
    }
    pFVar3 = DAT_001f1430;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
    FrameControl::releaseRequest(pFVar3,(string *)this,(string *)&local_60);
  }
  else {
    if (DAT_001f1430 == (FrameControl *)0x0) {
      pFVar3 = operator_new(0x70);
      FrameControl::FrameControl(pFVar3);
      DAT_001f1430 = pFVar3;
    }
    pFVar3 = DAT_001f1430;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
    FrameControl::makeControlRequest(pFVar3,(string *)this,(string *)&local_60,param_1,0.0);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

