
/* FrameGovernor::releaseControl() */

uint __thiscall FrameGovernor::releaseControl(FrameGovernor *this)

{
  long lVar1;
  string *psVar2;
  uint uVar3;
  GameInfoCenter *this_00;
  FrameControl *pFVar4;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)local_50,psVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar4 = operator_new(0x70);
    FrameControl::FrameControl(pFVar4);
    DAT_001f1430 = pFVar4;
  }
  pFVar4 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  uVar3 = FrameControl::releaseRequest(pFVar4,(string *)this,(string *)local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

