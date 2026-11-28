
/* FreqGovernor::notifyFreqLimitChange(std::map<CLUSTERS, CpuFreq, std::less<CLUSTERS>,
   std::allocator<std::pair<CLUSTERS const, CpuFreq> > >&) */

void __thiscall FreqGovernor::notifyFreqLimitChange(FreqGovernor *this,map *param_1)

{
  if ((__tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
       *)(this + 0xd8) !=
      (__tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
       *)param_1) {
    std::
    __tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<CLUSTERS,CpuFreq>,std::__tree_node<std::__value_type<CLUSTERS,CpuFreq>,void*>*,long>>
              ((__tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
                *)(this + 0xd8),*(undefined8 *)param_1,param_1 + 8);
  }
  notifyFreqLimitChange(this);
  return;
}

