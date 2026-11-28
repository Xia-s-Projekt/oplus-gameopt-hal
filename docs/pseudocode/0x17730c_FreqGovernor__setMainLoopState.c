
/* FreqGovernor::setMainLoopState(bool) */

void __thiscall FreqGovernor::setMainLoopState(FreqGovernor *this,bool param_1)

{
  std::mutex::lock();
  this[0x1c] = (FreqGovernor)param_1;
  std::mutex::unlock();
  return;
}

