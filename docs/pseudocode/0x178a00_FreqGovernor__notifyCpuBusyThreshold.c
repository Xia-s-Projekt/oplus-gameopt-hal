
/* FreqGovernor::notifyCpuBusyThreshold(std::vector<CpuBusyThreshold,
   std::allocator<CpuBusyThreshold> >&) */

void __thiscall FreqGovernor::notifyCpuBusyThreshold(FreqGovernor *this,vector *param_1)

{
  if ((vector<Line,std::allocator<Line>> *)(this + 0x158) !=
      (vector<Line,std::allocator<Line>> *)param_1) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(this + 0x158),*(Line **)param_1,
               *(Line **)(param_1 + 8));
  }
  SysRecorder::setCpuBusyThresIndex(*(SysRecorder **)(this + 0x360),-1);
  notifyFreqLimitChange(this);
  return;
}

