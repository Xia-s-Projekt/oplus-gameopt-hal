
/* FrsGovernor::notifyShellTemp(float) */

void __thiscall FrsGovernor::notifyShellTemp(FrsGovernor *this,float param_1)

{
  ulong uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  std::recursive_mutex::lock();
  *(float *)(this + 0x10) = param_1;
  if (0.0 <= param_1) {
    fVar3 = param_1 - (float)*(int *)(this + 0x58);
    fVar4 = *(float *)(this + 0x44);
    if (fVar4 <= fVar3) {
      if (fVar3 <= fVar4) {
        iVar2 = -1;
      }
      else if (*(float *)(this + 0x3c) <= *(float *)(this + 0x48) - fVar3) {
        fVar4 = *(float *)(this + 0x4c);
        iVar2 = *(int *)(this + 8);
        fVar3 = expf(((*(float *)(this + 0x48) - fVar3) - *(float *)(this + 0x50)) *
                     *(float *)(this + 0x54));
        iVar2 = (int)((float)iVar2 - fVar4 / fVar3);
        if (iVar2 <= *(int *)(this + 0x40)) {
          iVar2 = *(int *)(this + 0x40);
        }
      }
      else {
        iVar2 = *(int *)(this + 0x40);
      }
      uVar1 = makeFrameControl(this,iVar2,param_1);
      if ((uVar1 & 1) != 0) {
        *(int *)(this + 0xc) = iVar2;
      }
      this[0x5c] = (FrsGovernor)0x0;
    }
    else if (((fVar3 < fVar4 + -1.0) && (0 < *(int *)(this + 0xc))) &&
            (uVar1 = makeFrameControl(this,0,0.0), (uVar1 & 1) != 0)) {
      *(undefined4 *)(this + 0xc) = 0xffffffff;
    }
  }
  std::recursive_mutex::unlock();
  return;
}

