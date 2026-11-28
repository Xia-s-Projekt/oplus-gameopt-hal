
/* FreqGovernor::notifyCoreControlChange(std::map<int, Range, std::less<int>,
   std::allocator<std::pair<int const, Range> > >&) */

void __thiscall FreqGovernor::notifyCoreControlChange(FreqGovernor *this,map *param_1)

{
  if ((__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
       *)(this + 0xf0) !=
      (__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
       *)param_1) {
    std::
    __tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,Range>,std::__tree_node<std::__value_type<int,Range>,void*>*,long>>
              ((__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
                *)(this + 0xf0),*(undefined8 *)param_1,param_1 + 8);
  }
  notifyCoreControlChange();
  return;
}

