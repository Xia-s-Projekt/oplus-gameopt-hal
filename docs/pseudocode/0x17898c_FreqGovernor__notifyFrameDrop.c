
/* FreqGovernor::notifyFrameDrop(FrameDrop) */

void __thiscall FreqGovernor::notifyFrameDrop(FreqGovernor *this,undefined8 param_2)

{
  long lVar1;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(int *)(this + 0x150) = (int)param_2;
  *(int *)(this + 0x154) = (int)((ulong)param_2 >> 0x20);
  local_30 = param_2;
  if (*(long **)(this + 0x380) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x380) + 0xa8))();
  }
  SysRecorder::setFrameDrop(*(SysRecorder **)(this + 0x360),(FrameDrop *)&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

