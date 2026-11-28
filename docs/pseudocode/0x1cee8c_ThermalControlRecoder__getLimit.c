
/* ThermalControlRecoder::getLimit(ThermalConfig&, int, bool) */

undefined4 __thiscall
ThermalControlRecoder::getLimit
          (ThermalControlRecoder *this,ThermalConfig *param_1,int param_2,bool param_3)

{
  ThermalControlRecoder *pTVar1;
  ThermalControlRecoder *pTVar2;
  ThermalControlRecoder *pTVar3;
  
  if (*(long *)(this + 0x40) == 0) {
    if (param_3) {
      pTVar1 = this + 0x20;
      pTVar2 = *(ThermalControlRecoder **)pTVar1;
      pTVar3 = pTVar1;
      if (pTVar2 == (ThermalControlRecoder *)0x0) {
        return 0xfffff554;
      }
      do {
        if (*(int *)(pTVar2 + 0x20) <= param_2) {
          pTVar3 = pTVar2;
        }
        pTVar2 = *(ThermalControlRecoder **)
                  (pTVar2 + (ulong)(param_2 < *(int *)(pTVar2 + 0x20)) * 8);
      } while (pTVar2 != (ThermalControlRecoder *)0x0);
    }
    else {
      pTVar1 = this + 8;
      pTVar2 = *(ThermalControlRecoder **)pTVar1;
      pTVar3 = pTVar1;
      if (pTVar2 == (ThermalControlRecoder *)0x0) {
        return 0xfffff554;
      }
      do {
        if (*(int *)(pTVar2 + 0x20) <= param_2) {
          pTVar3 = pTVar2;
        }
        pTVar2 = *(ThermalControlRecoder **)
                  (pTVar2 + (ulong)(param_2 < *(int *)(pTVar2 + 0x20)) * 8);
      } while (pTVar2 != (ThermalControlRecoder *)0x0);
    }
  }
  else {
    pTVar1 = this + 0x38;
    pTVar2 = *(ThermalControlRecoder **)pTVar1;
    pTVar3 = pTVar1;
    if (pTVar2 == (ThermalControlRecoder *)0x0) {
      return 0xfffff554;
    }
    do {
      if (*(int *)(pTVar2 + 0x20) <= param_2) {
        pTVar3 = pTVar2;
      }
      pTVar2 = *(ThermalControlRecoder **)(pTVar2 + (ulong)(param_2 < *(int *)(pTVar2 + 0x20)) * 8);
    } while (pTVar2 != (ThermalControlRecoder *)0x0);
  }
  if (pTVar3 == pTVar1) {
    return 0xfffff554;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(pTVar3 + 0x28);
  if (pTVar3 + 0x28 != (ThermalControlRecoder *)param_1) {
    std::
    __tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,CLUSTERS>,std::__tree_node<std::__value_type<int,CLUSTERS>,void*>*,long>>
              ((__tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
                *)(param_1 + 8),*(undefined8 *)(pTVar3 + 0x30),pTVar3 + 0x38);
  }
  return *(undefined4 *)(pTVar3 + 0x20);
}

