
/* FreqGovernor::notifyBuckStateChange(int) */

void __thiscall FreqGovernor::notifyBuckStateChange(FreqGovernor *this,int param_1)

{
  this[0x108] = (FreqGovernor)(param_1 != 0);
  SysRecorder::setBuckState(*(SysRecorder **)(this + 0x360),param_1 != 0);
  return;
}

