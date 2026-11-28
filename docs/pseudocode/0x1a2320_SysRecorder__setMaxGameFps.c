
/* SysRecorder::setMaxGameFps(int) */

bool __thiscall SysRecorder::setMaxGameFps(SysRecorder *this,int param_1)

{
  int iVar1;
  SysRecorder *pSVar2;
  
  std::mutex::lock();
  if (param_1 < 1) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","fps < 0");
    }
    param_1 = 0x5a;
  }
  iVar1 = *(int *)(this + 0x220);
  if (param_1 == iVar1) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","fps not change, keep same");
    }
  }
  else {
    *(int *)(this + 0x220) = param_1;
    if (-1 < DAT_001f0800) {
      if (((byte)this[0x1d0] & 1) == 0) {
        pSVar2 = this + 0x1d1;
      }
      else {
        pSVar2 = *(SysRecorder **)(this + 0x1e0);
      }
      __android_log_print(4,"gameoptHal","target fps of game %s changed to %d ",pSVar2,param_1);
    }
  }
  std::mutex::unlock();
  return param_1 != iVar1;
}

