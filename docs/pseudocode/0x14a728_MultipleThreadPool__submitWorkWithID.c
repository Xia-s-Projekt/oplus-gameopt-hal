
/* MultipleThreadPool::submitWorkWithID(std::function<void ()>, int) */

undefined8 __thiscall
MultipleThreadPool::submitWorkWithID(MultipleThreadPool *this,function *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  WorkQueue<std::function<void()>> *this_00;
  undefined8 uVar3;
  
  if (*(long *)(param_2 + 0x20) == 0) {
LAB_0014a768:
    uVar3 = 0xffffffff;
  }
  else {
    if (param_3 == -1) {
      if (((DAT_001f0b48 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001f0b48), iVar2 != 0)) {
        DAT_001f0b40 = 1;
        __cxa_guard_release(&DAT_001f0b48);
      }
      if (((DAT_001f0b58 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_001f0b58), iVar2 != 0)) {
        DAT_001f0b54 = *(int *)(this + 0x88) + -1;
        DAT_001f0b50 = 0;
        __cxa_guard_release(&DAT_001f0b58);
      }
      uVar1 = std::uniform_int_distribution<unsigned_int>::operator()
                        ((uniform_int_distribution<unsigned_int> *)&DAT_001f0b50,
                         (linear_congruential_engine *)&DAT_001f0b40,(param_type *)&DAT_001f0b50);
      this_00 = (WorkQueue<std::function<void()>> *)
                (*(long *)(this + 0x28) + (long)(int)uVar1 * 0x90);
    }
    else {
      if (*(int *)(this + 0x88) <= param_3) goto LAB_0014a768;
      this_00 = (WorkQueue<std::function<void()>> *)(*(long *)(this + 0x28) + (long)param_3 * 0x90);
    }
    WorkQueue<std::function<void()>>::push(this_00,param_2);
    uVar3 = 0;
  }
  return uVar3;
}

