
/* FreqGovernor::modeSwitch(FreqModel&) */

void __thiscall FreqGovernor::modeSwitch(FreqGovernor *this,FreqModel *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (2 < DAT_001f0800) {
    uVar2 = *(undefined4 *)param_1;
    FreqModel::toJsonString();
    pvVar1 = (void *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      pvVar1 = local_40;
    }
    __android_log_print(3,"gameoptHal","mode switch to %d, model is %s",uVar2,pvVar1);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

