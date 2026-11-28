
/* FreqGovernor::init(bool) */

void __thiscall FreqGovernor::init(FreqGovernor *this,bool param_1)

{
  long lVar1;
  string *psVar2;
  long lVar3;
  GameInfoCenter *this_00;
  FastDecision *this_01;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","GPA service start");
  }
  GPA::Error::resetError();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_60,psVar2);
  if (((byte)this[0x30] & 1) == 0) {
    this[0x31] = (FreqGovernor)0x0;
  }
  else {
    **(undefined1 **)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    if (((byte)this[0x30] & 1) != 0) {
      operator_delete(*(void **)(this + 0x40));
    }
  }
  *(undefined8 *)(this + 0x40) = local_50;
  *(undefined8 *)(this + 0x38) = uStack_58;
  *(undefined8 *)(this + 0x30) = local_60;
  this[0xb0] = (FreqGovernor)0x0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0x27) = 1;
  this[0xc0] = (FreqGovernor)(*(int *)(this + 200) == 5);
  if (*(int *)(this + 200) == 5) {
    this_01 = operator_new(0x1e0);
    FastDecision::FastDecision(this_01);
    puVar4 = operator_new(0x20);
  }
  else {
    this_01 = operator_new(0x338);
    Qlearning::Qlearning((Qlearning *)this_01);
    puVar4 = operator_new(0x20);
  }
  *puVar4 = &PTR____shared_weak_count_001ebc00;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = this_01;
  plVar5 = *(long **)(this + 0x388);
  *(FastDecision **)(this + 0x380) = this_01;
  *(undefined8 **)(this + 0x388) = puVar4;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar5[1];
    plVar5[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar4 = operator_new(0x468);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_001ebab8;
  SysRecorder::SysRecorder((SysRecorder *)(puVar4 + 3),param_1);
  plVar5 = *(long **)(this + 0x368);
  *(SysRecorder **)(this + 0x360) = (SysRecorder *)(puVar4 + 3);
  *(undefined8 **)(this + 0x368) = puVar4;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar5[1];
    plVar5[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar4 = operator_new(0x80);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_001ebaf0;
  Event::Event((Event *)(puVar4 + 3));
  plVar5 = *(long **)(this + 0x378);
  *(Event **)(this + 0x370) = (Event *)(puVar4 + 3);
  *(undefined8 **)(this + 0x378) = puVar4;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar5[1];
    plVar5[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  systemContainerConstruction(this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

