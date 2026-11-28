
/* FreqGovernor::notifyPowerSaveChange(bool) */

void __thiscall FreqGovernor::notifyPowerSaveChange(FreqGovernor *this,bool param_1)

{
  this[0x110] = (FreqGovernor)param_1;
  SysRecorder::setPowerSave(*(SysRecorder **)(this + 0x360),param_1);
  return;
}

