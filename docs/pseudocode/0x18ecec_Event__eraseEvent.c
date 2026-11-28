
/* Event::eraseEvent(EVENTTYPE) */

undefined8 __thiscall Event::eraseEvent(Event *this,int param_2)

{
  long *plVar1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  long lVar9;
  __tree_node_base *p_Var10;
  
  p_Var5 = (__tree_node_base *)(this + 0x38);
  p_Var3 = *(__tree_node_base **)p_Var5;
  p_Var8 = p_Var5;
  p_Var6 = p_Var3;
  if (p_Var3 != (__tree_node_base *)0x0) {
    do {
      if (param_2 <= *(int *)(p_Var6 + 0x1c)) {
        p_Var8 = p_Var6;
      }
      p_Var2 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < param_2) * 8;
      p_Var6 = *(__tree_node_base **)p_Var2;
    } while (*(__tree_node_base **)p_Var2 != (__tree_node_base *)0x0);
    if ((p_Var8 != p_Var5) && (*(int *)(p_Var8 + 0x1c) <= param_2)) {
      p_Var10 = (__tree_node_base *)(this + 0x50);
      p_Var2 = *(__tree_node_base **)p_Var10;
      p_Var8 = p_Var10;
      p_Var6 = p_Var2;
      if (p_Var2 == (__tree_node_base *)0x0) {
        return 0;
      }
      do {
        if (param_2 <= *(int *)(p_Var6 + 0x1c)) {
          p_Var8 = p_Var6;
        }
        p_Var7 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < param_2) * 8;
        p_Var6 = *(__tree_node_base **)p_Var7;
      } while (*(__tree_node_base **)p_Var7 != (__tree_node_base *)0x0);
      if ((p_Var8 != p_Var10) &&
         (p_Var7 = p_Var3, p_Var6 = p_Var5, *(int *)(p_Var8 + 0x1c) <= param_2)) {
        do {
          if (param_2 <= *(int *)(p_Var7 + 0x1c)) {
            p_Var6 = p_Var7;
          }
          p_Var8 = p_Var7 + (ulong)(*(int *)(p_Var7 + 0x1c) < param_2) * 8;
          p_Var7 = *(__tree_node_base **)p_Var8;
        } while (*(__tree_node_base **)p_Var8 != (__tree_node_base *)0x0);
        if ((p_Var6 != p_Var5) && (*(int *)(p_Var6 + 0x1c) <= param_2)) {
          plVar1 = *(long **)(p_Var6 + 8);
          if (*(long **)(p_Var6 + 8) == (long *)0x0) {
            p_Var8 = p_Var6 + 0x10;
            plVar4 = *(long **)p_Var8;
            if ((__tree_node_base *)*plVar4 != p_Var6) {
              do {
                lVar9 = *(long *)p_Var8;
                p_Var8 = (__tree_node_base *)(lVar9 + 0x10);
                plVar4 = *(long **)p_Var8;
              } while (*plVar4 != lVar9);
            }
          }
          else {
            do {
              plVar4 = plVar1;
              plVar1 = (long *)*plVar4;
            } while ((long *)*plVar4 != (long *)0x0);
          }
          if (*(__tree_node_base **)(this + 0x30) == p_Var6) {
            *(long **)(this + 0x30) = plVar4;
          }
          *(long *)(this + 0x40) = *(long *)(this + 0x40) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var3,p_Var6);
          operator_delete(p_Var6);
          p_Var2 = *(__tree_node_base **)(this + 0x50);
        }
        p_Var6 = p_Var2;
        p_Var8 = p_Var10;
        if (p_Var2 != (__tree_node_base *)0x0) {
          do {
            if (param_2 <= *(int *)(p_Var6 + 0x1c)) {
              p_Var8 = p_Var6;
            }
            p_Var3 = p_Var6 + (ulong)(*(int *)(p_Var6 + 0x1c) < param_2) * 8;
            p_Var6 = *(__tree_node_base **)p_Var3;
          } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
          if ((p_Var8 != p_Var10) && (*(int *)(p_Var8 + 0x1c) <= param_2)) {
            plVar1 = *(long **)(p_Var8 + 8);
            if (*(long **)(p_Var8 + 8) == (long *)0x0) {
              p_Var6 = p_Var8 + 0x10;
              plVar4 = *(long **)p_Var6;
              if ((__tree_node_base *)*plVar4 != p_Var8) {
                do {
                  lVar9 = *(long *)p_Var6;
                  p_Var6 = (__tree_node_base *)(lVar9 + 0x10);
                  plVar4 = *(long **)p_Var6;
                } while (*plVar4 != lVar9);
              }
            }
            else {
              do {
                plVar4 = plVar1;
                plVar1 = (long *)*plVar4;
              } while ((long *)*plVar4 != (long *)0x0);
            }
            if (*(__tree_node_base **)(this + 0x48) == p_Var8) {
              *(long **)(this + 0x48) = plVar4;
            }
            *(long *)(this + 0x58) = *(long *)(this + 0x58) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var2,p_Var8);
            operator_delete(p_Var8);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

