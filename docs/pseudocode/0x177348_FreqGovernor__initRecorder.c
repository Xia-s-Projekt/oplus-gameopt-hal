
/* FreqGovernor::initRecorder() */

void __thiscall FreqGovernor::initRecorder(FreqGovernor *this)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  void *__dest;
  SysRecorder *pSVar4;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  SysRecorder::initVoltageMap(*(SysRecorder **)(this + 0x360));
  notifyFreqLimitChange(this);
  notifyCoreControlChange();
  SysRecorder::setMFCpuLevel(*(SysRecorder **)(this + 0x360),*(int *)(this + 0x10c));
  SysRecorder::setPowerSave(*(SysRecorder **)(this + 0x360),(bool)this[0x110]);
  SysRecorder::setCpuBusyLimit(*(SysRecorder **)(this + 0x360),*(int *)(this + 0x114));
  pSVar4 = *(SysRecorder **)(this + 0x360);
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  pvVar1 = *(void **)(this + 0x120);
  uVar2 = *(long *)(this + 0x128) - (long)pvVar1;
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(uVar2);
    local_60 = (void *)((long)__dest + ((long)uVar2 >> 2) * 4);
    local_70 = __dest;
    memcpy(__dest,pvVar1,uVar2);
    local_68 = (void *)((long)__dest + uVar2);
  }
  SysRecorder::setFastDecisionConfig(pSVar4,&local_70);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  pSVar4 = *(SysRecorder **)(this + 0x360);
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  pvVar1 = *(void **)(this + 0x138);
  uVar2 = *(long *)(this + 0x140) - (long)pvVar1;
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_88 = operator_new(uVar2);
    local_78 = (void *)((long)local_88 + ((long)uVar2 >> 2) * 4);
    local_80 = local_88;
    memcpy(local_88,pvVar1,uVar2);
    local_80 = (void *)((long)local_80 + uVar2);
  }
  SysRecorder::setFeedbackConfig(pSVar4,&local_88);
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  SysRecorder::setBuckState(*(SysRecorder **)(this + 0x360),(bool)this[0x108]);
  SysRecorder::setJumpState(*(SysRecorder **)(this + 0x360),(bool)this[0x109]);
  SysRecorder::setFrameDrop(*(SysRecorder **)(this + 0x360),this + 0x150);
  std::mutex::lock();
  *(undefined2 *)(this + 0x24) = 0x101;
  this[0x26] = (FreqGovernor)0x1;
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

