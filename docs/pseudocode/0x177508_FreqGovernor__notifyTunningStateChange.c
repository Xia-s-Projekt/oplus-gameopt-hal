
/* FreqGovernor::notifyTunningStateChange(bool) */

void __thiscall FreqGovernor::notifyTunningStateChange(FreqGovernor *this,bool param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *__src;
  FreqControl *pFVar3;
  InfoReader *this_00;
  ulong uVar4;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","tunning state switch %d",param_1);
  }
  if (param_1) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
    if (DAT_001f1468 == (FreqControl *)0x0) {
      pFVar3 = operator_new(0x198);
      FreqControl::FreqControl(pFVar3);
      DAT_001f1468 = pFVar3;
    }
    pFVar3 = DAT_001f1468;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
    FreqControl::releaseAllControl(pFVar3,(string *)this);
  }
  else {
    local_60 = (undefined8 *)0x0;
    local_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      this_00 = operator_new(0x130);
      InfoReader::InfoReader(this_00);
      DAT_001f1a90 = this_00;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    InfoReader::getCpuClustersOrigin();
    uVar4 = (ulong)((long)local_70 - (long)local_78) >> 2;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    if (0 < (int)uVar4) {
      do {
        local_78 = (void *)0x7fffffff;
        if (local_58 < local_50) {
          *local_58 = 0x7fffffff;
          local_58 = local_58 + 1;
        }
        else {
          std::vector<unsigned_long,std::allocator<unsigned_long>>::
          __emplace_back_slow_path<unsigned_long>
                    ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_60,
                     (ulong *)&local_78);
        }
        local_78 = (void *)0x0;
        if (local_58 < local_50) {
          *local_58 = 0;
          local_58 = local_58 + 1;
        }
        else {
          std::vector<unsigned_long,std::allocator<unsigned_long>>::
          __emplace_back_slow_path<unsigned_long>
                    ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_60,
                     (ulong *)&local_78);
        }
        uVar1 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar1;
      } while (uVar1 != 0);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
    if (DAT_001f1468 == (FreqControl *)0x0) {
      pFVar3 = operator_new(0x198);
      FreqControl::FreqControl(pFVar3);
      DAT_001f1468 = pFVar3;
    }
    pFVar3 = DAT_001f1468;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
    __src = local_60;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    uVar4 = (long)local_58 - (long)local_60;
    local_90 = (void *)0x0;
    if (uVar4 != 0) {
      if ((long)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_90 = operator_new(uVar4);
      local_80 = (void *)((long)local_90 + ((long)uVar4 >> 3) * 8);
      local_88 = local_90;
      memcpy(local_90,__src,uVar4);
      local_88 = (void *)((long)local_88 + uVar4);
    }
    FreqControl::doAllControl(pFVar3,&local_90,this);
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
    if (local_60 != (undefined8 *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

