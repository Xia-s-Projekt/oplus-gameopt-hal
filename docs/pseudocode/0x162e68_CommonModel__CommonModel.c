
/* CommonModel::CommonModel() */

void __thiscall CommonModel::CommonModel(CommonModel *this)

{
  long lVar1;
  InfoReader *this_00;
  void *pvVar2;
  ulong uVar3;
  uint local_64;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0xffffffff00010000;
  *(undefined4 *)(this + 8) = 0x1000100;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(CommonModel **)(this + 0x40) = this + 0x48;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  pvVar2 = local_58;
  if (local_58 != local_60) {
    uVar3 = 0;
    do {
      local_64 = 0xffffffff;
      if (*(undefined4 **)(this + 0x18) < *(undefined4 **)(this + 0x20)) {
        **(undefined4 **)(this + 0x18) = 0xffffffff;
        *(long *)(this + 0x18) = *(long *)(this + 0x18) + 4;
      }
      else {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x10),&local_64);
      }
      uVar3 = uVar3 + 1;
      pvVar2 = local_60;
    } while (uVar3 < (ulong)((long)local_58 - (long)local_60 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    local_58 = pvVar2;
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

