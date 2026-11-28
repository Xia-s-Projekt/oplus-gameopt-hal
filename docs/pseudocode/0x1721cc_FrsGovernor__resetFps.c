
/* FrsGovernor::resetFps() */

void __thiscall FrsGovernor::resetFps(FrsGovernor *this)

{
  long lVar1;
  string *psVar2;
  GameInfoCenter *this_00;
  FrameControl *pFVar3;
  size_t __n;
  char *__s;
  void *__dest;
  ulong uVar4;
  ulong local_78;
  size_t local_70;
  void *local_68;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  local_60[0] = 0;
  local_60[1] = 0;
  local_50 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)local_60,psVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar3 = operator_new(0x70);
    FrameControl::FrameControl(pFVar3);
    DAT_001f1430 = pFVar3;
  }
  pFVar3 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  __s = *(char **)this;
  local_78 = 0;
  local_70 = 0;
  local_68 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_001722f8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar4);
    local_78 = uVar4 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_001722f8:
  *(undefined1 *)((long)__dest + __n) = 0;
  FrameControl::releaseRequest(pFVar3,(string *)&local_78,(string *)local_60);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

