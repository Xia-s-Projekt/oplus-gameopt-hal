
/* DataPipe::controlCore(std::vector<int, std::allocator<int> >) */

uint __thiscall DataPipe::controlCore(undefined8 param_1,undefined8 *param_2)

{
  void *__src;
  ulong __n;
  long lVar1;
  uint uVar2;
  FreqControl *pFVar3;
  void *__dest;
  void *local_60;
  void *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_60 = (void *)0x0;
  __src = (void *)*param_2;
  __n = param_2[1] - (long)__src;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(__n);
    local_50 = (void *)((long)__dest + ((long)__n >> 2) * 4);
    local_60 = __dest;
    memcpy(__dest,__src,__n);
    local_58 = (void *)((long)__dest + __n);
  }
  uVar2 = FreqControl::doCoreControl(pFVar3,&local_60);
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

