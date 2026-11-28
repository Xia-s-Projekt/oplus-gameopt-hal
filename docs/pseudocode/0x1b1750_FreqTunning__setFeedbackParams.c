
/* FreqTunning::setFeedbackParams() */

void __thiscall FreqTunning::setFeedbackParams(FreqTunning *this)

{
  void *__src;
  ulong __n;
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  void *local_60;
  void *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = *(undefined8 *)(this + 0x178);
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  __src = *(void **)(this + 0x128);
  __n = *(long *)(this + 0x130) - (long)__src;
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
  FreqGovernor::notifyfeedbackChange(uVar2,&local_60);
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

