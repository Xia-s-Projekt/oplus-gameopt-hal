
/* DataTracker::writeData(std::string const&, std::string const&) */

undefined8 __thiscall DataTracker::writeData(DataTracker *this,string *param_1,string *param_2)

{
  ulong uVar1;
  int __fd;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  
  psVar5 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar5 = param_1 + 1;
  }
  __fd = open((char *)psVar5,0x41,0x284);
  if (__fd < 0) {
    if (-1 < DAT_001f0800) {
      psVar5 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        psVar5 = *(string **)(param_1 + 0x10);
      }
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(5,"gameoptHal->DataTracker","open %s failed(%s)",psVar5,pcVar4);
    }
  }
  else {
    uVar1 = *(ulong *)(param_2 + 8);
    psVar5 = *(string **)(param_2 + 0x10);
    if (((byte)*param_2 & 1) == 0) {
      psVar5 = param_2 + 1;
      uVar1 = (ulong)((byte)*param_2 >> 1);
    }
    lVar2 = __write_chk(__fd,psVar5,uVar1,0xffffffffffffffff);
    if (0 < lVar2) {
      close(__fd);
      return 0;
    }
    if (-1 < DAT_001f0800) {
      psVar5 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        psVar5 = *(string **)(param_1 + 0x10);
      }
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(5,"gameoptHal->DataTracker","write file %s failed.(%s)",psVar5,pcVar4);
    }
    close(__fd);
  }
  return 0xffffffff;
}

