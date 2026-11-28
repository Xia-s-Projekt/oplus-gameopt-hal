
/* TaskManager::resetMonitorStatus() */

void __thiscall TaskManager::resetMonitorStatus(TaskManager *this)

{
  size_t __n;
  char *pcVar1;
  TaskManager TVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong local_60;
  size_t sStack_58;
  char *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_50 = operator_new(0x20);
  builtin_strncpy(local_50,"/proc/game_opt/game_pid",0x18);
  sStack_58 = 0x17;
  local_60 = 0x21;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0x312d04;
  iVar4 = GPA::writeSystemFile((string *)&local_60,(string *)&local_80);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((iVar4 < 0) && (-1 < DAT_001f0800)) {
    __android_log_print(5,"gameoptHal->TaskManager","write to %s failed.","/proc/game_opt/game_pid")
    ;
  }
  TVar2 = this[0x88];
  pcVar1 = "/proc/game_opt/rt_info";
  if (TVar2 != (TaskManager)0x0) {
    pcVar1 = "/proc/game_opt/render_thread_info";
  }
  __n = 0x16;
  if (TVar2 != (TaskManager)0x0) {
    __n = 0x21;
  }
  local_60 = 0;
  sStack_58 = 0;
  local_50 = (void *)0x0;
  if (TVar2 == (TaskManager)0x0) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)((int)__n << 1);
  }
  else {
    uVar6 = (ulong)((int)__n + 0x10) & 0x70;
    pvVar5 = operator_new(uVar6);
    local_60 = uVar6 | 1;
    sStack_58 = __n;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,pcVar1,__n);
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0x312d04;
  iVar4 = GPA::writeSystemFile((string *)&local_60,(string *)&local_80);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((iVar4 < 0) && (-1 < DAT_001f0800)) {
    pcVar1 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pcVar1 = local_50;
    }
    __android_log_print(5,"gameoptHal->TaskManager","write to %s failed.",pcVar1);
  }
  local_70 = operator_new(0x40);
  builtin_strncpy(local_70,"/proc/oplus_scheduler/sched_assist/pipeline_pids_cpus",0x36);
  uStack_78 = 0x35;
  local_80 = 0x41;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  local_98 = 0x312d04;
  iVar4 = GPA::writeSystemFile((string *)&local_80,(string *)&local_98);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((iVar4 < 0) && (-1 < DAT_001f0800)) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar5 = local_50;
    }
    __android_log_print(5,"gameoptHal->TaskManager","write to %s failed.",pvVar5);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

