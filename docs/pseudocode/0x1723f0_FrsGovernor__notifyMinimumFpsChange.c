
/* FrsGovernor::notifyMinimumFpsChange(int) */

void __thiscall FrsGovernor::notifyMinimumFpsChange(FrsGovernor *this,int param_1)

{
  std::recursive_mutex::lock();
  *(int *)(this + 0x40) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

