
/* Qstate::getFrameTimeState(float, float) */

int Qstate::getFrameTimeState(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_2 == 0.0) {
    return 0;
  }
  fVar2 = param_1 - param_2;
  if (fVar2 <= 0.0) {
    fVar2 = -fVar2;
  }
  iVar1 = (int)((fVar2 / param_1) / 0.05);
  if (7 < iVar1) {
    iVar1 = 8;
  }
  return iVar1;
}

