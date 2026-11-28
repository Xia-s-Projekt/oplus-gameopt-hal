
/* SystemContainer::~SystemContainer() */

void __thiscall SystemContainer::~SystemContainer(SystemContainer *this)

{
  long lVar1;
  long *plVar2;
  
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x88));
  std::mutex::~mutex((mutex *)(this + 0x60));
  std::mutex::~mutex((mutex *)(this + 0x38));
  plVar2 = *(long **)(this + 0x30);
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar2[1];
    plVar2[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
      plVar2 = *(long **)(this + 0x20);
      goto joined_r0x00179808;
    }
  }
  plVar2 = *(long **)(this + 0x20);
joined_r0x00179808:
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar2[1];
    plVar2[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (((byte)*this & 1) != 0) {
    operator_delete(*(void **)(this + 0x10));
    return;
  }
  return;
}

