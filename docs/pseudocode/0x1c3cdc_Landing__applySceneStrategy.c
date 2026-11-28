
/* Landing::applySceneStrategy() */

void __thiscall Landing::applySceneStrategy(Landing *this)

{
  long lVar1;
  SceneCenter *pSVar2;
  Statistics *pSVar3;
  code *pcVar4;
  string local_88 [16];
  void *local_78;
  undefined **local_70;
  Landing *local_68;
  void *local_60;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string(local_88,(string *)(this + 0x168));
  doStrategy(this + 0x58,local_88);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar2 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar2);
    DAT_001f0e20 = pSVar2;
  }
  pSVar2 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::makeSceneChangeRequest(pSVar2,0xc,1);
  local_70 = &PTR___on_zero_shared_001edf08;
  local_68 = this;
  local_50 = &local_70;
  createTimer((function *)&local_70,*(int *)(this + 0x148));
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_001c3dc0;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_001c3dc0:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar3 = operator_new(0x128);
    Statistics::Statistics(pSVar3);
    DAT_001f1f48 = pSVar3;
  }
  pSVar3 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  local_60 = (void *)0x0;
  local_70 = (undefined **)0x676e69646e616c0e;
  local_68 = (Landing *)0x0;
  Statistics::addGameSceneStat(pSVar3,(string *)&local_70);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

