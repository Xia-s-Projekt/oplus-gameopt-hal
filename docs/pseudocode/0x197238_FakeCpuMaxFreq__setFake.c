
/* FakeCpuMaxFreq::setFake(bool) */

void __thiscall FakeCpuMaxFreq::setFake(FakeCpuMaxFreq *this,bool param_1)

{
  ulong uVar1;
  
  if (*this != (FakeCpuMaxFreq)param_1) {
    if (param_1) {
      uVar1 = enableFake();
    }
    else {
      uVar1 = disableFake();
    }
    if (((uVar1 & 1) != 0) && (*this = (FakeCpuMaxFreq)param_1, -1 < DAT_001f0800)) {
      __android_log_print(4,"gameoptHal","fake_cpu7_cpuinfo_max_freq fake=%d",param_1);
      return;
    }
  }
  return;
}

