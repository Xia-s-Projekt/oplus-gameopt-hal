
/* Boost::setFrameBudget(unsigned long) */

void __thiscall Boost::setFrameBudget(Boost *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  float local_64;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0x391] != (Boost)0x0) {
    std::mutex::lock();
    *(undefined8 *)(this + 0x350) = *(undefined8 *)(this + 0x348);
    local_60 = (void *)0x0;
    local_58 = (void *)0x0;
    local_50 = 0;
    getFrameStep();
    if (local_58 != local_60) {
      uVar2 = 0;
      do {
        local_64 = ((float)param_1 / 1e+06) * *(float *)((long)local_60 + uVar2 * 4);
        if (*(float **)(this + 0x350) < *(float **)(this + 0x358)) {
          **(float **)(this + 0x350) = local_64;
          *(long *)(this + 0x350) = *(long *)(this + 0x350) + 4;
        }
        else {
          std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                    ((vector<float,std::allocator<float>> *)(this + 0x348),&local_64);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ulong)((long)local_58 - (long)local_60 >> 2));
    }
    this[0xf9] = (Boost)0x1;
    std::condition_variable::notify_all();
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    std::mutex::unlock();
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

