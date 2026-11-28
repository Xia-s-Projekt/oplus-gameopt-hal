
/* SceneSwitch::applySceneStrategy() */

void __thiscall SceneSwitch::applySceneStrategy(SceneSwitch *this)

{
  long lVar1;
  Statistics *pSVar2;
  undefined **ppuVar3;
  code *pcVar4;
  string local_88 [16];
  void *local_78;
  string local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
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
  if (DAT_001f1df8 == '\0') {
    ppuVar3 = &PTR___on_zero_shared_001edd58;
  }
  else {
    ppuVar3 = &PTR___on_zero_shared_001edd10;
  }
  local_70 = SUB81(ppuVar3,0);
  uStack_6f = (undefined7)((ulong)ppuVar3 >> 8);
  local_50 = &local_70;
  local_68 = this;
  createTimer(&local_70,*(int *)(this + 0x148));
  if (&local_70 == local_50) {
    pcVar4 = *(code **)(*(long *)local_50 + 0x20);
  }
  else {
    if (local_50 == (string *)0x0) goto LAB_001c2b08;
    pcVar4 = *(code **)(*(long *)local_50 + 0x28);
  }
  (*pcVar4)();
LAB_001c2b08:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
  if (DAT_001f1f48 == (Statistics *)0x0) {
    pSVar2 = operator_new(0x128);
    Statistics::Statistics(pSVar2);
    DAT_001f1f48 = pSVar2;
  }
  pSVar2 = DAT_001f1f48;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
  local_60 = (void *)0x0;
  local_70 = (string)0x16;
  uStack_6f = 0x7773656e656373;
  local_68._0_4_ = 0x68637469;
  local_68._4_4_ = 0;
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

