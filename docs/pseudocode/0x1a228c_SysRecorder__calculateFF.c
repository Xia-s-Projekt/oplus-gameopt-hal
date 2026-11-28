
/* SysRecorder::calculateFF(int) */

int __thiscall SysRecorder::calculateFF(SysRecorder *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  std::mutex::lock();
  if (((param_1 < 1) && (*(int *)(this + 0x220) < 1)) || (iVar3 = *(int *)(this + 0x22c), iVar3 < 1)
     ) {
    iVar3 = 0;
  }
  else {
    iVar1 = 0;
    if (-1 < param_1) {
      iVar1 = *(int *)(this + 0x220) - param_1;
    }
    iVar2 = 0;
    if (*(int *)(this + 0xc0) != 0) {
      iVar2 = iVar1 / *(int *)(this + 0xc0);
    }
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    iVar3 = *(int *)(this + 0x228) - iVar2;
    *(int *)(this + 0x228) = iVar2;
  }
  std::mutex::unlock();
  return iVar3;
}

