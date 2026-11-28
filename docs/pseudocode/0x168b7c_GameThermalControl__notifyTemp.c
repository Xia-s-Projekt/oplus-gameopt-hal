
/* GameThermalControl::notifyTemp(float) */

void __thiscall GameThermalControl::notifyTemp(GameThermalControl *this,float param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  FreqControl *pFVar5;
  ThermalControlRecoder *this_00;
  undefined8 local_80;
  __tree_node **pp_Stack_78;
  __tree_node *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  if (this[0x30] != (GameThermalControl)0x0) {
    if (-1 < DAT_001f0800) {
      __android_log_print((double)param_1,4,"gameoptHal->GameThermalControl","max shell temp is %f")
      ;
    }
    pp_Stack_78 = &local_70;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = (__tree_node *)0x0;
    this_00 = *(ThermalControlRecoder **)(this + 0x120);
    bVar3 = GameListRecorder::contains(*(GameListRecorder **)(this + 0x110),(string *)(this + 0x50))
    ;
    iVar4 = ThermalControlRecoder::getLimit
                      (this_00,(ThermalConfig *)&local_80,(int)(param_1 * 10.0),(bool)(bVar3 & 1));
    iVar1 = *(int *)(this + 0x34);
    if ((iVar4 != iVar1) && ((iVar1 <= iVar4 || ((int)(param_1 * 10.0) < iVar1)))) {
      if (iVar4 == -0xaac) {
        releaseAllControl(this);
      }
      else {
        if (-1 < DAT_001f0800) {
          __android_log_print((double)param_1,4,"gameoptHal->GameThermalControl",
                              "do thermal control, temp is %f, temp gear %d",iVar4);
        }
        doControl(this,(ThermalConfig *)&local_80,param_1);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
        if (DAT_001f1468 == (FreqControl *)0x0) {
          pFVar5 = operator_new(0x198);
          FreqControl::FreqControl(pFVar5);
          DAT_001f1468 = pFVar5;
        }
        pFVar5 = DAT_001f1468;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
        FreqControl::formatFreqString(pFVar5);
      }
      *(int *)(this + 0x34) = iVar4;
    }
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)((ulong)&local_80 | 8),local_70);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

