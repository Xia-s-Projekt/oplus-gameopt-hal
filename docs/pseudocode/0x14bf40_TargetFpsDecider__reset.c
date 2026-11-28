
/* TargetFpsDecider::reset() */

void __thiscall TargetFpsDecider::reset(TargetFpsDecider *this)

{
  TargetFpsDecider *pTVar1;
  
  std::__shared_mutex_base::lock();
  this[0x54] = (TargetFpsDecider)0x0;
  pTVar1 = this + 8;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)this,*(__tree_node **)pTVar1);
  *(TargetFpsDecider **)this = pTVar1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)pTVar1 = 0;
  pTVar1 = this + 0x20;
  std::
  __tree<std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>,std::__map_value_compare<TEMPTYPE,std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>,std::less<TEMPTYPE>,true>,std::allocator<std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>>>
  ::destroy((__tree<std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>,std::__map_value_compare<TEMPTYPE,std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>,std::less<TEMPTYPE>,true>,std::allocator<std::__value_type<TEMPTYPE,std::list<std::function<void(float)>,std::allocator<std::function<void(float)>>>>>>
             *)(this + 0x18),*(__tree_node **)pTVar1);
  *(TargetFpsDecider **)(this + 0x18) = pTVar1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)pTVar1 = 0;
  *(undefined8 *)(this + 0x48) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  std::__shared_mutex_base::unlock();
  return;
}

