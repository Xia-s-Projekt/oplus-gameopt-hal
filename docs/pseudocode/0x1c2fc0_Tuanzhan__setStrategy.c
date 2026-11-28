
/* Tuanzhan::setStrategy(SceneStrategy&) */

void __thiscall Tuanzhan::setStrategy(Tuanzhan *this,SceneStrategy *param_1)

{
  long lVar1;
  FreqControl *pFVar2;
  Statistics *pSVar3;
  string *psVar4;
  string local_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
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
    this[0x41] = (Tuanzhan)0x0;
  }
  else {
    **(undefined1 **)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    if (((byte)this[0x40] & 1) != 0) {
      operator_delete(*(void **)(this + 0x50));
    }
  }
  *(void **)(this + 0x50) = local_68;
  *(ulong *)(this + 0x48) = CONCAT62(uStack_6e,CONCAT11(uStack_6f,uStack_70));
  *(ulong *)psVar4 = CONCAT71(uStack_77,local_78);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar3 = operator_new(0x128);
    Statistics::Statistics(pSVar3);
    DAT_001f1f48 = pSVar3;
  }
  pSVar3 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  uStack_6e = 0;
  local_68 = (void *)0x0;
  local_78 = (string)0x10;
  uStack_77 = 0x61687a6e617574;
  uStack_70 = 0x6e;
  uStack_6f = 0;
  Statistics::initGameSceneStr(pSVar3,&local_78,psVar4);
  if (((byte)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

