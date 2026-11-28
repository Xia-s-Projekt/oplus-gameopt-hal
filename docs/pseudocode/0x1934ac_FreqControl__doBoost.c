
/* FreqControl::doBoost(std::vector<unsigned long, std::allocator<unsigned long> >, std::string
   const&, int) */

undefined8 __thiscall
FreqControl::doBoost(FreqControl *this,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  void *__src;
  ulong __n;
  long lVar1;
  void *__dest;
  void *local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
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
  doAllControl(this,&local_80,param_3);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","do boost now stage %d",param_4);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

