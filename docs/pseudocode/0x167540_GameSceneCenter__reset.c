
/* GameSceneCenter::reset() */

void __thiscall GameSceneCenter::reset(GameSceneCenter *this)

{
  GameSceneCenter *pGVar1;
  
  std::mutex::lock();
  pGVar1 = this + 0x30;
  std::
  __tree<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>>>
  ::destroy((__tree<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>>>
             *)(this + 0x28),*(__tree_node **)pGVar1);
  *(GameSceneCenter **)(this + 0x28) = pGVar1;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)pGVar1 = 0;
  pGVar1 = this + 0x48;
  std::
  __tree<std::__value_type<std::string,std::function<void(int,int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int,int)>>>>
  ::destroy((__tree<std::__value_type<std::string,std::function<void(int,int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int,int)>>>>
             *)(this + 0x40),*(__tree_node **)pGVar1);
  *(GameSceneCenter **)(this + 0x40) = pGVar1;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pGVar1 = 0;
  std::mutex::unlock();
  return;
}

