
/* FreqTunning::notifyTimeBudgetChange(unsigned long) */

void __thiscall FreqTunning::notifyTimeBudgetChange(FreqTunning *this,ulong param_1)

{
  FreqGovernor::notifyFrameBudget(*(FreqGovernor **)(this + 0x178),param_1);
  return;
}

