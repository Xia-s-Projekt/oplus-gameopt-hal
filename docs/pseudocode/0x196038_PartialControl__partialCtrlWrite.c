
/* PartialControl::partialCtrlWrite(int, int) */

void __thiscall PartialControl::partialCtrlWrite(PartialControl *this,int param_1,int param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  byte local_78;
  ulong local_70;
  void *local_68;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  std::to_string(param_2);
  pvVar1 = (void *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    pvVar1 = local_50;
  }
  std::to_string(param_2);
  uVar2 = (ulong)(local_78 >> 1);
  if ((local_78 & 1) != 0) {
    uVar2 = local_70;
  }
  iVar4 = __write_chk(param_1,pvVar1,uVar2,0xffffffffffffffff);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (iVar4 < 1) {
    if (-1 < DAT_001f0800) {
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      __android_log_print(5,"gameoptHal","write partial control failed %s",pcVar6);
    }
  }
  else {
    lseek(param_1,0,0);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

