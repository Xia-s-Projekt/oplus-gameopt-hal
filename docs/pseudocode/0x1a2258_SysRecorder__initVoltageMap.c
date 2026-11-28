
/* SysRecorder::initVoltageMap() */

void __thiscall SysRecorder::initVoltageMap(SysRecorder *this)

{
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x158),*(__tree_node **)(this + 0x160));
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(SysRecorder **)(this + 0x158) = this + 0x160;
  return;
}

