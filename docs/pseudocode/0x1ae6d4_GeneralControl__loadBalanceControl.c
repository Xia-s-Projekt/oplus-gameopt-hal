
/* GeneralControl::loadBalanceControl(bool) */

void __thiscall GeneralControl::loadBalanceControl(GeneralControl *this,bool param_1)

{
  long lVar1;
  int iVar2;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = (void *)0x0;
  std::to_string((uint)param_1);
  local_50 = operator_new(0x30);
  builtin_strncpy(local_50,"/proc/oplus_scheduler/sched_assist/lb_enable",0x2d);
  uStack_58 = 0x2c;
  local_60 = 0x31;
  iVar2 = GPA::writeSystemFile((string *)&local_60,(string *)&local_40);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((iVar2 < 0) && (-1 < DAT_001f0800)) {
    __android_log_print(5,"gameoptHal","set loadBalance_enable failed.");
  }
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

