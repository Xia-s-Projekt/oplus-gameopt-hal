
/* ThermalControlRecoder::setClusterMap(std::map<int, CLUSTERS, std::less<int>,
   std::allocator<std::pair<int const, CLUSTERS> > >&) */

void __thiscall ThermalControlRecoder::setClusterMap(ThermalControlRecoder *this,map *param_1)

{
  map *pmVar1;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *this_00;
  __tree_node_base *p_Var2;
  map *pmVar3;
  long lVar4;
  ThermalControlRecoder *pTVar5;
  __tree_node_base *p_Var6;
  ThermalControlRecoder *pTVar7;
  ThermalControlRecoder *pTVar8;
  map *pmVar9;
  undefined4 uVar10;
  ThermalControlRecoder *pTVar11;
  int iVar12;
  
  if ((__tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
       *)(this + 0x48) !=
      (__tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
       *)param_1) {
    std::
    __tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,CLUSTERS>,std::__tree_node<std::__value_type<int,CLUSTERS>,void*>*,long>>
              ((__tree<std::__value_type<int,CLUSTERS>,std::__map_value_compare<int,std::__value_type<int,CLUSTERS>,std::less<int>,true>,std::allocator<std::__value_type<int,CLUSTERS>>>
                *)(this + 0x48),*(undefined8 *)param_1,param_1 + 8);
  }
  pTVar5 = this + 0x68;
  this_00 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x60);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy(this_00,*(__tree_node **)pTVar5);
  *(ThermalControlRecoder **)(this + 0x60) = pTVar5;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  pmVar9 = *(map **)param_1;
  if (pmVar9 == param_1 + 8) {
    return;
  }
  uVar10 = *(undefined4 *)(pmVar9 + 0x1c);
  iVar12 = *(int *)(pmVar9 + 0x20);
  pTVar7 = pTVar5;
  pTVar11 = pTVar5;
  do {
    p_Var6 = *(__tree_node_base **)pTVar11;
    pmVar1 = pmVar9;
joined_r0x001cf01c:
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(0x28);
      *(int *)(p_Var6 + 0x1c) = iVar12;
      *(undefined4 *)(p_Var6 + 0x20) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(ThermalControlRecoder **)(p_Var6 + 0x10) = pTVar7;
      *(__tree_node_base **)pTVar11 = p_Var6;
      p_Var2 = p_Var6;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var2 = *(__tree_node_base **)pTVar11;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x68),p_Var2);
      *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
    }
    *(undefined4 *)(p_Var6 + 0x20) = uVar10;
    pmVar3 = *(map **)(pmVar1 + 8);
    if (*(map **)(pmVar1 + 8) == (map *)0x0) {
      pmVar3 = pmVar1 + 0x10;
      pmVar9 = *(map **)pmVar3;
      if (*(map **)pmVar9 != pmVar1) {
        do {
          lVar4 = *(long *)pmVar3;
          pmVar3 = (map *)(lVar4 + 0x10);
          pmVar9 = *(map **)pmVar3;
        } while (*(long *)pmVar9 != lVar4);
      }
    }
    else {
      do {
        pmVar9 = pmVar3;
        pmVar3 = *(map **)pmVar9;
      } while (*(map **)pmVar9 != (map *)0x0);
    }
    if (pmVar9 == param_1 + 8) {
      return;
    }
    uVar10 = *(undefined4 *)(pmVar9 + 0x1c);
    iVar12 = *(int *)(pmVar9 + 0x20);
    pTVar8 = *(ThermalControlRecoder **)pTVar5;
    pTVar11 = pTVar5;
    pTVar7 = pTVar5;
    while (pTVar8 != (ThermalControlRecoder *)0x0) {
      while (pTVar7 = pTVar8, iVar12 < *(int *)(pTVar7 + 0x1c)) {
        pTVar8 = *(ThermalControlRecoder **)pTVar7;
        pTVar11 = pTVar7;
        if (*(ThermalControlRecoder **)pTVar7 == (ThermalControlRecoder *)0x0) {
          p_Var6 = *(__tree_node_base **)pTVar7;
          pmVar1 = pmVar9;
          goto joined_r0x001cf01c;
        }
      }
      if (iVar12 <= *(int *)(pTVar7 + 0x1c)) break;
      pTVar11 = pTVar7 + 8;
      pTVar8 = *(ThermalControlRecoder **)pTVar11;
    }
  } while( true );
}

