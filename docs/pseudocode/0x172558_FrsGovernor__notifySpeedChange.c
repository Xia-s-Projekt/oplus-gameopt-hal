
/* FrsGovernor::notifySpeedChange(float) */

void __thiscall FrsGovernor::notifySpeedChange(FrsGovernor *this,float param_1)

{
  std::recursive_mutex::lock();
  *(float *)(this + 0x54) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

