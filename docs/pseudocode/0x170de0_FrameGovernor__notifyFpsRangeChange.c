
/* FrameGovernor::notifyFpsRangeChange(Range&) */

void __thiscall FrameGovernor::notifyFpsRangeChange(FrameGovernor *this,Range *param_1)

{
  __tree_node_base *p_Var1;
  int iVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  long *plVar7;
  long lVar8;
  __tree_node_base *p_Var9;
  
  std::recursive_mutex::lock();
  if (*(int *)(this + 0x18) != *(int *)param_1) {
    p_Var6 = (__tree_node_base *)(this + 0xa8);
    p_Var4 = *(__tree_node_base **)p_Var6;
    p_Var5 = p_Var4;
    p_Var9 = p_Var6;
    if (p_Var4 != (__tree_node_base *)0x0) {
      do {
        if (1 < *(int *)(p_Var5 + 0x1c)) {
          p_Var9 = p_Var5;
        }
        p_Var1 = p_Var5 + (ulong)(*(int *)(p_Var5 + 0x1c) < 2) * 8;
        p_Var5 = *(__tree_node_base **)p_Var1;
      } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
      if ((p_Var9 != p_Var6) && (*(int *)(p_Var9 + 0x1c) < 3)) {
        plVar3 = *(long **)(p_Var9 + 8);
        if (*(long **)(p_Var9 + 8) == (long *)0x0) {
          p_Var5 = p_Var9 + 0x10;
          plVar7 = *(long **)p_Var5;
          if ((__tree_node_base *)*plVar7 != p_Var9) {
            do {
              lVar8 = *(long *)p_Var5;
              p_Var5 = (__tree_node_base *)(lVar8 + 0x10);
              plVar7 = *(long **)p_Var5;
            } while (*plVar7 != lVar8);
          }
        }
        else {
          do {
            plVar7 = plVar3;
            plVar3 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
        if (*(__tree_node_base **)(this + 0xa0) == p_Var9) {
          *(long **)(this + 0xa0) = plVar7;
        }
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
        std::__tree_remove<std::__tree_node_base<void*>*>(p_Var4,p_Var9);
        operator_delete(p_Var9);
      }
    }
  }
  p_Var9 = (__tree_node_base *)(this + 0xa8);
  p_Var5 = *(__tree_node_base **)p_Var9;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < 0) {
    p_Var6 = p_Var5;
    p_Var4 = p_Var9;
    if (p_Var5 != (__tree_node_base *)0x0) {
      do {
        if (0 < *(int *)(p_Var6 + 0x1c)) {
          p_Var4 = p_Var6;
        }
        p_Var1 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < 1) * 8;
        p_Var6 = *(__tree_node_base **)p_Var1;
      } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
      if ((p_Var4 != p_Var9) && (*(int *)(p_Var4 + 0x1c) < 2)) {
        plVar3 = *(long **)(p_Var4 + 8);
        if (*(long **)(p_Var4 + 8) == (long *)0x0) {
          p_Var9 = p_Var4 + 0x10;
          plVar7 = *(long **)p_Var9;
          if ((__tree_node_base *)*plVar7 != p_Var4) {
            do {
              lVar8 = *(long *)p_Var9;
              p_Var9 = (__tree_node_base *)(lVar8 + 0x10);
              plVar7 = *(long **)p_Var9;
            } while (*plVar7 != lVar8);
          }
        }
        else {
          do {
            plVar7 = plVar3;
            plVar3 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
        if (*(__tree_node_base **)(this + 0xa0) == p_Var4) {
          *(long **)(this + 0xa0) = plVar7;
        }
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
        std::__tree_remove<std::__tree_node_base<void*>*>(p_Var5,p_Var4);
        operator_delete(p_Var4);
      }
    }
  }
  else {
    if (p_Var5 == (__tree_node_base *)0x0) {
      p_Var5 = *(__tree_node_base **)p_Var9;
      p_Var4 = p_Var9;
    }
    else {
      p_Var4 = (__tree_node_base *)(this + 0xa8);
      do {
        while (p_Var9 = p_Var5, 1 < *(int *)(p_Var9 + 0x1c)) {
          p_Var5 = *(__tree_node_base **)p_Var9;
          p_Var4 = p_Var9;
          if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
            p_Var5 = *(__tree_node_base **)p_Var9;
            goto joined_r0x00170f24;
          }
        }
        if (*(int *)(p_Var9 + 0x1c) == 1) break;
        p_Var4 = p_Var9 + 8;
        p_Var5 = *(__tree_node_base **)p_Var4;
      } while (*(__tree_node_base **)p_Var4 != (__tree_node_base *)0x0);
      p_Var5 = *(__tree_node_base **)p_Var4;
    }
joined_r0x00170f24:
    if (p_Var5 == (__tree_node_base *)0x0) {
      p_Var5 = operator_new(0x28);
      *(undefined8 *)p_Var5 = 0;
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(__tree_node_base **)(p_Var5 + 0x10) = p_Var9;
      *(undefined8 *)(p_Var5 + 0x1c) = 1;
      *(__tree_node_base **)p_Var4 = p_Var5;
      p_Var9 = p_Var5;
      if (**(long **)(this + 0xa0) != 0) {
        *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
        p_Var9 = *(__tree_node_base **)p_Var4;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xa8),p_Var9);
      *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
    }
    *(int *)(p_Var5 + 0x20) = iVar2;
  }
  notifyTemp(this,*(float *)(this + 0x8c));
  std::recursive_mutex::unlock();
  return;
}

