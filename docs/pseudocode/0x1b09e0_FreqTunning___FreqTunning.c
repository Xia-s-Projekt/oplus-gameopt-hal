
/* FreqTunning::~FreqTunning() */

void __thiscall FreqTunning::~FreqTunning(FreqTunning *this)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  *(undefined ***)this = &PTR__FreqTunning_001ecea0;
  std::__lock_first<std::mutex,std::mutex,std::mutex>
            (0,(mutex *)(this + 0x3c),(mutex *)(this + 100),(mutex *)(this + 0x8c));
  std::mutex::unlock();
  std::mutex::unlock();
  std::mutex::unlock();
  plVar3 = *(long **)(this + 0x180);
  if (plVar3 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar3[1];
    plVar3[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
      pvVar2 = *(void **)(this + 0x160);
      goto joined_r0x001b0a58;
    }
  }
  pvVar2 = *(void **)(this + 0x160);
joined_r0x001b0a58:
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x168) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x148);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x150) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x128);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x130) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x110);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x118) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xe0),*(__tree_node **)(this + 0xe8));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 200),*(__tree_node **)(this + 0xd0));
  std::mutex::~mutex((mutex *)(this + 0x8c));
  std::mutex::~mutex((mutex *)(this + 100));
  std::mutex::~mutex((mutex *)(this + 0x3c));
  BaseFeature::~BaseFeature((BaseFeature *)this);
  return;
}

