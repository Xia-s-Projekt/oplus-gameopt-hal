
/* MapYXGVillage::applySceneStrategy() */

void __thiscall MapYXGVillage::applySceneStrategy(MapYXGVillage *this)

{
  long lVar1;
  Statistics *pSVar2;
  string local_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined2 local_5f;
  undefined1 local_5d;
  undefined4 uStack_5c;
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
  uStack_5c = 0;
  local_58 = (void *)0x0;
  local_68 = (string)0x14;
  local_5f = 0x6567;
  uStack_67 = 0x6c6c6956677879;
  uStack_60 = 0x61;
  local_5d = 0;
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

