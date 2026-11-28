
/* DataPipe::DataPipe() */

void __thiscall DataPipe::DataPipe(DataPipe *this)

{
  long lVar1;
  FreqControl *pFVar2;
  size_t __n;
  char *__s;
  void *__dest;
  ulong uVar3;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(char **)this = "Normal Control";
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar2 = operator_new(0x198);
    FreqControl::FreqControl(pFVar2);
    DAT_001f1468 = pFVar2;
  }
  pFVar2 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  __s = *(char **)this;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_001a0170;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    local_60 = uVar3 | 1;
    local_58 = __n;
    local_50 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_001a0170:
  *(undefined1 *)((long)__dest + __n) = 0;
  FreqControl::registerAuthority(pFVar2,&local_60,2,0);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

