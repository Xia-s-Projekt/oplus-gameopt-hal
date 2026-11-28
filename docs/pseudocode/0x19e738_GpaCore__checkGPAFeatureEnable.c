
/* GpaCore::checkGPAFeatureEnable(unsigned long) */

ulong __thiscall GpaCore::checkGPAFeatureEnable(GpaCore *this,ulong param_1)

{
  return param_1 >> 0xb & 1;
}

