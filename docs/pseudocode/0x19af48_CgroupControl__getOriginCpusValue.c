
/* CgroupControl::getOriginCpusValue(OPLUS_CGROUP) */

void CgroupControl::getOriginCpusValue(ulong *param_1)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (char *)0x0;
  getCpusetCpusPath(&local_50);
  pcVar1 = (char *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pcVar1 = local_40;
  }
  auVar4 = GPA::isFileExist(pcVar1);
  if ((auVar4._0_8_ & 1) == 0) {
    if (-1 < DAT_001f0800) {
      pcVar1 = (char *)((ulong)&local_50 | 1);
      if ((local_50 & 1) != 0) {
        pcVar1 = local_40;
      }
      __android_log_print(5,"gameoptHal","not support cpus change %s",pcVar1);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    GPA::getSystemFile((GPA *)&local_50,auVar4._8_8_);
    if ((local_68 & 1) == 0) {
      uVar3 = local_68 >> 1 & 0x7f;
      if (*(char *)((long)&local_68 + uVar3) == '\n') {
        local_68 = CONCAT71(local_68._1_7_,((char)uVar3 + -1) * '\x02');
        *(undefined1 *)((long)&local_68 + uVar3) = 0;
      }
    }
    else if (*(char *)(local_58 + uStack_60 + -1) == '\n') {
      uStack_60 = uStack_60 - 1;
      *(undefined1 *)(local_58 + uStack_60) = 0;
    }
    param_1[2] = local_58;
    param_1[1] = uStack_60;
    *param_1 = local_68;
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

