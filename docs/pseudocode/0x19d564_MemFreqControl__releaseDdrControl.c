
/* MemFreqControl::releaseDdrControl(std::string const&) */

void __thiscall MemFreqControl::releaseDdrControl(MemFreqControl *this,string *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  string *psVar5;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    psVar5 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar5 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal","MemFreqControl releaseDdrControl description = %s",psVar5);
  }
  local_40 = operator_new(0x20);
  builtin_strncpy(local_40,"{class: ddr, res: fixed, val:0}",0x20);
  uStack_48 = 0x1f;
  local_50 = 0x21;
  local_60 = operator_new(0x20);
  builtin_strncpy(local_60,"/proc/aoss_send_message",0x18);
  uStack_68 = 0x17;
  local_70 = 0x21;
  iVar2 = GPA::writeSystemFile((string *)&local_70,(string *)&local_50);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((iVar2 < 0) && (-1 < DAT_001f0800)) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(5,"gameoptHal","release ddr failed %s",pcVar4);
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

