
/* GpaCore::notifyTimeBudget(unsigned long) */

void __thiscall GpaCore::notifyTimeBudget(GpaCore *this,ulong param_1)

{
  if (this[0x19] != (GpaCore)0x0) {
    FreqTunning::notifyTimeBudgetChange(*(FreqTunning **)(this + 0x20),param_1);
    return;
  }
  return;
}

