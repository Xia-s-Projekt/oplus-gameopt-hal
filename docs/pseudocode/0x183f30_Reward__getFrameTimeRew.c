
/* Reward::getFrameTimeRew(float, float) */

float Reward::getFrameTimeRew(float param_1,float param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  plVar2 = (long *)&DAT_001f1288;
  plVar4 = DAT_001f1288;
  do {
    while (*(int *)((long)plVar4 + 0x1c) < 8) {
      if (*(int *)((long)plVar4 + 0x1c) == 7) goto LAB_00183f7c;
      plVar2 = plVar4 + 1;
      plVar4 = (long *)*plVar2;
      if (plVar4 == (long *)0x0) goto LAB_00183f7c;
    }
    plVar3 = (long *)*plVar4;
    plVar2 = plVar4;
    plVar4 = plVar3;
  } while (plVar3 != (long *)0x0);
LAB_00183f7c:
  fVar6 = param_2 + param_2;
  if (param_1 <= param_2 + param_2) {
    fVar6 = param_1;
  }
  if (fVar6 <= param_2 * 0.5) {
    fVar6 = param_2 * 0.5;
  }
  fVar7 = param_2 * 1.2;
  fVar8 = param_2 * 0.8;
  plVar4 = DAT_001f1288;
  plVar3 = (long *)&DAT_001f1288;
  do {
    while (plVar1 = plVar4, *(int *)((long)plVar1 + 0x1c) < 8) {
      if (*(int *)((long)plVar1 + 0x1c) == 7) goto LAB_00184004;
      plVar3 = plVar1 + 1;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) goto LAB_00184004;
    }
    plVar4 = (long *)*plVar1;
    plVar3 = plVar1;
  } while ((long *)*plVar1 != (long *)0x0);
LAB_00184004:
  fVar9 = *(float *)(*plVar3 + 0x20);
  if (fVar6 <= param_2) {
    if (fVar8 <= fVar6) {
      fVar6 = param_2 - fVar6;
      goto LAB_0018405c;
    }
    fVar5 = param_2 - fVar8;
    fVar6 = fVar8 - fVar6;
  }
  else {
    if (fVar6 <= fVar7) {
      fVar6 = fVar6 - param_2;
LAB_0018405c:
      fVar6 = fVar6 * fVar9;
      fVar7 = 0.0;
      goto LAB_00184064;
    }
    fVar5 = fVar7 - param_2;
    fVar6 = fVar6 - fVar7;
  }
  fVar7 = 0.0 - fVar5 * fVar9;
  fVar6 = fVar6 * fVar9 + fVar6 * fVar9;
LAB_00184064:
  return *(float *)(*plVar2 + 0x28) + (fVar7 - fVar6);
}

