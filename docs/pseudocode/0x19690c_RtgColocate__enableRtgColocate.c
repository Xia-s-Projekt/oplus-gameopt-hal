
/* RtgColocate::enableRtgColocate() */

void __thiscall RtgColocate::enableRtgColocate(RtgColocate *this)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[8] == (RtgColocate)0x0) goto LAB_00196b14;
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","enableRtgColocate");
  }
  local_40 = operator_new(0x30);
  builtin_strncpy(local_40,"/proc/sys/walt/sched_group_downmigrate",0x27);
  uStack_48 = 0x26;
  local_50 = 0x31;
  std::to_string(0x55);
  iVar2 = GPA::writeSystemFile((string *)&local_50,local_68);
  if (((byte)local_68[0] & 1) == 0) {
    if ((local_50 & 1) != 0) goto LAB_00196a90;
LAB_001969a4:
    if (iVar2 < 0) goto LAB_00196a9c;
LAB_001969a8:
    local_40 = operator_new(0x30);
    builtin_strncpy(local_40,"/proc/sys/walt/sched_group_upmigrate",0x25);
    uStack_48 = 0x24;
    local_50 = 0x31;
    std::to_string(100);
    iVar2 = GPA::writeSystemFile((string *)&local_50,local_68);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (iVar2 < 0) {
      if (DAT_001f0800 < 0) goto LAB_00196b14;
      pcVar3 = "enable rtg colocate up migrate failed";
    }
    else {
      local_40 = operator_new(0x40);
      builtin_strncpy(local_40,"/proc/sys/walt/sched_min_task_util_for_colocation",0x32);
      uStack_48 = 0x31;
      local_50 = 0x41;
      std::to_string(0x23);
      iVar2 = GPA::writeSystemFile((string *)&local_50,local_68);
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      if ((local_50 & 1) != 0) {
        operator_delete(local_40);
      }
      if ((-1 < iVar2) || (DAT_001f0800 < 0)) goto LAB_00196b14;
      pcVar3 = "enable rtg colocate min task util failed";
    }
  }
  else {
    operator_delete(local_58);
    if ((local_50 & 1) == 0) goto LAB_001969a4;
LAB_00196a90:
    operator_delete(local_40);
    if (-1 < iVar2) goto LAB_001969a8;
LAB_00196a9c:
    if (DAT_001f0800 < 0) goto LAB_00196b14;
    pcVar3 = "enable rtg colocate down migrate failed";
  }
  __android_log_print(5,"gameoptHal",pcVar3);
LAB_00196b14:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

