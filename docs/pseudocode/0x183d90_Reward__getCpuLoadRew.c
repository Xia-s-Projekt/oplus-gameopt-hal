
/* Reward::getCpuLoadRew(float) */

undefined4 Reward::getCpuLoadRew(float param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (0.8 <= param_1) {
    uVar1 = 0xbdcccccd;
  }
  return uVar1;
}

