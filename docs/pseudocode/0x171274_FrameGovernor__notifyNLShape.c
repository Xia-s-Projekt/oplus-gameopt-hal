
/* FrameGovernor::notifyNLShape(std::map<int, int, std::less<int>, std::allocator<std::pair<int
   const, int> > >&) */

void __thiscall FrameGovernor::notifyNLShape(FrameGovernor *this,map *param_1)

{
  __tree_node_base *p_Var1;
  long *plVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  long *plVar5;
  __tree_node_base *p_Var6;
  long lVar7;
  __tree_node_base *p_Var8;
  
  std::recursive_mutex::lock();
  if ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
       *)(this + 0x70) !=
      (__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
       *)param_1) {
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(this + 0x70),*(undefined8 *)param_1,param_1 + 8);
  }
  p_Var4 = (__tree_node_base *)(this + 0xa8);
  p_Var3 = *(__tree_node_base **)p_Var4;
  p_Var6 = p_Var3;
  p_Var8 = p_Var4;
  if (p_Var3 != (__tree_node_base *)0x0) {
    do {
      if (2 < *(int *)(p_Var6 + 0x1c)) {
        p_Var8 = p_Var6;
      }
      p_Var1 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < 3) * 8;
      p_Var6 = *(__tree_node_base **)p_Var1;
    } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
    if ((p_Var8 != p_Var4) && (*(int *)(p_Var8 + 0x1c) < 4)) {
      plVar2 = *(long **)(p_Var8 + 8);
      if (*(long **)(p_Var8 + 8) == (long *)0x0) {
        p_Var6 = p_Var8 + 0x10;
        plVar5 = *(long **)p_Var6;
        if ((__tree_node_base *)*plVar5 != p_Var8) {
          do {
            lVar7 = *(long *)p_Var6;
            p_Var6 = (__tree_node_base *)(lVar7 + 0x10);
            plVar5 = *(long **)p_Var6;
          } while (*plVar5 != lVar7);
        }
      }
      else {
        do {
          plVar5 = plVar2;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      if (*(__tree_node_base **)(this + 0xa0) == p_Var8) {
        *(long **)(this + 0xa0) = plVar5;
      }
      *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
      std::__tree_remove<std::__tree_node_base<void*>*>(p_Var3,p_Var8);
      operator_delete(p_Var8);
    }
  }
  notifyTemp(this,*(float *)(this + 0x8c));
  std::recursive_mutex::unlock();
  return;
}

