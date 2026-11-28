
/* SysRecorder::changeCoreControlConfig(std::vector<int, std::allocator<int> >) */

void __thiscall
SysRecorder::changeCoreControlConfig(SysRecorder *this,vector<int,std::allocator<int>> *param_2)

{
  ulong __n;
  long lVar1;
  CoreControl *pCVar2;
  void *__dest;
  void *__src;
  void *local_60;
  void *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((vector<int,std::allocator<int>> *)(this + 0x290) != param_2) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x290),*(int **)param_2,
               *(int **)(param_2 + 8));
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1474);
  if (DAT_001f14a0 == (CoreControl *)0x0) {
    pCVar2 = operator_new(0xd0);
    CoreControl::CoreControl(pCVar2);
    DAT_001f14a0 = pCVar2;
  }
  pCVar2 = DAT_001f14a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1474);
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_60 = (void *)0x0;
  __src = *(void **)(this + 0x290);
  __n = *(long *)(this + 0x298) - (long)__src;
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
  CoreControl::saveCoreCtlDefaultConfig(pCVar2,&local_60);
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

