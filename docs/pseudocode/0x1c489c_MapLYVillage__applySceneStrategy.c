
/* MapLYVillage::applySceneStrategy() */

void __thiscall MapLYVillage::applySceneStrategy(MapLYVillage *this)

{
  long lVar1;
  Statistics *pSVar2;
  string local_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined2 local_5f;
  undefined5 uStack_5d;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string(local_50,(string *)(this + 0x168));
  doStrategy(this + 0x58,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar2 = operator_new(0x128);
    Statistics::Statistics(pSVar2);
    DAT_001f1f48 = pSVar2;
  }
  pSVar2 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  uStack_5d = 0;
  local_58 = (void *)0x0;
  local_68 = (string)0x12;
  local_5f = 0x65;
  uStack_67 = 0x616c6c6956796c;
  uStack_60 = 0x67;
  Statistics::addGameSceneStat(pSVar2,&local_68);
  if (((byte)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

