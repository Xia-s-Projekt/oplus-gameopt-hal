
/* GpaCore::GpaCore() */

void __thiscall GpaCore::GpaCore(GpaCore *this)

{
  long lVar1;
  long lVar2;
  FreqControl *pFVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long *plVar6;
  string local_98 [16];
  void *local_88;
  undefined **local_80 [4];
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *this = (GpaCore)0xe;
  *(undefined4 *)(this + 1) = 0x43617047;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 4) = 0x65726f43;
  this[8] = (GpaCore)0x0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x90));
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_98,(string *)this);
  FreqControl::registerAuthority(pFVar3,local_98,6,0);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  puVar4 = operator_new(0x1a0);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_001ec990;
  FreqTunning::FreqTunning((FreqTunning *)(puVar4 + 3));
  plVar6 = *(long **)(this + 0x28);
  *(FreqTunning **)(this + 0x20) = (FreqTunning *)(puVar4 + 3);
  *(undefined8 **)(this + 0x28) = puVar4;
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar6[1];
    plVar6[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar4 = operator_new(0xd8);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_001ec9c8;
  FrameTunning::FrameTunning((FrameTunning *)(puVar4 + 3));
  plVar6 = *(long **)(this + 0x38);
  *(FrameTunning **)(this + 0x30) = (FrameTunning *)(puVar4 + 3);
  *(undefined8 **)(this + 0x38) = puVar4;
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar6[1];
    plVar6[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar4 = operator_new(0x88);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_001eca00;
  Frs::Frs((Frs *)(puVar4 + 3));
  plVar6 = *(long **)(this + 0x48);
  *(Frs **)(this + 0x40) = (Frs *)(puVar4 + 3);
  *(undefined8 **)(this + 0x48) = puVar4;
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar6[1];
    plVar6[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  Frs::registerFeature(*(undefined8 *)(this + 0x20),1);
  Frs::registerFeature(*(undefined8 *)(this + 0x30),2);
  Frs::registerFeature(*(undefined8 *)(this + 0x40),3);
  local_80[0] = &PTR___on_zero_shared_001eca38;
  local_60 = local_80;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_80,(__value_func *)(this + 0x50));
  if (local_80 == local_60) {
    pcVar5 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_0019e2a0;
    pcVar5 = (code *)(*local_60)[5];
  }
  (*pcVar5)();
LAB_0019e2a0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

