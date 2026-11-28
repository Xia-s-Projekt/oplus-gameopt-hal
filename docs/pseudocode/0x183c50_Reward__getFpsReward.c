
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Reward::getFpsReward(float, float, int) */

float __thiscall Reward::getFpsReward(Reward *this,float param_1,float param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = (float)param_3;
  fVar5 = fVar4;
  if (param_1 <= fVar4) {
    fVar5 = param_1;
  }
  if (param_2 <= fVar4) {
    fVar4 = param_2;
  }
  fVar5 = fVar5 - fVar4;
  if (DAT_001f1288 == (long *)0x0) {
    plVar3 = (long *)&DAT_001f1288;
    fVar4 = _DAT_00000028;
  }
  else {
    plVar3 = (long *)&DAT_001f1288;
    plVar2 = DAT_001f1288;
    do {
      if (*(int *)((long)plVar2 + 0x1c) < 1) {
        if (-1 < *(int *)((long)plVar2 + 0x1c)) break;
        plVar3 = plVar2 + 1;
        plVar1 = (long *)*plVar3;
      }
      else {
        plVar1 = (long *)*plVar2;
        plVar3 = plVar2;
      }
      plVar2 = plVar1;
    } while (plVar2 != (long *)0x0);
    fVar4 = *(float *)(*plVar3 + 0x28);
    plVar3 = (long *)&DAT_001f1288;
    plVar2 = DAT_001f1288;
    do {
      if (*(int *)((long)plVar2 + 0x1c) < 1) {
        if (-1 < *(int *)((long)plVar2 + 0x1c)) break;
        plVar3 = plVar2 + 1;
        plVar1 = (long *)*plVar3;
      }
      else {
        plVar1 = (long *)*plVar2;
        plVar3 = plVar2;
      }
      plVar2 = plVar1;
    } while (plVar2 != (long *)0x0);
  }
  if (fVar5 <= 0.0) {
    fVar5 = -fVar5;
  }
  fVar4 = fVar4 - fVar5 * *(float *)(*plVar3 + 0x20);
  if (param_1 < param_2 * 0.8) {
    fVar4 = fVar4 + (param_2 * 0.8 - param_1) * *(float *)(*plVar3 + 0x20) * -3.0;
  }
  return fVar4;
}

