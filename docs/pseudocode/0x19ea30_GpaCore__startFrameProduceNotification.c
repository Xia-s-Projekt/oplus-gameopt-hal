
/* GpaCore::startFrameProduceNotification(bool) */

void __thiscall GpaCore::startFrameProduceNotification(GpaCore *this,bool param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long *plVar5;
  undefined **local_80;
  GpaCore *pGStack_78;
  undefined8 local_70;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  if (*(long **)(this + 0x70) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(**(long **)(this + 0x70) + 0x30))();
  puVar3 = operator_new(0x150);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR____shared_ptr_emplace_001eca80;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[0xb] = 0;
  puVar3[10] = 0;
  puVar3[0xd] = 0;
  puVar3[0xc] = 0;
  puVar3[0xf] = 0;
  puVar3[0xe] = 0;
  puVar3[0x11] = 0;
  puVar3[0x10] = 0;
  puVar3[0x13] = 0;
  puVar3[0x12] = 0;
  puVar3[0x15] = 0;
  puVar3[0x14] = 0;
  puVar3[0x17] = 0;
  puVar3[0x16] = 0;
  puVar3[0x19] = 0;
  puVar3[0x18] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x1e] = 0;
  puVar3[0x21] = 0;
  puVar3[0x20] = 0;
  puVar3[0x23] = 0;
  puVar3[0x22] = 0;
  puVar3[0x25] = 0;
  puVar3[0x24] = 0;
  puVar3[0x27] = 0;
  puVar3[0x26] = 0;
  puVar3[0x29] = 0;
  puVar3[0x28] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  *(undefined1 *)(puVar3 + 0x13) = 0;
  *(undefined1 *)((long)puVar3 + 0x99) = 1;
  *(undefined8 *)((long)puVar3 + 0xb4) = 0;
  *(undefined8 *)((long)puVar3 + 0xac) = 0;
  *(undefined8 *)((long)puVar3 + 0xc4) = 0;
  *(undefined8 *)((long)puVar3 + 0xbc) = 0;
  *(undefined8 *)((long)puVar3 + 0xd4) = 0;
  *(undefined8 *)((long)puVar3 + 0xcc) = 0;
  *(undefined8 *)((long)puVar3 + 0xe4) = 0;
  *(undefined8 *)((long)puVar3 + 0xdc) = 0;
  *(undefined8 *)((long)puVar3 + 0xf4) = 0;
  *(undefined8 *)((long)puVar3 + 0xec) = 0;
  *(undefined8 *)((long)puVar3 + 0x104) = 0;
  *(undefined8 *)((long)puVar3 + 0xfc) = 0;
  *(undefined8 *)((long)puVar3 + 0xa4) = 0;
  *(undefined8 *)((long)puVar3 + 0x9c) = 0;
  *(undefined8 *)((long)puVar3 + 0x114) = 0;
  *(undefined8 *)((long)puVar3 + 0x10c) = 0;
  *(undefined8 *)((long)puVar3 + 0x124) = 0;
  *(undefined8 *)((long)puVar3 + 0x11c) = 0;
  *(undefined8 *)((long)puVar3 + 0x134) = 0;
  *(undefined8 *)((long)puVar3 + 300) = 0;
  *(undefined8 *)((long)puVar3 + 0x13c) = 0;
  plVar5 = *(long **)(this + 0x88);
  *(undefined8 **)(this + 0x80) = puVar3 + 4;
  *(undefined8 **)(this + 0x88) = puVar3;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar5[1];
    plVar5[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  RepeatReader::initReader(*(RepeatReader **)(this + 0x80));
  local_70 = 20000;
  if (!param_1) {
    local_70 = 2000;
  }
  local_80 = &PTR___on_zero_shared_001ecab8;
  pGStack_78 = this;
  local_60 = (long *)&local_80;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_80,9);
  if (&local_80 == (undefined ***)local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_0019eba0;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_0019eba0:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

