
/* TaskManager::~TaskManager() */

int __thiscall TaskManager::~TaskManager(TaskManager *this)

{
  int iVar1;
  long *in_x1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  void *pvVar6;
  
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[3];
  plVar5 = *(long **)(this + 0x200);
  if (plVar5 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
  }
  if (plVar5 != *(long **)(this + 0x200)) {
    android::sp_report_race();
  }
  plVar5 = *(long **)(this + 0x1f8);
  *(undefined8 *)(this + 0x200) = 0;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar5[1];
    plVar5[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
             (this + 0x1d8),*(__tree_node **)(this + 0x1e0));
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x1c0),
             *(__tree_node **)(this + 0x1c8));
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x1a8),*(__tree_node **)(this + 0x1b0));
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 400),*(__tree_node **)(this + 0x198));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x178),*(__tree_node **)(this + 0x180));
  std::
  __tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
  ::destroy((__tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
             *)(this + 0x160),*(__tree_node **)(this + 0x168));
  pvVar4 = *(void **)(this + 0x148);
  if (pvVar4 != (void *)0x0) {
    pvVar6 = pvVar4;
    pvVar3 = *(void **)(this + 0x150);
    if (*(void **)(this + 0x150) != pvVar4) {
      do {
        pvVar6 = (void *)((long)pvVar3 + -0x28);
        if ((*(byte *)((long)pvVar3 + -0x20) & 1) != 0) {
          operator_delete(*(void **)((long)pvVar3 + -0x10));
        }
        pvVar3 = pvVar6;
      } while (pvVar4 != pvVar6);
      pvVar6 = *(void **)(this + 0x148);
    }
    *(void **)(this + 0x150) = pvVar4;
    operator_delete(pvVar6);
  }
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x130),*(__tree_node **)(this + 0x138));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x118),*(__tree_node **)(this + 0x120));
  pvVar4 = *(void **)(this + 0x100);
  if (pvVar4 != (void *)0x0) {
    pvVar6 = pvVar4;
    pvVar3 = *(void **)(this + 0x108);
    if (*(void **)(this + 0x108) != pvVar4) {
      do {
        pvVar6 = (void *)((long)pvVar3 + -0x20);
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
          operator_delete(*(void **)((long)pvVar3 + -8));
        }
        pvVar3 = pvVar6;
      } while (pvVar4 != pvVar6);
      pvVar6 = *(void **)(this + 0x100);
    }
    *(void **)(this + 0x108) = pvVar4;
    operator_delete(pvVar6);
  }
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xe8),*(__tree_node **)(this + 0xf0));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xd0),*(__tree_node **)(this + 0xd8));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xb8),*(__tree_node **)(this + 0xc0));
  pvVar4 = *(void **)(this + 0xa0);
  if (pvVar4 != (void *)0x0) {
    *(void **)(this + 0xa8) = pvVar4;
    operator_delete(pvVar4);
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  return iVar1;
}

