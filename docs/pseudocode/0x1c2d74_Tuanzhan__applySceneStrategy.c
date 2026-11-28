
/* Tuanzhan::applySceneStrategy() */

void __thiscall Tuanzhan::applySceneStrategy(Tuanzhan *this)

{
  long lVar1;
  Boost *pBVar2;
  Statistics *pSVar3;
  code *pcVar4;
  string local_88 [16];
  void *local_78;
  string local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined1 local_67;
  undefined6 uStack_66;
  void *local_60;
  string *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string(local_88,(string *)(this + 0x168));
  doStrategy(this + 0x58,local_88);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  local_70 = (string)0xa0;
  uStack_6f = 0x1edd;
  uStack_68 = SUB81(this,0);
  local_67 = (undefined1)((ulong)this >> 8);
  uStack_66 = (undefined6)((ulong)this >> 0x10);
  local_50 = &local_70;
  createTimer(&local_70,*(int *)(this + 0x148));
  if (&local_70 == local_50) {
    pcVar4 = *(code **)(*(long *)local_50 + 0x20);
  }
  else {
    if (local_50 == (string *)0x0) goto LAB_001c2e0c;
    pcVar4 = *(code **)(*(long *)local_50 + 0x28);
  }
  (*pcVar4)();
LAB_001c2e0c:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar2 = operator_new(0x440);
    Boost::Boost(pBVar2);
    DAT_001f12f0 = pBVar2;
  }
  pBVar2 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::forceStart(pBVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar3 = operator_new(0x128);
    Statistics::Statistics(pSVar3);
    DAT_001f1f48 = pSVar3;
  }
  pSVar3 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  uStack_66 = 0;
  local_60 = (void *)0x0;
  local_70 = (string)0x10;
  uStack_6f = 0x61687a6e617574;
  uStack_68 = 0x6e;
  local_67 = 0;
  Statistics::addGameSceneStat(pSVar3,&local_70);
  if (((byte)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

