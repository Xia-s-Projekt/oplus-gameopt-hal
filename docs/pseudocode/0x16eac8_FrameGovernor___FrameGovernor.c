
/* FrameGovernor::~FrameGovernor() */

void __thiscall FrameGovernor::~FrameGovernor(FrameGovernor *this)

{
  FrameGovernor *pFVar1;
  void *pvVar2;
  code *pcVar3;
  
  std::recursive_mutex::lock();
  releaseControl(this);
  std::recursive_mutex::unlock();
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x128));
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 0x100));
  pFVar1 = *(FrameGovernor **)(this + 0xf0);
  if (this + 0xd0 == pFVar1) {
    pcVar3 = *(code **)(*(long *)pFVar1 + 0x20);
  }
  else {
    if (pFVar1 == (FrameGovernor *)0x0) goto LAB_0016eb30;
    pcVar3 = *(code **)(*(long *)pFVar1 + 0x28);
  }
  (*pcVar3)();
LAB_0016eb30:
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xb8),*(__tree_node **)(this + 0xc0));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xa0),*(__tree_node **)(this + 0xa8));
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x70),*(__tree_node **)(this + 0x78));
  pvVar2 = *(void **)(this + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
             *)(this + 0x40),*(__tree_node **)(this + 0x48));
  pvVar2 = *(void **)(this + 0x28);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x30) = pvVar2;
    operator_delete(pvVar2);
  }
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}

