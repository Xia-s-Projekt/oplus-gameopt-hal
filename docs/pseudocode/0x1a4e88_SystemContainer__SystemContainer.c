
/* SystemContainer::SystemContainer(std::string) */

void __thiscall SystemContainer::SystemContainer(SystemContainer *this,string *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  std::string::string((string *)this,param_2);
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  puVar2 = operator_new(0x20);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_weak_count_001ecc10;
  DataPipe::DataPipe((DataPipe *)(puVar2 + 3));
  plVar3 = *(long **)(this + 0x20);
  *(DataPipe **)(this + 0x18) = (DataPipe *)(puVar2 + 3);
  *(undefined8 **)(this + 0x20) = puVar2;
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
  puVar2 = operator_new(0x38);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_ptr_emplace_001ecc48;
  ControllerBase::ControllerBase((ControllerBase *)(puVar2 + 3));
  plVar3 = *(long **)(this + 0x30);
  *(ControllerBase **)(this + 0x28) = (ControllerBase *)(puVar2 + 3);
  *(undefined8 **)(this + 0x30) = puVar2;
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
  *(undefined2 *)(this + 0xe8) = 0x100;
  this[0xea] = (SystemContainer)0x0;
  return;
}

