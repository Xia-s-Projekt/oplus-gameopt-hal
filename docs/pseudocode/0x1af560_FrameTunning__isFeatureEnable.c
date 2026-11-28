
/* FrameTunning::isFeatureEnable(unsigned long) */

ulong __thiscall FrameTunning::isFeatureEnable(FrameTunning *this,ulong param_1)

{
  return param_1 >> 0x14 & 1;
}

