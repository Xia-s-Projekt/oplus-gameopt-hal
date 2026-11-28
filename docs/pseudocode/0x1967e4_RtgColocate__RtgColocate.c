
/* RtgColocate::RtgColocate() */

void __thiscall RtgColocate::RtgColocate(RtgColocate *this)

{
  char *__nptr;
  long lVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  string *extraout_x1;
  ulong local_80 [2];
  char *local_70;
  ulong local_60 [2];
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined ***)this = &PTR___on_zero_shared_001ec928;
  this[8] = (RtgColocate)0x0;
  uVar4 = GPA::isFileExist("/proc/sys/walt/sched_group_downmigrate");
  if ((((uVar4 & 1) != 0) &&
      (uVar4 = GPA::isFileExist("/proc/sys/walt/sched_group_upmigrate"), (uVar4 & 1) != 0)) &&
     (uVar4 = GPA::isFileExist("/proc/sys/walt/sched_min_task_util_for_colocation"),
     (uVar4 & 1) != 0)) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_50 = (char *)0x0;
    local_70 = operator_new(0x40);
    builtin_strncpy(local_70,"/proc/sys/walt/sched_min_task_util_for_colocation",0x32);
    local_80[1] = 0x31;
    local_80[0] = 0x41;
    GPA::getSystemFile((GPA *)local_80,extraout_x1);
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    pcVar2 = local_50;
    uVar4 = local_60[0];
    __nptr = (char *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      __nptr = local_50;
    }
    iVar3 = atoi(__nptr);
    if (iVar3 == 1000) {
      this[8] = (RtgColocate)0x1;
    }
    if ((uVar4 & 1) != 0) {
      operator_delete(pcVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

