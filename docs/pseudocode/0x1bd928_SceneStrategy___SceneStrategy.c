
/* SceneStrategy::~SceneStrategy() */

void __thiscall SceneStrategy::~SceneStrategy(SceneStrategy *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = *(void **)(this + 0xd8);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = pvVar2;
    pvVar3 = *(void **)(this + 0xe0);
    if (*(void **)(this + 0xe0) != pvVar2) {
      do {
        pvVar1 = *(void **)((long)pvVar3 + -0x18);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x10) = pvVar1;
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar3 + -0x30);
        pvVar4 = (void *)((long)pvVar3 + -0x30);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x28) = pvVar1;
          operator_delete(pvVar1);
        }
        pvVar3 = pvVar4;
      } while (pvVar2 != pvVar4);
      pvVar1 = *(void **)(this + 0xd8);
    }
    *(void **)(this + 0xe0) = pvVar2;
    operator_delete(pvVar1);
  }
  if (((byte)this[0xb8] & 1) != 0) {
    operator_delete(*(void **)(this + 200));
  }
  pvVar2 = *(void **)(this + 0x98);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0xa0) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x78),*(__tree_node **)(this + 0x80));
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x60),*(__tree_node **)(this + 0x68));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x40),*(__tree_node **)(this + 0x48));
  pvVar2 = *(void **)(this + 0x20);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(this + 0x28) = pvVar2;
  operator_delete(pvVar2);
  return;
}

