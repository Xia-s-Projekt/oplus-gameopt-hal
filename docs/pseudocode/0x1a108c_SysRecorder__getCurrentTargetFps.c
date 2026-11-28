
/* SysRecorder::getCurrentTargetFps() */

int __thiscall SysRecorder::getCurrentTargetFps(SysRecorder *this)

{
  int iVar1;
  
  std::mutex::lock();
  iVar1 = 0x5a;
  if (0 < *(int *)(this + 0x224)) {
    iVar1 = *(int *)(this + 0x224);
  }
  std::mutex::unlock();
  return iVar1;
}

