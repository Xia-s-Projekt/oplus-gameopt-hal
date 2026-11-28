
/* Boost::deleteController() */

void __thiscall Boost::deleteController(Boost *this)

{
  Boost *pBVar1;
  
  std::recursive_mutex::lock();
  this[0xf8] = (Boost)0x1;
  this[0x390] = (Boost)0x0;
  std::recursive_mutex::lock();
  this[0xfa] = (Boost)0x0;
  std::recursive_mutex::unlock();
  *(undefined8 *)(this + 0x3a0) = 0;
  DAT_001f1350 = 0;
  *(undefined2 *)(this + 0x1e0) = 0;
  std::condition_variable::notify_all();
  this[0xf9] = (Boost)0x0;
  std::condition_variable::notify_all();
  std::condition_variable::notify_all();
  std::recursive_mutex::unlock();
  std::recursive_mutex::lock();
  this[0xf8] = (Boost)0x0;
  pBVar1 = this + 0xd0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 200),*(__tree_node **)pBVar1);
  *(Boost **)(this + 200) = pBVar1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)pBVar1 = 0;
  std::recursive_mutex::unlock();
  std::mutex::lock();
  releaseBoost(this);
  this[0x391] = (Boost)0x0;
  std::mutex::unlock();
  return;
}

