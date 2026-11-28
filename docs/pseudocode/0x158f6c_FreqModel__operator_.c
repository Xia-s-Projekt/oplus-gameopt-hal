
/* FreqModel::TEMPNAMEPLACEHOLDERVALUE(FreqModel const&) */

FreqModel * __thiscall FreqModel::operator=(FreqModel *this,FreqModel *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  if (this == param_1) {
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    this[0x50] = param_1[0x50];
    *(undefined8 *)(this + 0x48) = uVar2;
    *(undefined8 *)(this + 0x40) = uVar1;
  }
  else {
    std::
    __tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<CLUSTERS,CpuFreq>,std::__tree_node<std::__value_type<CLUSTERS,CpuFreq>,void*>*,long>>
              ((__tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
                *)(this + 0x10),*(undefined8 *)(param_1 + 0x10),param_1 + 0x18);
    std::
    __tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,Range>,std::__tree_node<std::__value_type<int,Range>,void*>*,long>>
              ((__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
                *)(this + 0x28),*(undefined8 *)(param_1 + 0x28),param_1 + 0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    this[0x50] = param_1[0x50];
    *(undefined8 *)(this + 0x48) = uVar2;
    *(undefined8 *)(this + 0x40) = uVar1;
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x58),*(int **)(param_1 + 0x58),
               *(int **)(param_1 + 0x60));
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x70),*(int **)(param_1 + 0x70),
               *(int **)(param_1 + 0x78));
  }
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  if (this != param_1) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(this + 0x90),*(Line **)(param_1 + 0x90),
               *(Line **)(param_1 + 0x98));
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0xa8),*(int **)(param_1 + 0xa8),
               *(int **)(param_1 + 0xb0));
  }
  return this;
}

