
/* ThermalControlRecoder::clearCloudModel() */

void __thiscall ThermalControlRecoder::clearCloudModel(ThermalControlRecoder *this)

{
  std::
  __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
  ::destroy((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
             *)(this + 0x30),*(__tree_node **)(this + 0x38));
  *(ThermalControlRecoder **)(this + 0x30) = this + 0x38;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return;
}

