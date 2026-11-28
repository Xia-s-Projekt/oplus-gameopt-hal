
/* FreqControl::freqWrite(int, std::string const&) */

undefined8 __thiscall FreqControl::freqWrite(FreqControl *this,int param_1,string *param_2)

{
  ulong uVar1;
  string sVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  string *psVar9;
  
  sVar2 = *param_2;
  uVar7 = *(ulong *)(param_2 + 8);
  uVar8 = (ulong)((byte)sVar2 >> 1);
  uVar1 = uVar8;
  if (((byte)sVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0) {
    uVar4 = 1;
  }
  else {
    if (2 < DAT_001f0800) {
      psVar9 = *(string **)(param_2 + 0x10);
      if (((byte)sVar2 & 1) == 0) {
        psVar9 = param_2 + 1;
      }
      __android_log_print(3,"gameoptHal","freq write %s",psVar9);
      sVar2 = *param_2;
      uVar7 = *(ulong *)(param_2 + 8);
      uVar8 = (ulong)((byte)sVar2 >> 1);
    }
    psVar9 = *(string **)(param_2 + 0x10);
    if (((byte)sVar2 & 1) == 0) {
      psVar9 = param_2 + 1;
      uVar7 = uVar8;
    }
    iVar3 = __write_chk(param_1,psVar9,uVar7,0xffffffffffffffff);
    if (iVar3 < 1) {
      if (-1 < DAT_001f0800) {
        piVar5 = (int *)__errno();
        pcVar6 = strerror(*piVar5);
        __android_log_print(5,"gameoptHal","write freq failed %s",pcVar6);
      }
      uVar4 = 0xffffffff;
    }
    else {
      lseek(param_1,0,0);
      uVar4 = 0;
    }
  }
  return uVar4;
}

