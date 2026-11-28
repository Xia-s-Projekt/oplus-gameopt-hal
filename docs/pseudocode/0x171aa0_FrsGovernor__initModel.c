
/* FrsGovernor::initModel(FrsModel&) */

void __thiscall FrsGovernor::initModel(FrsGovernor *this,FrsModel *param_1)

{
  long lVar1;
  undefined4 uVar2;
  TargetFpsDecider *pTVar3;
  TempDistributionCenter *pTVar4;
  code *pcVar5;
  TempDistributionCenter *pTVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined **local_b0;
  FrsGovernor *pFStack_a8;
  long *local_90;
  undefined **local_80;
  FrsGovernor *pFStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined ***local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar9 = *(undefined8 *)(param_1 + 8);
  uVar8 = *(undefined8 *)param_1;
  uVar7 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x54) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x4c) = uVar7;
  *(undefined8 *)(this + 0x44) = uVar9;
  *(undefined8 *)(this + 0x3c) = uVar8;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = &local_80;
  local_80 = &PTR___on_zero_shared_001eb9e0;
  pFStack_78 = this;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar3 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar3);
    DAT_001f0b90 = pTVar3;
  }
  pTVar3 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  uVar2 = TargetFpsDecider::registerTargetFpsCallback(pTVar3,8,&local_80);
  *(undefined4 *)(this + 8) = uVar2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
  if (DAT_001f0fa8 == (TempDistributionCenter *)0x0) {
    pTVar4 = operator_new(0xc0);
    *(undefined8 *)(pTVar4 + 8) = 0;
    *(undefined8 *)pTVar4 = 0;
    *(undefined8 *)(pTVar4 + 0x18) = 0;
    *(undefined8 *)(pTVar4 + 0x10) = 0;
    *(undefined8 *)(pTVar4 + 0x48) = 0;
    *(undefined8 *)(pTVar4 + 0x40) = 0;
    *(undefined8 *)(pTVar4 + 0x58) = 0;
    *(undefined8 *)(pTVar4 + 0x50) = 0;
    *(undefined8 *)(pTVar4 + 0x68) = 0;
    *(undefined8 *)(pTVar4 + 0x60) = 0;
    *(undefined8 *)(pTVar4 + 0x78) = 0;
    *(undefined8 *)(pTVar4 + 0x70) = 0;
    *(undefined8 *)(pTVar4 + 0x88) = 0;
    *(undefined8 *)(pTVar4 + 0x80) = 0;
    *(undefined8 *)(pTVar4 + 0x98) = 0;
    *(undefined8 *)(pTVar4 + 0x90) = 0;
    *(undefined8 *)(pTVar4 + 0xa8) = 0;
    *(undefined8 *)(pTVar4 + 0xa0) = 0;
    *(undefined8 *)(pTVar4 + 0xb8) = 0;
    *(undefined8 *)(pTVar4 + 0xb0) = 0;
    *(undefined8 *)(pTVar4 + 0x38) = 0;
    *(undefined8 *)(pTVar4 + 0x30) = 0;
    pTVar6 = pTVar4 + 0x20;
    *(undefined8 *)(pTVar4 + 0x28) = 0;
    *(undefined8 *)pTVar6 = 0;
    *(TempDistributionCenter **)pTVar4 = pTVar4 + 8;
    *(undefined8 *)pTVar6 = 0;
    *(undefined8 *)(pTVar4 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar4 + 0x18) = pTVar6;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar4 + 0x30));
    DAT_001f0fa8 = pTVar4;
  }
  pTVar4 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_b0 = &PTR___on_zero_shared_001eba28;
  pFStack_a8 = this;
  local_90 = (long *)&local_b0;
  TempDistributionCenter::registerTempCallback(pTVar4,1,&local_b0);
  if (&local_b0 == (undefined ***)local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00171bfc:
    (*pcVar5)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar5 = *(code **)(*local_90 + 0x28);
    goto LAB_00171bfc;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
  if (DAT_001f0fa8 == (TempDistributionCenter *)0x0) {
    pTVar4 = operator_new(0xc0);
    *(undefined8 *)(pTVar4 + 8) = 0;
    *(undefined8 *)pTVar4 = 0;
    *(undefined8 *)(pTVar4 + 0x18) = 0;
    *(undefined8 *)(pTVar4 + 0x10) = 0;
    *(undefined8 *)(pTVar4 + 0x48) = 0;
    *(undefined8 *)(pTVar4 + 0x40) = 0;
    *(undefined8 *)(pTVar4 + 0x58) = 0;
    *(undefined8 *)(pTVar4 + 0x50) = 0;
    *(undefined8 *)(pTVar4 + 0x68) = 0;
    *(undefined8 *)(pTVar4 + 0x60) = 0;
    *(undefined8 *)(pTVar4 + 0x78) = 0;
    *(undefined8 *)(pTVar4 + 0x70) = 0;
    *(undefined8 *)(pTVar4 + 0x88) = 0;
    *(undefined8 *)(pTVar4 + 0x80) = 0;
    *(undefined8 *)(pTVar4 + 0x98) = 0;
    *(undefined8 *)(pTVar4 + 0x90) = 0;
    *(undefined8 *)(pTVar4 + 0xa8) = 0;
    *(undefined8 *)(pTVar4 + 0xa0) = 0;
    *(undefined8 *)(pTVar4 + 0xb8) = 0;
    *(undefined8 *)(pTVar4 + 0xb0) = 0;
    *(undefined8 *)(pTVar4 + 0x38) = 0;
    *(undefined8 *)(pTVar4 + 0x30) = 0;
    pTVar6 = pTVar4 + 0x20;
    *(undefined8 *)(pTVar4 + 0x28) = 0;
    *(undefined8 *)pTVar6 = 0;
    *(TempDistributionCenter **)pTVar4 = pTVar4 + 8;
    *(undefined8 *)pTVar6 = 0;
    *(undefined8 *)(pTVar4 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar4 + 0x18) = pTVar6;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar4 + 0x30));
    DAT_001f0fa8 = pTVar4;
  }
  pTVar4 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_b0 = &PTR___on_zero_shared_001eba70;
  pFStack_a8 = this;
  local_90 = (long *)&local_b0;
  TempDistributionCenter::registerTempCallback(pTVar4,0,&local_b0);
  if (&local_b0 == (undefined ***)local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00171cb4:
    (*pcVar5)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar5 = *(code **)(*local_90 + 0x28);
    goto LAB_00171cb4;
  }
  if (*(int *)(this + 8) < 1) {
    *(undefined4 *)(this + 8) = 0x5a;
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","init frs model success.");
  }
  if (&local_80 == local_60) {
    pcVar5 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_00171d08;
    pcVar5 = (code *)(*local_60)[5];
  }
  (*pcVar5)();
LAB_00171d08:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

