
/* CpuControlPanel::init() */

void __thiscall CpuControlPanel::init(CpuControlPanel *this)

{
  long lVar1;
  TempDistributionCenter *pTVar2;
  code *pcVar3;
  TempDistributionCenter *pTVar4;
  undefined **local_70;
  CpuControlPanel *pCStack_68;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 8) = 0x2b;
  this[0xc] = (CpuControlPanel)0x0;
  *(undefined4 *)this = 0;
  this[4] = (CpuControlPanel)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
  if (DAT_001f0fa8 == (TempDistributionCenter *)0x0) {
    pTVar2 = operator_new(0xc0);
    *(undefined8 *)(pTVar2 + 8) = 0;
    *(undefined8 *)pTVar2 = 0;
    *(undefined8 *)(pTVar2 + 0x18) = 0;
    *(undefined8 *)(pTVar2 + 0x10) = 0;
    *(undefined8 *)(pTVar2 + 0x48) = 0;
    *(undefined8 *)(pTVar2 + 0x40) = 0;
    *(undefined8 *)(pTVar2 + 0x58) = 0;
    *(undefined8 *)(pTVar2 + 0x50) = 0;
    *(undefined8 *)(pTVar2 + 0x68) = 0;
    *(undefined8 *)(pTVar2 + 0x60) = 0;
    *(undefined8 *)(pTVar2 + 0x78) = 0;
    *(undefined8 *)(pTVar2 + 0x70) = 0;
    *(undefined8 *)(pTVar2 + 0x88) = 0;
    *(undefined8 *)(pTVar2 + 0x80) = 0;
    *(undefined8 *)(pTVar2 + 0x98) = 0;
    *(undefined8 *)(pTVar2 + 0x90) = 0;
    *(undefined8 *)(pTVar2 + 0xa8) = 0;
    *(undefined8 *)(pTVar2 + 0xa0) = 0;
    *(undefined8 *)(pTVar2 + 0xb8) = 0;
    *(undefined8 *)(pTVar2 + 0xb0) = 0;
    *(undefined8 *)(pTVar2 + 0x38) = 0;
    *(undefined8 *)(pTVar2 + 0x30) = 0;
    pTVar4 = pTVar2 + 0x20;
    *(undefined8 *)(pTVar2 + 0x28) = 0;
    *(undefined8 *)pTVar4 = 0;
    *(TempDistributionCenter **)pTVar2 = pTVar2 + 8;
    *(undefined8 *)pTVar4 = 0;
    *(undefined8 *)(pTVar2 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar2 + 0x18) = pTVar4;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar2 + 0x30));
    DAT_001f0fa8 = pTVar2;
  }
  pTVar2 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_70 = &PTR___on_zero_shared_001ec948;
  pCStack_68 = this;
  local_50 = (long *)&local_70;
  TempDistributionCenter::registerTempCallback(pTVar2,0,&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001997d0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_001997d0:
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","CpuControlPanel init");
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

