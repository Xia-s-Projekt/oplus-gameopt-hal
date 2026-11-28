
/* SceneLoading::setStrategy(SceneStrategy&) */

void __thiscall SceneLoading::setStrategy(SceneLoading *this,SceneStrategy *param_1)

{
  long lVar1;
  FreqControl *pFVar2;
  Statistics *pSVar3;
  string *psVar4;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  SceneStrategy::operator=((SceneStrategy *)(this + 0x58),param_1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar2 = operator_new(0x198);
    FreqControl::FreqControl(pFVar2);
    DAT_001f1468 = pFVar2;
  }
  pFVar2 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_60,(string *)(this + 0x168));
  FreqControl::registerAuthority(pFVar2,local_60,5,0);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  getStats(param_1);
  psVar4 = (string *)(this + 0x40);
  if (((byte)*psVar4 & 1) == 0) {
    this[0x41] = (SceneLoading)0x0;
  }
  else {
    **(undefined1 **)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    if (((byte)this[0x40] & 1) != 0) {
      operator_delete(*(void **)(this + 0x50));
    }
  }
  *(void **)(this + 0x50) = local_68;
  *(undefined8 *)(this + 0x48) = uStack_70;
  *(ulong *)psVar4 = local_78;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar3 = operator_new(0x128);
    Statistics::Statistics(pSVar3);
    DAT_001f1f48 = pSVar3;
  }
  pSVar3 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  local_68 = (void *)0x0;
  local_78 = 0x676e6964616f6c0e;
  uStack_70 = 0;
  Statistics::initGameSceneStr(pSVar3,(string *)&local_78,psVar4);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

