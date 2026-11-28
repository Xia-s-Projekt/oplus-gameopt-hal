
/* FreqGovernor::checkSysDataStatus() */

byte FreqGovernor::checkSysDataStatus(void)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  bool bVar4;
  void *pvVar5;
  ulong local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  void *local_a8;
  void *local_a0;
  int local_90;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  SysRecorder::getPlatInfo();
  if (local_90 < 2) {
    bVar4 = true;
  }
  else {
    SysRecorder::getCpuStructure();
    pvVar3 = local_a8;
    bVar4 = local_a8 == local_a0;
    if (local_a8 != (void *)0x0) {
      while (pvVar2 = local_a0, pvVar3 != pvVar2) {
        pvVar5 = *(void **)((long)pvVar2 + -0x18);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x10) = pvVar5;
          operator_delete(pvVar5);
        }
        pvVar5 = *(void **)((long)pvVar2 + -0x30);
        local_a0 = (void *)((long)pvVar2 + -0x30);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x28) = pvVar5;
          operator_delete(pvVar5);
        }
      }
      local_a0 = pvVar3;
      operator_delete(local_a8);
    }
  }
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (bVar4 != false) {
    GPA::Error::enableError(0);
    local_b0 = operator_new(0x30);
    builtin_strncpy(local_b0,"unspported cluster num, check platform info",0x2c);
    uStack_b8 = 0x2b;
    local_c0 = 0x31;
    GPA::Error::writeMsg(&local_c0);
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar4 ^ 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

