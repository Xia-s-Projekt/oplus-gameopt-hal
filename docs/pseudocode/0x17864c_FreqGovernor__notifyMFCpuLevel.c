
/* FreqGovernor::notifyMFCpuLevel(int) */

void __thiscall FreqGovernor::notifyMFCpuLevel(FreqGovernor *this,int param_1)

{
  *(int *)(this + 0x10c) = param_1;
  SysRecorder::setMFCpuLevel(*(SysRecorder **)(this + 0x360),param_1);
  std::mutex::lock();
  this[0x24] = (FreqGovernor)0x1;
  std::mutex::unlock();
  return;
}

