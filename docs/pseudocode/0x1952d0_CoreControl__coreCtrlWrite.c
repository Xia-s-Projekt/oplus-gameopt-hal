
/* CoreControl::coreCtrlWrite(int, std::string const&) */

void __thiscall CoreControl::coreCtrlWrite(CoreControl *this,int param_1,string *param_2)

{
  ulong uVar1;
  string *psVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  uVar1 = *(ulong *)(param_2 + 8);
  psVar2 = *(string **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    psVar2 = param_2 + 1;
    uVar1 = (ulong)((byte)*param_2 >> 1);
  }
  iVar3 = __write_chk(param_1,psVar2,uVar1,0xffffffffffffffff);
  if (0 < iVar3) {
    lseek(param_1,0,0);
    return;
  }
  if (DAT_001f0800 < 0) {
    return;
  }
  piVar4 = (int *)__errno();
  pcVar5 = strerror(*piVar4);
  __android_log_print(5,"gameoptHal","write core control failed %s",pcVar5);
  return;
}

