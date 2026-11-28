
/* Smooth::run(int) */

int __thiscall Smooth::run(Smooth *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int local_18;
  int iStack_14;
  
  std::mutex::lock();
  Predictor::addData((Predictor *)this,param_1);
  if (*(long *)(this + 0x38) == 0) {
    iVar3 = (int)(*(float *)(this + 0x68) * (float)param_1);
  }
  else {
    uVar5 = *(ulong *)(this + 0x30);
    iVar3 = *(int *)(*(long *)(*(long *)(this + 0x18) + (uVar5 >> 7 & 0x1fffffffffffff8)) +
                    (uVar5 & 0x3ff) * 4);
    lVar4 = *(long *)(this + 0x38) + -1;
    if (lVar4 != 0) {
      do {
        uVar5 = uVar5 + 1;
        iVar3 = (int)(*(float *)(this + 0x6c) * (float)iVar3 +
                     *(float *)(this + 0x70) *
                     (float)*(int *)(*(long *)(*(long *)(this + 0x18) +
                                              (uVar5 >> 7 & 0x1fffffffffffff8)) +
                                    (uVar5 & 0x3ff) * 4));
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    local_18 = (int)(*(float *)(this + 0x68) * (float)param_1);
    iStack_14 = (int)(*(float *)(this + 0x68) * (float)iVar3);
    piVar2 = &iStack_14;
    if (iStack_14 <= local_18) {
      piVar2 = &local_18;
    }
    piVar1 = &iStack_14;
    if (local_18 <= iStack_14) {
      piVar1 = &local_18;
    }
    if (*(int *)(this + 0x74) != 0) {
      piVar2 = piVar1;
    }
    iVar3 = *piVar2;
  }
  std::mutex::unlock();
  return iVar3;
}

