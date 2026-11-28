
/* SceneCenter::notifySceneChange(SCENETYPE, int) */

void __thiscall SceneCenter::notifySceneChange(SceneCenter *this,int param_2,int param_3)

{
  SceneCenter *pSVar1;
  __tree_node_base _Var2;
  long lVar3;
  SceneCenter *pSVar4;
  SceneCenter *pSVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  SceneCenter *pSVar9;
  SceneCenter *pSVar10;
  SceneCenter *pSVar11;
  __tree_node_base *p_Var12;
  __tree_node_base *local_80;
  __tree_node_base *local_78;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pSVar9 = *(SceneCenter **)(this + 0x160);
  pSVar11 = this + 0x160;
  pSVar10 = pSVar11;
  pSVar5 = pSVar9;
  if (pSVar9 == (SceneCenter *)0x0) {
LAB_0015cbfc:
    pSVar10 = pSVar11;
  }
  else {
    do {
      if (param_2 <= *(int *)(pSVar5 + 0x1c)) {
        pSVar10 = pSVar5;
      }
      pSVar4 = pSVar5 + (ulong)(*(int *)(pSVar5 + 0x1c) < param_2) * 8;
      pSVar5 = *(SceneCenter **)pSVar4;
    } while (*(SceneCenter **)pSVar4 != (SceneCenter *)0x0);
    if ((pSVar10 == pSVar11) || (param_2 < *(int *)(pSVar10 + 0x1c))) goto LAB_0015cbfc;
  }
  if ((param_3 < 0) && (pSVar10 == pSVar11)) goto LAB_0015cfc4;
  pSVar10 = pSVar11;
  pSVar5 = pSVar9;
  if (pSVar9 == (SceneCenter *)0x0) {
LAB_0015cd24:
    p_Var8 = *(__tree_node_base **)pSVar11;
    pSVar10 = pSVar11;
  }
  else {
    do {
      if (param_2 <= *(int *)(pSVar5 + 0x1c)) {
        pSVar10 = pSVar5;
      }
      pSVar4 = pSVar5 + (ulong)(*(int *)(pSVar5 + 0x1c) < param_2) * 8;
      pSVar5 = *(SceneCenter **)pSVar4;
    } while (*(SceneCenter **)pSVar4 != (SceneCenter *)0x0);
    if ((pSVar10 != pSVar11) && (*(int *)(pSVar10 + 0x1c) <= param_2)) {
      pSVar10 = this + 0x160;
      do {
        pSVar5 = pSVar9;
        if (param_2 < *(int *)(pSVar5 + 0x1c)) {
          pSVar9 = *(SceneCenter **)pSVar5;
          pSVar10 = pSVar5;
        }
        else {
          if (param_2 <= *(int *)(pSVar5 + 0x1c)) break;
          pSVar10 = pSVar5 + 8;
          pSVar9 = *(SceneCenter **)pSVar10;
        }
      } while (pSVar9 != (SceneCenter *)0x0);
      p_Var8 = *(__tree_node_base **)pSVar10;
      if (p_Var8 == (__tree_node_base *)0x0) {
        p_Var8 = operator_new(0x28);
        *(int *)(p_Var8 + 0x1c) = param_2;
        *(undefined4 *)(p_Var8 + 0x20) = 0;
        *(undefined8 *)p_Var8 = 0;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(SceneCenter **)(p_Var8 + 0x10) = pSVar5;
        *(__tree_node_base **)pSVar10 = p_Var8;
        p_Var12 = p_Var8;
        if (**(long **)(this + 0x158) != 0) {
          *(long *)(this + 0x158) = **(long **)(this + 0x158);
          p_Var12 = *(__tree_node_base **)pSVar10;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x160),p_Var12);
        *(long *)(this + 0x168) = *(long *)(this + 0x168) + 1;
      }
      if (*(int *)(p_Var8 + 0x20) == param_3) goto LAB_0015cfc4;
      pSVar9 = *(SceneCenter **)pSVar11;
    }
    if (pSVar9 == (SceneCenter *)0x0) goto LAB_0015cd24;
    pSVar10 = this + 0x160;
    do {
      while (pSVar11 = pSVar9, param_2 < *(int *)(pSVar11 + 0x1c)) {
        pSVar9 = *(SceneCenter **)pSVar11;
        pSVar10 = pSVar11;
        if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
          p_Var8 = *(__tree_node_base **)pSVar11;
          goto joined_r0x0015cd1c;
        }
      }
      if (param_2 <= *(int *)(pSVar11 + 0x1c)) break;
      pSVar10 = pSVar11 + 8;
      pSVar9 = *(SceneCenter **)pSVar10;
    } while (*(SceneCenter **)pSVar10 != (SceneCenter *)0x0);
    p_Var8 = *(__tree_node_base **)pSVar10;
  }
