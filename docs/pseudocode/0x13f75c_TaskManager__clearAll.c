
/* TaskManager::clearAll() */

int __thiscall TaskManager::clearAll(TaskManager *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  *(undefined8 *)(this + 0x48) = 8000000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 1000000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x70) = 8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0x50;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x38) = 10;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (TaskManager)0x0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x9b) = 0;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x118),*(__tree_node **)(this + 0x120));
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(TaskManager **)(this + 0x118) = this + 0x120;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x130),*(__tree_node **)(this + 0x138));
  lVar1 = *(long *)(this + 0x100);
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(TaskManager **)(this + 0x130) = this + 0x138;
  lVar3 = *(long *)(this + 0x108);
  while (lVar2 = lVar3, lVar2 != lVar1) {
    lVar3 = lVar2 + -0x20;
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar2 + -8));
    }
  }
  *(long *)(this + 0x108) = lVar1;
  std::
  __tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
  ::destroy((__tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
             *)(this + 0x160),*(__tree_node **)(this + 0x168));
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(TaskManager **)(this + 0x160) = this + 0x168;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x178),*(__tree_node **)(this + 0x180));
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(TaskManager **)(this + 0x178) = this + 0x180;
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 400),*(__tree_node **)(this + 0x198));
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(TaskManager **)(this + 400) = this + 0x198;
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x1a8),*(__tree_node **)(this + 0x1b0));
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(TaskManager **)(this + 0x1a8) = this + 0x1b0;
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x1c0),
             *(__tree_node **)(this + 0x1c8));
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(TaskManager **)(this + 0x1c0) = this + 0x1c8;
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
             (this + 0x1d8),*(__tree_node **)(this + 0x1e0));
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(TaskManager **)(this + 0x1d8) = this + 0x1e0;
  (**(code **)(**(long **)(this + 0x200) + 0x40))();
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar4;
}

