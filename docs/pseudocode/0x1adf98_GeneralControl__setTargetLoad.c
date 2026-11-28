
/* GeneralControl::setTargetLoad() */

void __thiscall GeneralControl::setTargetLoad(GeneralControl *this)

{
  CpuGovernor *pCVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x30);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f16e4);
  if (lVar2 != lVar3) {
    if (DAT_001f1710 == (CpuGovernor *)0x0) {
      pCVar1 = operator_new(0x38);
      CpuGovernor::CpuGovernor(pCVar1);
      DAT_001f1710 = pCVar1;
    }
    pCVar1 = DAT_001f1710;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f16e4);
    CpuGovernor::doTLControl(pCVar1,(vector *)(this + 0x28));
    return;
  }
  if (DAT_001f1710 == (CpuGovernor *)0x0) {
    pCVar1 = operator_new(0x38);
    CpuGovernor::CpuGovernor(pCVar1);
    DAT_001f1710 = pCVar1;
  }
  pCVar1 = DAT_001f1710;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f16e4);
  CpuGovernor::resetTLControl(pCVar1);
  return;
}

