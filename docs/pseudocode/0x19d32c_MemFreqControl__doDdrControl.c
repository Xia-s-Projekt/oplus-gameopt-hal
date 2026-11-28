
/* MemFreqControl::doDdrControl(std::string, std::string const&) */

void __thiscall MemFreqControl::doDdrControl(undefined8 param_1,string *param_2,byte *param_3)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  int *piVar4;
  char *pcVar5;
  string *psVar6;
  byte *pbVar7;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    pbVar7 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar7 = param_3 + 1;
    }
    if (((byte)*param_2 & 1) == 0) {
      psVar6 = param_2 + 1;
    }
    else {
      psVar6 = *(string **)(param_2 + 0x10);
    }
    __android_log_print(3,"gameoptHal","MemFreqControl doDdrControl description = %s, freq = %s",
                        pbVar7,psVar6);
  }
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  std::operator+("{class:ddr, res:fixed, val:",param_2);
  puVar3 = (ulong *)std::string::append((char *)&local_70);
  local_40 = (void *)puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if (((byte)local_70._0_1_ & 1) != 0) {
    operator_delete(local_60);
  }
  local_60 = operator_new(0x20);
  builtin_strncpy(local_60,"/proc/aoss_send_message",0x18);
  uStack_68 = 0x17;
  local_70 = 0x21;
  iVar2 = GPA::writeSystemFile((string *)&local_70,(string *)&local_50);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((iVar2 < 0) && (-1 < DAT_001f0800)) {
    piVar4 = (int *)__errno();
    pcVar5 = strerror(*piVar4);
    __android_log_print(5,"gameoptHal","set ddr failed %s",pcVar5);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