joined_r0x0015cd1c:
  if (p_Var8 == (__tree_node_base *)0x0) {
    p_Var8 = operator_new(0x28);
    *(int *)(p_Var8 + 0x1c) = param_2;
    *(undefined4 *)(p_Var8 + 0x20) = 0;
    *(undefined8 *)p_Var8 = 0;
    *(undefined8 *)(p_Var8 + 8) = 0;
    *(SceneCenter **)(p_Var8 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar10 = p_Var8;
    p_Var12 = p_Var8;
    if (**(long **)(this + 0x158) != 0) {
      *(long *)(this + 0x158) = **(long **)(this + 0x158);
      p_Var12 = *(__tree_node_base **)pSVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x160),p_Var12);
    *(long *)(this + 0x168) = *(long *)(this + 0x168) + 1;
  }
  *(int *)(p_Var8 + 0x20) = param_3;
  local_78 = (__tree_node_base *)0x0;
  local_70 = 0;
  pSVar11 = *(SceneCenter **)(this + 0x140);
  local_80 = (__tree_node_base *)&local_78;
  if (pSVar11 != this + 0x148) {
    do {
      pSVar4 = pSVar11 + 0x30;
      pSVar9 = *(SceneCenter **)pSVar4;
      pSVar10 = pSVar4;
      pSVar5 = pSVar9;
      if (pSVar9 == (SceneCenter *)0x0) {
LAB_0015ce38:
        pSVar10 = *(SceneCenter **)(pSVar11 + 8);
      }
      else {
        do {
          if (param_2 <= *(int *)(pSVar5 + 0x1c)) {
            pSVar10 = pSVar5;
          }
          pSVar1 = pSVar5 + (ulong)(*(int *)(pSVar5 + 0x1c) < param_2) * 8;
          pSVar5 = *(SceneCenter **)pSVar1;
        } while (*(SceneCenter **)pSVar1 != (SceneCenter *)0x0);
        if ((pSVar10 == pSVar4) || (param_2 < *(int *)(pSVar10 + 0x1c))) goto LAB_0015ce38;
        pSVar10 = pSVar11 + 0x30;
        do {
          pSVar5 = pSVar9;
          if (param_2 < *(int *)(pSVar5 + 0x1c)) {
            pSVar9 = *(SceneCenter **)pSVar5;
            pSVar10 = pSVar5;
          }
          else {
            if (param_2 <= *(int *)(pSVar5 + 0x1c)) break;
            pSVar10 = pSVar5 + 8;
            pSVar9 = *(SceneCenter **)pSVar10;
          }
        } while (pSVar9 != (SceneCenter *)0x0);
        if (*(long *)pSVar10 == 0) {
          p_Var12 = operator_new(0x28);
          *(int *)(p_Var12 + 0x1c) = param_2;
          p_Var12[0x20] = (__tree_node_base)0x0;
          *(undefined8 *)p_Var12 = 0;
          *(undefined8 *)(p_Var12 + 8) = 0;
          *(SceneCenter **)(p_Var12 + 0x10) = pSVar5;
          *(__tree_node_base **)pSVar10 = p_Var12;
          p_Var8 = p_Var12;
          if (**(long **)(pSVar11 + 0x28) != 0) {
            *(long *)(pSVar11 + 0x28) = **(long **)(pSVar11 + 0x28);
            p_Var8 = *(__tree_node_base **)pSVar10;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(pSVar11 + 0x30),p_Var8);
          *(long *)(pSVar11 + 0x38) = *(long *)(pSVar11 + 0x38) + 1;
          _Var2 = p_Var12[0x20];
        }
        else {
          _Var2 = *(__tree_node_base *)(*(long *)pSVar10 + 0x20);
        }
        if (_Var2 == (__tree_node_base)0x0) goto LAB_0015ce38;
        p_Var8 = (__tree_node_base *)&local_78;
        p_Var12 = (__tree_node_base *)&local_78;
        if (local_78 != (__tree_node_base *)0x0) {
          p_Var7 = local_78;
          do {
            while (p_Var8 = p_Var7, *(int *)(pSVar11 + 0x20) < *(int *)(p_Var8 + 0x1c)) {
              p_Var7 = *(__tree_node_base **)p_Var8;
              p_Var12 = p_Var8;
              if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                p_Var7 = *(__tree_node_base **)p_Var8;
                goto joined_r0x0015cf00;
              }
            }
            if (*(int *)(pSVar11 + 0x20) <= *(int *)(p_Var8 + 0x1c)) break;
            p_Var12 = p_Var8 + 8;
            p_Var7 = *(__tree_node_base **)p_Var12;
          } while (*(__tree_node_base **)p_Var12 != (__tree_node_base *)0x0);
        }
        p_Var7 = *(__tree_node_base **)p_Var12;
joined_r0x0015cf00:
        if (p_Var7 == (__tree_node_base *)0x0) {
          p_Var7 = operator_new(0x28);
          *(undefined4 *)(p_Var7 + 0x1c) = *(undefined4 *)(pSVar11 + 0x20);
          p_Var7[0x20] = (__tree_node_base)0x0;
          *(undefined8 *)p_Var7 = 0;
          *(undefined8 *)(p_Var7 + 8) = 0;
          *(__tree_node_base **)(p_Var7 + 0x10) = p_Var8;
          *(__tree_node_base **)p_Var12 = p_Var7;
          p_Var8 = p_Var7;
          if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
            p_Var8 = *(__tree_node_base **)p_Var12;
            local_80 = *(__tree_node_base **)local_80;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_78,p_Var8);
          local_70 = local_70 + 1;
        }
        p_Var7[0x20] = (__tree_node_base)0x1;
        pSVar10 = *(SceneCenter **)(pSVar11 + 8);
      }
      if (pSVar10 == (SceneCenter *)0x0) {
        pSVar10 = pSVar11 + 0x10;
        pSVar9 = *(SceneCenter **)pSVar10;
        if (*(SceneCenter **)pSVar9 != pSVar11) {
          do {
            lVar6 = *(long *)pSVar10;
            pSVar10 = (SceneCenter *)(lVar6 + 0x10);
            pSVar9 = *(SceneCenter **)pSVar10;
          } while (*(long *)pSVar9 != lVar6);
        }
      }
      else {
        do {
          pSVar9 = pSVar10;
          pSVar10 = *(SceneCenter **)pSVar9;
        } while (*(SceneCenter **)pSVar9 != (SceneCenter *)0x0);
      }
      pSVar11 = pSVar9;
    } while (pSVar9 != this + 0x148);
    if (local_70 != 0) {
      updateModel(this,(map *)&local_80);
    }
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_80,(__tree_node *)local_78);
LAB_0015cfc4:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

