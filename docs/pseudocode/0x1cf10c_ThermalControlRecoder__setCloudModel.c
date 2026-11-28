
/* ThermalControlRecoder::setCloudModel(std::map<int, ThermalConfig, std::greater<int>,
   std::allocator<std::pair<int const, ThermalConfig> > >&) */

void __thiscall ThermalControlRecoder::setCloudModel(ThermalControlRecoder *this,map *param_1)

{
  if ((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
       *)(this + 0x30) !=
      (__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
       *)param_1) {
    std::
    __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,ThermalConfig>,std::__tree_node<std::__value_type<int,ThermalConfig>,void*>*,long>>
              ((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
                *)(this + 0x30),*(undefined8 *)param_1,param_1 + 8);
    return;
  }
  return;
}

