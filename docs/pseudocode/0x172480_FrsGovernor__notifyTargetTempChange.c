
/* FrsGovernor::notifyTargetTempChange(float) */

void __thiscall FrsGovernor::notifyTargetTempChange(FrsGovernor *this,float param_1)

{
  std::recursive_mutex::lock();
  *(float *)(this + 0x48) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

