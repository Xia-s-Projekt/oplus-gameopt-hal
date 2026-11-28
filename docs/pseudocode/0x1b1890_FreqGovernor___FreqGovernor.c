
/* FreqGovernor::~FreqGovernor() */

void __thiscall FreqGovernor::~FreqGovernor(FreqGovernor *this)

{
  FreqGovernor FVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x398);
  if (plVar4 == (long *)0x0) {
LAB_001b18b8:
    plVar4 = *(long **)(this + 0x388);
  }
  else {
    LOAcquire();
    lVar2 = plVar4[1];
    plVar4[1] = lVar2 + -1;
    LORelease();
    if (lVar2 != 0) goto LAB_001b18b8;
    (**(code **)(*plVar4 + 0x10))(plVar4);
    std::__shared_weak_count::__release_weak();
    plVar4 = *(long **)(this + 0x388);
  }
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar4[1];
    plVar4[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar4 = *(long **)(this + 0x378);
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar4[1];
    plVar4[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
      plVar4 = *(long **)(this + 0x368);
      goto joined_r0x001b1928;
    }
  }
  plVar4 = *(long **)(this + 0x368);
joined_r0x001b1928:
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar4[1];
    plVar4[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::mutex::~mutex((mutex *)(this + 0x338));
  std::mutex::~mutex((mutex *)(this + 0x310));
  std::mutex::~mutex((mutex *)(this + 0x2e8));
  std::mutex::~mutex((mutex *)(this + 0x2c0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x290));
  std::mutex::~mutex((mutex *)(this + 0x268));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x234));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x204));
  std::mutex::~mutex((mutex *)(this + 0x1dc));
  std::mutex::~mutex((mutex *)(this + 0x1b4));
  std::mutex::~mutex((mutex *)(this + 0x18c));
  pvVar3 = *(void **)(this + 0x170);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x178) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x158);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x160) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x138);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x140) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x120);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x128) = pvVar3;
    operator_delete(pvVar3);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xf0),*(__tree_node **)(this + 0xf8));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xd8),*(__tree_node **)(this + 0xe0));
  if (*(void **)(this + 0x98) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x98));
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x80)
             ,*(__tree_node **)(this + 0x88));
  pvVar3 = *(void **)(this + 0x60);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x68) = pvVar3;
    operator_delete(pvVar3);
  }
  if (((byte)this[0x48] & 1) == 0) {
    FVar1 = this[0x30];
  }
  else {
    operator_delete(*(void **)(this + 0x58));
    FVar1 = this[0x30];
  }
  if (((byte)FVar1 & 1) == 0) {
    FVar1 = *this;
  }
  else {
    operator_delete(*(void **)(this + 0x40));
    FVar1 = *this;
  }
  if (((byte)FVar1 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}

