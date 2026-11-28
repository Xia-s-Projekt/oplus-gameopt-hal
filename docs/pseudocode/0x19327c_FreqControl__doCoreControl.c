
/* FreqControl::doCoreControl(std::vector<int, std::allocator<int> >) */

undefined8 __thiscall FreqControl::doCoreControl(undefined8 param_1,undefined8 *param_2)

{
  void *__src;
  ulong __n;
  long lVar1;
  CoreControl *pCVar2;
  void *__dest;
  byte local_88 [16];
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1474);
  if (DAT_001f14a0 == (CoreControl *)0x0) {
    pCVar2 = operator_new(0xd0);
    CoreControl::CoreControl(pCVar2);
    DAT_001f14a0 = pCVar2;
  }
  pCVar2 = DAT_001f14a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1474);
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_70 = (void *)0x0;
  __src = (void *)*param_2;
  __n = param_2[1] - (long)__src;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(__n);
    local_60 = (void *)((long)__dest + ((long)__n >> 2) * 4);
    local_70 = __dest;
    memcpy(__dest,__src,__n);
    local_68 = (void *)((long)__dest + __n);
  }
  local_88[8] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[0xd] = 0;
  local_88[0xe] = 0;
  local_88[0xf] = 0;
  local_78 = (void *)0x0;
  local_88[0] = 0xc;
  local_88[1] = 0x4e;
  local_88[2] = 0x6f;
  local_88[3] = 0x72;
  local_88[4] = 0x6d;
  local_88[5] = 0x61;
  local_88[6] = 0x6c;
  local_88[7] = 0;
  CoreControl::doCoreControl(pCVar2,&local_70,local_88);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

