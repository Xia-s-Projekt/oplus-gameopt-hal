
/* Boost::doBoost(std::vector<unsigned long, std::allocator<unsigned long> >, int) */

uint __thiscall Boost::doBoost(Boost *this,undefined8 *param_2,undefined4 param_3)

{
  void *__src;
  ulong __n;
  long lVar1;
  uint uVar2;
  FreqControl *pFVar3;
  void *__dest;
  void *local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_80 = (void *)0x0;
  __src = (void *)*param_2;
  __n = param_2[1] - (long)__src;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(__n);
    local_70 = (void *)((long)__dest + ((long)__n >> 3) * 8);
    local_80 = __dest;
    memcpy(__dest,__src,__n);
    local_78 = (void *)((long)__dest + __n);
  }
  uVar2 = FreqControl::doBoost(pFVar3,&local_80,this,param_3);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

