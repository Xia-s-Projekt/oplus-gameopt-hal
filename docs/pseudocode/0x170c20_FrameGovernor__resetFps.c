
/* FrameGovernor::resetFps() */

void __thiscall FrameGovernor::resetFps(FrameGovernor *this)

{
  long lVar1;
  string *psVar2;
  GameInfoCenter *this_00;
  FrameControl *pFVar3;
  ScreenModeControl *pSVar4;
  TargetFpsDecider *pTVar5;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xa0),*(__tree_node **)(this + 0xa8));
  *(FrameGovernor **)(this + 0xa0) = this + 0xa8;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  local_60[0] = 0;
  local_60[1] = 0;
  local_50 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)local_60,psVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar3 = operator_new(0x70);
    FrameControl::FrameControl(pFVar3);
    DAT_001f1430 = pFVar3;
  }
  pFVar3 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  FrameControl::releaseRequest(pFVar3,(string *)this,(string *)local_60);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f18b4);
  if (DAT_001f18e0 == (ScreenModeControl *)0x0) {
    pSVar4 = operator_new(0x48);
    ScreenModeControl::ScreenModeControl(pSVar4);
    DAT_001f18e0 = pSVar4;
  }
  pSVar4 = DAT_001f18e0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f18b4);
  ScreenModeControl::releaseRequest(pSVar4,(string *)this);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar5 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar5);
    DAT_001f0b90 = pTVar5;
  }
  pTVar5 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  TargetFpsDecider::updateTargetFps(pTVar5,3,0xffffffff);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

