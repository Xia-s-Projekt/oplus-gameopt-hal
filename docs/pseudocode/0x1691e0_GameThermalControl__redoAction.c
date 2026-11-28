
/* GameThermalControl::redoAction() */

void __thiscall GameThermalControl::redoAction(GameThermalControl *this)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  FreqControl *pFVar4;
  ThermalControlRecoder *this_00;
  undefined8 local_70;
  __tree_node **pp_Stack_68;
  __tree_node *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  if ((this[0x30] != (GameThermalControl)0x0) && (iVar3 = *(int *)(this + 0x34), iVar3 != -0xaac)) {
    pp_Stack_68 = &local_60;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = (__tree_node *)0x0;
    this_00 = *(ThermalControlRecoder **)(this + 0x120);
    bVar2 = GameListRecorder::contains(*(GameListRecorder **)(this + 0x110),(string *)(this + 0x50))
    ;
    iVar3 = ThermalControlRecoder::getLimit
                      (this_00,(ThermalConfig *)&local_70,iVar3,(bool)(bVar2 & 1));
    if (*(int *)(this + 0x34) == iVar3) {
      doControl(this,(ThermalConfig *)&local_70,(float)iVar3 / 10.0);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
      if (DAT_001f1468 == (FreqControl *)0x0) {
        pFVar4 = operator_new(0x198);
        FreqControl::FreqControl(pFVar4);
        DAT_001f1468 = pFVar4;
      }
      pFVar4 = DAT_001f1468;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
      FreqControl::reformatFreqString(pFVar4);
    }
    else if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->GameThermalControl",
                          "something wrong with temperature notification or recorder has been reset."
                         );
    }
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)((ulong)&local_70 | 8),local_60);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

