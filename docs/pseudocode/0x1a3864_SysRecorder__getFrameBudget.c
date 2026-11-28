
/* SysRecorder::getFrameBudget() */

float __thiscall SysRecorder::getFrameBudget(SysRecorder *this)

{
  int iVar1;
  float fVar2;
  
  std::mutex::lock();
  if (this[0x250] == (SysRecorder)0x0) {
    std::mutex::lock();
    iVar1 = 0x5a;
    if (0 < *(int *)(this + 0x224)) {
      iVar1 = *(int *)(this + 0x224);
    }
    std::mutex::unlock();
    if (iVar1 == 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1000.0 / (float)iVar1;
    }
  }
  else {
    fVar2 = *(float *)(this + 0x244);
    this[0x250] = (SysRecorder)0x0;
  }
  std::mutex::unlock();
  return fVar2;
}

