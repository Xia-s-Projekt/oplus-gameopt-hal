
/* Frs::isFeatureEnable(unsigned long) */

ulong __thiscall Frs::isFeatureEnable(Frs *this,ulong param_1)

{
  return param_1 >> 3 & 1;
}

