
/* SceneCenter::~SceneCenter() */

void __thiscall SceneCenter::~SceneCenter(SceneCenter *this)

{
  long *in_x1;
  long lVar1;
  long *plVar2;
  
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  plVar2 = *(long **)(this + 0x1d8);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (plVar2 != *(long **)(this + 0x1d8)) {
    android::sp_report_race();
  }
  plVar2 = *(long **)(this + 0x1d0);
  *(undefined8 *)(this + 0x1d8) = 0;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar2[1];
    plVar2[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
      plVar2 = *(long **)(this + 0x1c0);
      goto joined_r0x001567f8;
    }
  }
  plVar2 = *(long **)(this + 0x1c0);
joined_r0x001567f8:
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar2[1];
    plVar2[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
             (this + 0x1a0),*(__tree_node **)(this + 0x1a8));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x188),*(__tree_node **)(this + 400));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x170),*(__tree_node **)(this + 0x178));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x158),*(__tree_node **)(this + 0x160));
  std::
  __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
             *)(this + 0x140),*(__tree_node **)(this + 0x148));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x128),*(__tree_node **)(this + 0x130));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x110),*(__tree_node **)(this + 0x118));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xf8),*(__tree_node **)(this + 0x100));
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xe0),*(__tree_node **)(this + 0xe8));
  std::
  __tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
  ::destroy((__tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
             *)(this + 200),*(__tree_node **)(this + 0xd0));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xb0),*(__tree_node **)(this + 0xb8));
  std::
  __tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
  ::destroy((__tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
             *)(this + 0x98),*(__tree_node **)(this + 0xa0));
  std::
  __tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
  ::destroy((__tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
             *)(this + 0x80),*(__tree_node **)(this + 0x88));
  std::
  __tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
  ::destroy((__tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
             *)(this + 0x68),*(__tree_node **)(this + 0x70));
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 0x30));
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 8));
  return;
}

