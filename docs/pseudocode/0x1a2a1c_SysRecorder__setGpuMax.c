
/* SysRecorder::setGpuMax(unsigned long) */

void __thiscall SysRecorder::setGpuMax(SysRecorder *this,ulong param_1)

{
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","set gpu max %ld",param_1);
  return;
}

