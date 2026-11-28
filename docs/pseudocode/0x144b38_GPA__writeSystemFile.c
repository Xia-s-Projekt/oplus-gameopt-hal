
/* GPA::writeSystemFile(std::string const&, std::string const&) */

undefined8 GPA::writeSystemFile(string *param_1,string *param_2)

{
  ulong uVar1;
  int __fd;
  undefined8 uVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  string *psVar6;
  
  psVar6 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar6 = param_1 + 1;
  }
  uVar2 = __open_2(psVar6,1);
  __fd = (int)uVar2;
  if (__fd < 0) {
    if (-1 < DAT_001f0800) {
      psVar6 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        psVar6 = *(string **)(param_1 + 0x10);
      }
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      __android_log_print(5,"gameoptHal","open %s failed(%s)",psVar6,pcVar5);
    }
  }
  else {
    uVar1 = *(ulong *)(param_2 + 8);
    psVar6 = *(string **)(param_2 + 0x10);
    if (((byte)*param_2 & 1) == 0) {
      psVar6 = param_2 + 1;
      uVar1 = (ulong)((byte)*param_2 >> 1);
    }
    lVar3 = __write_chk(uVar2,psVar6,uVar1,0xffffffffffffffff);
    if (0 < lVar3) {
      close(__fd);
      return 0;
    }
    if (-1 < DAT_001f0800) {
      psVar6 = param_1 + 1;
      if (((byte)*param_1 & 1) != 0) {
        psVar6 = *(string **)(param_1 + 0x10);
      }
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      __android_log_print(5,"gameoptHal","write file %s failed.(%s)",psVar6,pcVar5);
    }
    close(__fd);
  }
  return 0xffffffff;
}

