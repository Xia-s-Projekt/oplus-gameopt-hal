
/* SysRecorder::getMaxGameFps() */

undefined4 __thiscall SysRecorder::getMaxGameFps(SysRecorder *this)

{
  undefined4 uVar1;
  
  std::mutex::lock();
  uVar1 = *(undefined4 *)(this + 0x220);
  std::mutex::unlock();
  return uVar1;
}

