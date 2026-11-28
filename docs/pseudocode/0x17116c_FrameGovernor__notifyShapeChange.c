
/* FrameGovernor::notifyShapeChange(std::vector<Line, std::allocator<Line> >&) */

void __thiscall FrameGovernor::notifyShapeChange(FrameGovernor *this,vector *param_1)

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
  if ((vector<Line,std::allocator<Line>> *)(this + 0x28) !=
      (vector<Line,std::allocator<Line>> *)param_1) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(this + 0x28),*(Line **)param_1,
               *(Line **)(param_1 + 8));
  }
  p_Var4 = (__tree_node_base *)(this + 0xa8);
  p_Var3 = *(__tree_node_base **)p_Var4;
  p_Var6 = p_Var3;
  p_Var8 = p_Var4;
  if (p_Var3 != (__tree_node_base *)0x0) {
    do {
      if (1 < *(int *)(p_Var6 + 0x1c)) {
        p_Var8 = p_Var6;
      }
      p_Var1 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < 2) * 8;
      p_Var6 = *(__tree_node_base **)p_Var1;
    } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
    if ((p_Var8 != p_Var4) && (*(int *)(p_Var8 + 0x1c) < 3)) {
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

