
/* Tuanzhan::cancelSceneStrategy() */

void __thiscall Tuanzhan::cancelSceneStrategy(Tuanzhan *this)

{
  long lVar1;
  Boost *pBVar2;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::condition_variable::notify_all();
  std::string::string(local_50,(string *)(this + 0x168));
  undoStrategy(this + 0x58,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar2 = operator_new(0x440);
    Boost::Boost(pBVar2);
    DAT_001f12f0 = pBVar2;
  }
  pBVar2 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::forceStop(pBVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

