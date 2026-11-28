
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Reward::getCpuBusyRew(float, int, int) */

int Reward::getCpuBusyRew(float param_1,int param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = DAT_001f1288;
  if (DAT_001f1288 != (long *)0x0) {
    do {
      plVar1 = DAT_001f1288;
      if (*(int *)((long)plVar2 + 0x1c) < 7) {
        if (*(int *)((long)plVar2 + 0x1c) == 6) break;
        plVar2 = (long *)plVar2[1];
      }
      else {
        plVar2 = (long *)*plVar2;
      }
    } while (plVar2 != (long *)0x0);
    do {
      if (*(int *)((long)plVar1 + 0x1c) < 7) {
        if (*(int *)((long)plVar1 + 0x1c) == 6) {
          return param_2;
        }
        plVar1 = (long *)plVar1[1];
      }
      else {
        plVar1 = (long *)*plVar1;
      }
    } while (plVar1 != (long *)0x0);
  }
  return param_2;
}

