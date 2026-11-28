
/* FrsGovernor::notifySlopChange(float) */

void __thiscall FrsGovernor::notifySlopChange(FrsGovernor *this,float param_1)

{
  std::recursive_mutex::lock();
  *(float *)(this + 0x4c) = param_1;
  notifyShellTemp(this,*(float *)(this + 0x10));
  std::recursive_mutex::unlock();
  return;
}

