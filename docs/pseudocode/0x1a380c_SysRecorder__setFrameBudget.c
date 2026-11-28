
/* SysRecorder::setFrameBudget(unsigned long) */

void __thiscall SysRecorder::setFrameBudget(SysRecorder *this,ulong param_1)

{
  std::mutex::lock();
  *(float *)(this + 0x244) = (float)param_1 / 1e+06;
  this[0x250] = (SysRecorder)0x1;
  std::mutex::unlock();
  return;
}

