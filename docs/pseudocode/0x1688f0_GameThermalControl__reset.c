
/* GameThermalControl::reset() */

void __thiscall GameThermalControl::reset(GameThermalControl *this)

{
  long lVar1;
  GameCallBackManager *pGVar2;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  releaseAllControl(this);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar2 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar2);
    DAT_001f0c38 = pGVar2;
  }
  pGVar2 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  local_60[1] = 0;
  local_50 = (void *)0x0;
  local_60[0] = 0x3002;
  GameCallBackManager::onNotifyTemp(pGVar2,(string *)local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  this[0x30] = (GameThermalControl)0x0;
  std::condition_variable::notify_all();
  *(undefined4 *)(this + 0x34) = 0xfffff554;
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

