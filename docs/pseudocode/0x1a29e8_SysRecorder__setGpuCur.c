
/* SysRecorder::setGpuCur(unsigned long) */

void __thiscall SysRecorder::setGpuCur(SysRecorder *this,ulong param_1)

{
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","set gpu cur %ld",param_1);
  return;
}

