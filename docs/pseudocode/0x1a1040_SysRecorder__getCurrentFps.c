
/* SysRecorder::getCurrentFps() */

ulong __thiscall SysRecorder::getCurrentFps(SysRecorder *this)

{
  ulong uVar1;
  
  std::mutex::lock();
  uVar1 = 0;
  if (*(ulong *)(this + 0x2d8) != 0) {
    uVar1 = (ulong)(*(long *)(this + 0x2d0) * 0x3e800000000 >> 0x20) / *(ulong *)(this + 0x2d8);
  }
  std::mutex::unlock();
  return uVar1 & 0xffffffff;
}

