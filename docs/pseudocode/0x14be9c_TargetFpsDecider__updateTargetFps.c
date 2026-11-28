
/* TargetFpsDecider::updateTargetFps(SETTARGETFPSTYPE, int) */

void __thiscall TargetFpsDecider::updateTargetFps(TargetFpsDecider *this,ulong param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  undefined **local_60;
  TargetFpsDecider *pTStack_58;
  ulong local_50;
  long *local_40;
  long local_28;
  
  local_40 = (long *)&local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = param_2 & 0xffffffff | param_3 << 0x20;
  local_60 = &PTR___on_zero_shared_001eaec0;
  pTStack_58 = this;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_60,0xb);
  if (&local_60 == (undefined ***)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0014bf1c;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_0014bf1c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

