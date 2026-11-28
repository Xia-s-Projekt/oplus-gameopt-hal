
/* Intel::Intel() */

void __thiscall Intel::Intel(Intel *this)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Intel_001ec758;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x37) = 0;
  puVar2 = operator_new(0x38);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_ptr_emplace_001ec828;
  Reward::Reward((Reward *)(puVar2 + 3));
  plVar3 = *(long **)(this + 0x10);
  *(Reward **)(this + 8) = (Reward *)(puVar2 + 3);
  *(undefined8 **)(this + 0x10) = puVar2;
  if (plVar3 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar3[1];
    plVar3[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
    }
  }
  *(undefined4 *)(this + 0x19) = 0;
  this[0x18] = (Intel)0x1;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}

