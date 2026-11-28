
/* FreqGovernor::notifyCpuBusyLimitChange(int) */

void __thiscall FreqGovernor::notifyCpuBusyLimitChange(FreqGovernor *this,int param_1)

{
  *(int *)(this + 0x114) = param_1;
  SysRecorder::setCpuBusyLimit(*(SysRecorder **)(this + 0x360),param_1);
  return;
}

