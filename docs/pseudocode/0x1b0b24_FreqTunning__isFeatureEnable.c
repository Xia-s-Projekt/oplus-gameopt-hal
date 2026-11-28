
/* FreqTunning::isFeatureEnable(unsigned long) */

bool __thiscall FreqTunning::isFeatureEnable(FreqTunning *this,ulong param_1)

{
  return (param_1 & 0x100000800) == 0x800;
}

