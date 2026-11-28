
/* FreqGovernor::notifyIntervalChange(int) */

void __thiscall FreqGovernor::notifyIntervalChange(FreqGovernor *this,int param_1)

{
  if (DAT_001f0800 < 3) {
    return;
  }
  __android_log_print(3,"gameoptHal","change interval to %d",param_1);
  return;
}

