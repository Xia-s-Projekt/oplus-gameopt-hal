
/* GPA::timeDiffMicroSeconds(timespec&, timespec&) */

ulong GPA::timeDiffMicroSeconds(timespec *param_1,timespec *param_2)

{
  ulong uVar1;
  
  uVar1 = (param_1->tv_nsec - param_2->tv_nsec) / 1000 +
          (param_1->tv_sec - param_2->tv_sec) * 1000000;
  return uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
}

