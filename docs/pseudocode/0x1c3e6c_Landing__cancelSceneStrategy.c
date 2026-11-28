
/* Landing::cancelSceneStrategy() */

void __thiscall Landing::cancelSceneStrategy(Landing *this)

{
  long lVar1;
  SceneCenter *pSVar2;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::condition_variable::notify_all();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar2 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar2);
    DAT_001f0e20 = pSVar2;
  }
  pSVar2 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::makeSceneChangeRequest(pSVar2,0xc,0);
  std::string::string(local_50,(string *)(this + 0x168));
  undoStrategy(this + 0x58,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

