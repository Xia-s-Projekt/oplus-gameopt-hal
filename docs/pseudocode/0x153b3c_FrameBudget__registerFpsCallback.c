
/* FrameBudget::registerFpsCallback() */

void __thiscall FrameBudget::registerFpsCallback(FrameBudget *this)

{
  long lVar1;
  int iVar2;
  TargetFpsDecider *pTVar3;
  code *pcVar4;
  undefined **local_80;
  FrameBudget *pFStack_78;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar3 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar3);
    DAT_001f0b90 = pTVar3;
  }
  pTVar3 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_80 = &PTR___on_zero_shared_001eb418;
  pFStack_78 = this;
  local_60 = (long *)&local_80;
  iVar2 = TargetFpsDecider::registerTargetFpsCallback(pTVar3,1,&local_80);
  if (&local_80 == (undefined ***)local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
LAB_00153bec:
    (*pcVar4)(local_60);
  }
  else if (local_60 != (long *)0x0) {
    pcVar4 = *(code **)(*local_60 + 0x28);
    goto LAB_00153bec;
  }
  notifyThermalFpsChange(this,iVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar3 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar3);
    DAT_001f0b90 = pTVar3;
  }
  pTVar3 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_80 = &PTR___on_zero_shared_001eb460;
  pFStack_78 = this;
  local_60 = (long *)&local_80;
  iVar2 = TargetFpsDecider::registerTargetFpsCallback(pTVar3,7,&local_80);
  if (&local_80 == (undefined ***)local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_00153c88;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)(local_60);
LAB_00153c88:
  notifyTargetFpsChange(this,iVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

