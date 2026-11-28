
/* SceneCenter::notifySceneChangeAsync() */

void __thiscall SceneCenter::notifySceneChangeAsync(SceneCenter *this)

{
  long lVar1;
  __tree_node **local_60;
  __tree_node *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = &local_58;
  local_58 = (__tree_node *)0x0;
  uStack_50 = 0;
  std::recursive_mutex::lock();
  if (*(long *)(this + 0x180) == 0) {
    std::recursive_mutex::unlock();
  }
  else {
    if ((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
         *)&local_60 !=
        (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
         *)(this + 0x170)) {
      std::
      __tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<int,CLUSTERS>,std::__tree_node<std::__value_type<int,CLUSTERS>,void*>*,long>>
                ((__tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
                  *)&local_60,*(undefined8 *)(this + 0x170),this + 0x178);
    }
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)(this + 0x170),*(__tree_node **)(this + 0x178));
    *(undefined8 *)(this + 0x178) = 0;
    *(undefined8 *)(this + 0x180) = 0;
    *(SceneCenter **)(this + 0x170) = this + 0x178;
    std::recursive_mutex::unlock();
    notifySceneChange(this,(map *)&local_60);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_60,local_58);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

