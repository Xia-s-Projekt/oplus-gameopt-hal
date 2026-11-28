
/* SysRecorder::setGpuMin(unsigned long) */

void __thiscall SysRecorder::setGpuMin(SysRecorder *this,ulong param_1)

{
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","set gpu min %ld",param_1);
  return;
}

