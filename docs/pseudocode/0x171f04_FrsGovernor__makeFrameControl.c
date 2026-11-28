
/* FrsGovernor::makeFrameControl(int, float) */

uint __thiscall FrsGovernor::makeFrameControl(FrsGovernor *this,int param_1,float param_2)

{
  long lVar1;
  string *psVar2;
  uint uVar3;
  GameInfoCenter *this_00;
  FrameControl *pFVar4;
  size_t sVar5;
  char *pcVar6;
  void *pvVar7;
  ulong uVar8;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_70,psVar2);
  if (0 < param_1) {
    if (((*(int *)(this + 0xc) <= param_1) && (*(int *)(this + 0xc) != -1)) &&
       (this[0x5c] == (FrsGovernor)0x0)) {
      uVar3 = 0;
      goto joined_r0x00172170;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
    if (DAT_001f1430 == (FrameControl *)0x0) {
      pFVar4 = operator_new(0x70);
      FrameControl::FrameControl(pFVar4);
      DAT_001f1430 = pFVar4;
    }
    pFVar4 = DAT_001f1430;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
    pcVar6 = *(char **)this;
    local_88 = 0;
    local_80 = 0;
    local_78 = (void *)0x0;
    sVar5 = strlen(pcVar6);
    if (0xffffffffffffffef < sVar5) goto LAB_001721c0;
    if (sVar5 < 0x17) {
      pvVar7 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_001720c8;
    }
    else {
      uVar8 = sVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(uVar8);
      local_88 = uVar8 | 1;
      local_80 = sVar5;
      local_78 = pvVar7;
LAB_001720c8:
      memcpy(pvVar7,pcVar6,sVar5);
    }
    *(undefined1 *)((long)pvVar7 + sVar5) = 0;
    FrameControl::makeControlRequest(pFVar4,(string *)&local_88,(string *)&local_70,param_1,param_2)
    ;
    if ((local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    uVar3 = 1;
    goto joined_r0x00172170;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar4 = operator_new(0x70);
    FrameControl::FrameControl(pFVar4);
    DAT_001f1430 = pFVar4;
  }
  pFVar4 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  pcVar6 = *(char **)this;
  local_88 = 0;
  local_80 = 0;
  local_78 = (void *)0x0;
  sVar5 = strlen(pcVar6);
  if (0xffffffffffffffef < sVar5) {
LAB_001721c0:
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_00172134;
  }
  else {
    uVar8 = sVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_88 = uVar8 | 1;
    local_80 = sVar5;
    local_78 = pvVar7;
LAB_00172134:
    memcpy(pvVar7,pcVar6,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  uVar3 = FrameControl::releaseRequest(pFVar4,(string *)&local_88,(string *)&local_70);
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
joined_r0x00172170:
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

