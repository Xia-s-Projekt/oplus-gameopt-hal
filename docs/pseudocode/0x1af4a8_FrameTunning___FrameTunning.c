
/* FrameTunning::~FrameTunning() */

void __thiscall FrameTunning::~FrameTunning(FrameTunning *this)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0xb8);
  *(undefined ***)this = &PTR__FrameTunning_001ecdd0;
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
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x98),*(__tree_node **)(this + 0xa0));
  pvVar2 = *(void **)(this + 0x80);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x88) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
             *)(this + 0x68),*(__tree_node **)(this + 0x70));
  pvVar2 = *(void **)(this + 0x50);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x58) = pvVar2;
    operator_delete(pvVar2);
  }
  BaseFeature::~BaseFeature((BaseFeature *)this);
  return;
}

