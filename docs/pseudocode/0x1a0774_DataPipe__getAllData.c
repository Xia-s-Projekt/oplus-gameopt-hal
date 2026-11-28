
/* DataPipe::getAllData(std::vector<EVENTTYPE, std::allocator<EVENTTYPE> >) */

void DataPipe::getAllData(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  void *__src;
  ulong __n;
  long lVar1;
  InfoReader *pIVar2;
  void *__dest;
  void *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar2 = operator_new(0x130);
    InfoReader::InfoReader(pIVar2);
    DAT_001f1a90 = pIVar2;
  }
  pIVar2 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_70 = (void *)0x0;
  __src = (void *)*param_3;
  __n = param_3[1] - (long)__src;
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
  InfoReader::readAll(param_1,pIVar2,&local_70);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

