
/* Boost::applyBoost(int) */

void __thiscall Boost::applyBoost(Boost *this,int param_1)

{
  long lVar1;
  void *__src;
  uint uVar2;
  ulong uVar3;
  Statistics *pSVar4;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","apply boost");
  }
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
  getBoostFreq((int)this);
  __src = local_70;
  uVar3 = (long)local_68 - (long)local_70;
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  if (uVar3 != 0) {
    if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_88 = operator_new(uVar3);
    local_78 = (void *)((long)local_88 + ((long)uVar3 >> 3) * 8);
    local_80 = local_88;
    memcpy(local_88,__src,uVar3);
    local_80 = (void *)((long)local_80 + uVar3);
  }
  uVar3 = doBoost(this,&local_88,param_1);
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  if ((uVar3 & 1) != 0) {
    std::recursive_mutex::lock();
    this[0xfa] = (Boost)0x1;
    std::recursive_mutex::unlock();
    if ((1 < DAT_001f0800) && (uVar2 = atrace_get_enabled_tags(), (uVar2 >> 1 & 1) != 0)) {
      atrace_int_body("Boost",param_1 + 1);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
    if (DAT_001f1f48 == (Statistics *)0x0) {
      pSVar4 = operator_new(0x128);
      Statistics::Statistics(pSVar4);
      DAT_001f1f48 = pSVar4;
    }
    pSVar4 = DAT_001f1f48;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
    Statistics::notifyStat(pSVar4,3,0,0,param_1,1,1);
  }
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

