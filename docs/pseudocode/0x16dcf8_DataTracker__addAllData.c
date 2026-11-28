
/* DataTracker::addAllData(std::vector<float, std::allocator<float> > const&, unsigned long, float)
    */

void __thiscall
DataTracker::addAllData(DataTracker *this,vector *param_1,ulong param_2,float param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *__dest;
  size_t __n;
  float local_54;
  ulong local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_54 = param_3;
  local_50 = param_2;
  if (((byte)this[0x28] & 1) != 0) {
    std::recursive_mutex::lock();
    if (((byte)this[0x28] & 1) != 0) {
      puVar1 = *(undefined8 **)(this + 0x38);
      if (puVar1 == *(undefined8 **)(this + 0x40)) {
        std::
        vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
        ::__push_back_slow_path<std::vector<float,std::allocator<float>>const&>
                  ((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                    *)(this + 0x30),param_1);
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        uVar2 = *(long *)(param_1 + 8) - *(long *)param_1;
        if (uVar2 != 0) {
          if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          __dest = operator_new(uVar2);
          *puVar1 = __dest;
          puVar1[1] = __dest;
          puVar1[2] = (void *)((long)__dest + ((long)uVar2 >> 2) * 4);
          __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
          if (0 < (long)__n) {
            memcpy(__dest,*(void **)param_1,__n);
            puVar1[1] = puVar1[1] + __n;
          }
        }
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 0x18;
      }
      if (*(ulong **)(this + 0x50) == *(ulong **)(this + 0x58)) {
        std::vector<unsigned_long,std::allocator<unsigned_long>>::
        __emplace_back_slow_path<unsigned_long>
                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x48),&local_50);
      }
      else {
        **(ulong **)(this + 0x50) = local_50;
        *(long *)(this + 0x50) = *(long *)(this + 0x50) + 8;
      }
      if (*(float **)(this + 0x68) == *(float **)(this + 0x70)) {
        std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                  ((vector<float,std::allocator<float>> *)(this + 0x60),&local_54);
      }
      else {
        **(float **)(this + 0x68) = local_54;
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + 4;
      }
    }
    std::recursive_mutex::unlock();
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

