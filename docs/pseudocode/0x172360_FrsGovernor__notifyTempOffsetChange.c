
/* FrsGovernor::notifyTempOffsetChange(int) */

void __thiscall FrsGovernor::notifyTempOffsetChange(FrsGovernor *this,int param_1)

{
  std::recursive_mutex::lock();
  *(int *)(this + 0x58) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

