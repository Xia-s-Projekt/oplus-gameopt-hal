
/* FreqTunning::featureStart(FreqModel&) */

bool __thiscall FreqTunning::featureStart(FreqTunning *this,FreqModel *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  Boost *pBVar4;
  BaseFeature *pBVar5;
  undefined8 *puVar6;
  code *pcVar7;
  FreqGovernor *this_00;
  long *plVar8;
  undefined **local_c0;
  FreqTunning *pFStack_b8;
  long *local_a0;
  undefined **local_90;
  FreqTunning *pFStack_88;
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  FreqModel::operator=((FreqModel *)(this + 0xb8),param_1);
  if (*(long *)(this + 0x178) == 0) {
    puVar6 = operator_new(0x3b8);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = &PTR____shared_ptr_emplace_001eced0;
    FreqGovernor::FreqGovernor((FreqGovernor *)(puVar6 + 3));
    plVar8 = *(long **)(this + 0x180);
    *(FreqGovernor **)(this + 0x178) = (FreqGovernor *)(puVar6 + 3);
    *(undefined8 **)(this + 0x180) = puVar6;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      lVar3 = plVar8[1];
      plVar8[1] = lVar3 + -1;
      LORelease();
      if (lVar3 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  iVar1 = *(int *)param_1;
  if (iVar1 == 6) goto LAB_001b0d5c;
  FreqGovernor::setFreqModel(*(FreqGovernor **)(this + 0x178),(FreqModel *)(this + 0xb8));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar4 = operator_new(0x440);
    Boost::Boost(pBVar4);
    DAT_001f12f0 = pBVar4;
  }
  pBVar4 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::setDisableFlag(pBVar4,this[0xbd] == (FreqTunning)0x0);
  this_00 = *(FreqGovernor **)(this + 0x178);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1ad4);
  if (DAT_001f1b00 == (BaseFeature *)0x0) {
    pBVar5 = operator_new(0x40);
    BaseFeature::BaseFeature(pBVar5);
    DAT_001f1b00 = pBVar5;
  }
  pBVar5 = DAT_001f1b00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ad4);
  FreqGovernor::init(this_00,(bool)pBVar5[0x38]);
  FreqGovernor::setMainLoopState(*(FreqGovernor **)(this + 0x178),true);
  local_90 = &PTR___on_zero_shared_001ecf08;
  pFStack_88 = this;
  local_70 = &local_90;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_90,3);
  if (&local_90 == local_70) {
    pcVar7 = (code *)(*local_70)[4];
LAB_001b0d00:
    (*pcVar7)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_70)[5];
    goto LAB_001b0d00;
  }
  *(undefined1 *)(*(long *)(this + 0x178) + 0x266) = 1;
  local_c0 = &PTR___on_zero_shared_001ecf50;
  pFStack_b8 = this;
  local_a0 = (long *)&local_c0;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_c0,0);
  if (&local_c0 == (undefined ***)local_a0) {
    pcVar7 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_001b0d5c;
    pcVar7 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar7)();
LAB_001b0d5c:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar1 != 6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

