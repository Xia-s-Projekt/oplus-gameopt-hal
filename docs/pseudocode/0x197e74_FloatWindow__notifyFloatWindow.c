
/* FloatWindow::notifyFloatWindow(bool) */

void __thiscall FloatWindow::notifyFloatWindow(FloatWindow *this,bool param_1)

{
  long lVar1;
  string *psVar2;
  GameInfoCenter *this_00;
  FrameControl *pFVar3;
  size_t sVar4;
  char *pcVar5;
  void *pvVar6;
  ulong uVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  uStack_58 = 0;
  local_50 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_60,psVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (!param_1) {
    if (DAT_001f1430 == (FrameControl *)0x0) {
      pFVar3 = operator_new(0x70);
      FrameControl::FrameControl(pFVar3);
      DAT_001f1430 = pFVar3;
    }
    pFVar3 = DAT_001f1430;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
    pcVar5 = *(char **)this;
    local_78 = 0;
    local_70 = 0;
    local_68 = (void *)0x0;
    sVar4 = strlen(pcVar5);
    if (0xffffffffffffffef < sVar4) goto LAB_001980b8;
    if (sVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar4 << 1));
      if (sVar4 != 0) goto LAB_0019804c;
    }
    else {
      uVar7 = sVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_78 = uVar7 | 1;
      local_70 = sVar4;
      local_68 = pvVar6;
LAB_0019804c:
      memcpy(pvVar6,pcVar5,sVar4);
    }
    *(undefined1 *)((long)pvVar6 + sVar4) = 0;
    FrameControl::releaseRequest(pFVar3,(string *)&local_78,(string *)&local_60);
    goto joined_r0x00198074;
  }
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar3 = operator_new(0x70);
    FrameControl::FrameControl(pFVar3);
    DAT_001f1430 = pFVar3;
  }
  pFVar3 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  pcVar5 = *(char **)this;
  local_78 = 0;
  local_70 = 0;
  local_68 = (void *)0x0;
  sVar4 = strlen(pcVar5);
  if (0xffffffffffffffef < sVar4) {
LAB_001980b8:
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_00197ff4;
  }
  else {
    uVar7 = sVar4 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_78 = uVar7 | 1;
    local_70 = sVar4;
    local_68 = pvVar6;
LAB_00197ff4:
    memcpy(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  FrameControl::makeControlRequest(pFVar3,(string *)&local_78,(string *)&local_60,0x3c,0.0);
joined_r0x00198074:
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

