
/* FreqControl::releaseCoreControl() */

undefined8 FreqControl::releaseCoreControl(void)

{
  long lVar1;
  CoreControl *pCVar2;
  string local_50;
  undefined4 local_4f;
  undefined2 local_4b;
  undefined1 local_49;
  undefined8 local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1474);
  if (DAT_001f14a0 == (CoreControl *)0x0) {
    pCVar2 = operator_new(0xd0);
    CoreControl::CoreControl(pCVar2);
    DAT_001f14a0 = pCVar2;
  }
  pCVar2 = DAT_001f14a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1474);
  local_48 = 0;
  local_40 = (void *)0x0;
  local_50 = (string)0xc;
  local_4f = 0x6d726f4e;
  local_4b = 0x6c61;
  local_49 = 0;
  CoreControl::releaseCoreControl(pCVar2,&local_50);
  if (((byte)local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

