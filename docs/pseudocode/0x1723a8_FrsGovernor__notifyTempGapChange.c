
/* FrsGovernor::notifyTempGapChange(float) */

void __thiscall FrsGovernor::notifyTempGapChange(FrsGovernor *this,float param_1)

{
  std::recursive_mutex::lock();
  *(float *)(this + 0x3c) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

