
/* SceneStrategy::TEMPNAMEPLACEHOLDERVALUE(SceneStrategy const&) */

SceneStrategy * __thiscall SceneStrategy::operator=(SceneStrategy *this,SceneStrategy *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0xe);
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x16) = *(undefined8 *)(param_1 + 0x16);
  *(undefined8 *)(this + 0xe) = uVar1;
  *(undefined8 *)(this + 8) = uVar3;
  *(undefined8 *)this = uVar2;
  if (this == param_1) {
    this[0x38] = param_1[0x38];
    this[0x58] = param_1[0x58];
    this[0x90] = param_1[0x90];
  }
  else {
    std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
              ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20),
               *(ulong **)(param_1 + 0x20),*(ulong **)(param_1 + 0x28));
    this[0x38] = param_1[0x38];
    std::
    __tree<std::__value_type<CLUSTERS,unsigned_long>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,unsigned_long>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,unsigned_long>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<CLUSTERS,unsigned_long>,std::__tree_node<std::__value_type<CLUSTERS,unsigned_long>,void*>*,long>>
              ((__tree<std::__value_type<CLUSTERS,unsigned_long>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,unsigned_long>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,unsigned_long>>>
                *)(this + 0x40),*(undefined8 *)(param_1 + 0x40),param_1 + 0x48);
    this[0x58] = param_1[0x58];
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(this + 0x60),*(undefined8 *)(param_1 + 0x60),param_1 + 0x68);
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(this + 0x78),*(undefined8 *)(param_1 + 0x78),param_1 + 0x80);
    this[0x90] = param_1[0x90];
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x98),*(int **)(param_1 + 0x98),
               *(int **)(param_1 + 0xa0));
  }
  this[0xb0] = param_1[0xb0];
  std::string::operator=((string *)(this + 0xb8),(string *)(param_1 + 0xb8));
  this[0xd0] = param_1[0xd0];
  if (this != param_1) {
    std::vector<CpuCluster,std::allocator<CpuCluster>>::assign<CpuCluster*>
              ((vector<CpuCluster,std::allocator<CpuCluster>> *)(this + 0xd8),
               *(CpuCluster **)(param_1 + 0xd8),*(CpuCluster **)(param_1 + 0xe0));
  }
  uVar3 = *(undefined8 *)(param_1 + 0xf0);
  uVar2 = *(undefined8 *)(param_1 + 0x108);
  uVar1 = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(this + 0xf8) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar3;
  *(undefined8 *)(this + 0x108) = uVar2;
  *(undefined8 *)(this + 0x100) = uVar1;
  return this;
}

