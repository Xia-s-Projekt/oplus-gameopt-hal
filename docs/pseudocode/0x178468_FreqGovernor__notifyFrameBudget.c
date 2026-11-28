
/* FreqGovernor::notifyFrameBudget(unsigned long) */

void __thiscall FreqGovernor::notifyFrameBudget(FreqGovernor *this,ulong param_1)

{
  SysRecorder::setFrameBudget(*(SysRecorder **)(this + 0x360),param_1);
  return;
}

