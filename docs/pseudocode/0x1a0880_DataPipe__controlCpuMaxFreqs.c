
/* DataPipe::controlCpuMaxFreqs(unsigned long, CLUSTERS) */

uint __thiscall DataPipe::controlCpuMaxFreqs(DataPipe *this,undefined8 param_1,undefined4 param_3)

{
  long lVar1;
  uint uVar2;
  FreqControl *pFVar3;
  size_t __n;
  char *__s;
  void *__dest;
  ulong uVar4;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  __s = *(char **)this;
  local_70 = 0;
  local_68 = 0;
  local_60 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_001a0960;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_001a0960:
  *(undefined1 *)((long)__dest + __n) = 0;
  uVar2 = FreqControl::doCpuMaxControl(pFVar3,param_1,&local_70,param_3);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}

