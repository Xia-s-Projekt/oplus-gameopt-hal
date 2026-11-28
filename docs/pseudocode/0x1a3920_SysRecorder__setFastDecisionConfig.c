
/* SysRecorder::setFastDecisionConfig(std::vector<int, std::allocator<int> >) */

void __thiscall
SysRecorder::setFastDecisionConfig(SysRecorder *this,vector<int,std::allocator<int>> *param_2)

{
  if ((vector<int,std::allocator<int>> *)(this + 0x58) != param_2) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x58),*(int **)param_2,
               *(int **)(param_2 + 8));
    return;
  }
  return;
}

