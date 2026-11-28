
/* GameStart::applySceneStrategy() */

void __thiscall GameStart::applySceneStrategy(GameStart *this)

{
  long lVar1;
  Statistics *pSVar2;
  code *pcVar3;
  string local_88 [16];
  void *local_78;
  string local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined2 local_67;
  undefined5 uStack_65;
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
  local_70 = (string)0x80;
  uStack_6f = 0x1edc;
  uStack_68 = SUB81(this,0);
  local_67 = (undefined2)((ulong)this >> 8);
  uStack_65 = (undefined5)((ulong)this >> 0x18);
  local_50 = &local_70;
  createTimer(&local_70,*(int *)(this + 0x148));
  if (&local_70 == local_50) {
    pcVar3 = *(code **)(*(long *)local_50 + 0x20);
  }
  else {
    if (local_50 == (string *)0x0) goto LAB_001c2324;
    pcVar3 = *(code **)(*(long *)local_50 + 0x28);
  }
  (*pcVar3)();
LAB_001c2324:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar2 = operator_new(0x128);
    Statistics::Statistics(pSVar2);
    DAT_001f1f48 = pSVar2;
  }
  pSVar2 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  uStack_65 = 0;
  local_60 = (void *)0x0;
  local_70 = (string)0x12;
  local_67 = 0x74;
  uStack_6f = 0x617453656d6167;
  uStack_68 = 0x72;
  Statistics::addGameSceneStat(pSVar2,&local_70);
  if (((byte)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

