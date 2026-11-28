
/* FreqGovernor::notifyCpuLoadParams(std::vector<int, std::allocator<int> >&) */

void __thiscall FreqGovernor::notifyCpuLoadParams(FreqGovernor *this,vector *param_1)

{
  if ((vector<int,std::allocator<int>> *)(this + 0x170) !=
      (vector<int,std::allocator<int>> *)param_1) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x170),*(int **)param_1,
               *(int **)(param_1 + 8));
  }
  std::mutex::lock();
  this[0x26] = (FreqGovernor)0x1;
  std::mutex::unlock();
  return;
}

