
/* GameCallBackManager::addCallBack(std::function<void (std::string)>, CALLBACKTYPE) */

void __thiscall
GameCallBackManager::addCallBack(GameCallBackManager *this,long *param_2,int param_3)

{
  GameCallBackManager *pGVar1;
  long lVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  GameCallBackManager *pGVar5;
  code *pcVar6;
  GameCallBackManager *pGVar7;
  __tree_node_base *p_Var8;
  GameCallBackManager *pGVar9;
  GameCallBackManager *pGVar10;
  __value_func<void()> a_Stack_90 [32];
  long *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  pGVar5 = this + 0x90;
  pGVar9 = *(GameCallBackManager **)pGVar5;
  pGVar10 = pGVar5;
  pGVar7 = pGVar9;
  if (pGVar9 != (GameCallBackManager *)0x0) {
    do {
      if (param_3 <= *(int *)(pGVar7 + 0x1c)) {
        pGVar10 = pGVar7;
      }
      pGVar1 = pGVar7 + (ulong)(*(int *)(pGVar7 + 0x1c) < param_3) * 8;
      pGVar7 = *(GameCallBackManager **)pGVar1;
    } while (*(GameCallBackManager **)pGVar1 != (GameCallBackManager *)0x0);
    if ((pGVar10 != pGVar5) && (*(int *)(pGVar10 + 0x1c) <= param_3)) {
      pGVar10 = this + 0x90;
      do {
        pGVar7 = pGVar9;
        if (param_3 < *(int *)(pGVar7 + 0x1c)) {
          pGVar9 = *(GameCallBackManager **)pGVar7;
          pGVar10 = pGVar7;
        }
        else {
          if (param_3 <= *(int *)(pGVar7 + 0x1c)) break;
          pGVar10 = pGVar7 + 8;
          pGVar9 = *(GameCallBackManager **)pGVar10;
        }
      } while (pGVar9 != (GameCallBackManager *)0x0);
      p_Var8 = *(__tree_node_base **)pGVar10;
      if (p_Var8 == (__tree_node_base *)0x0) {
        p_Var8 = operator_new(0x28);
        *(int *)(p_Var8 + 0x1c) = param_3;
        p_Var8[0x20] = (__tree_node_base)0x0;
        *(undefined8 *)p_Var8 = 0;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(GameCallBackManager **)(p_Var8 + 0x10) = pGVar7;
        *(__tree_node_base **)pGVar10 = p_Var8;
        p_Var4 = p_Var8;
        if (**(long **)(this + 0x88) != 0) {
          *(long *)(this + 0x88) = **(long **)(this + 0x88);
          p_Var4 = *(__tree_node_base **)pGVar10;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x90),p_Var4);
        *(long *)(this + 0x98) = *(long *)(this + 0x98) + 1;
      }
      if (p_Var8[0x20] != (__tree_node_base)0x0) {
        pGVar9 = this + 0x78;
        pGVar10 = pGVar9;
        if (*(GameCallBackManager **)pGVar9 != (GameCallBackManager *)0x0) {
          pGVar10 = this + 0x78;
          pGVar7 = *(GameCallBackManager **)pGVar9;
          do {
            while (pGVar5 = pGVar7, pGVar9 = pGVar5, param_3 < *(int *)(pGVar5 + 0x20)) {
              pGVar10 = pGVar5;
              pGVar7 = *(GameCallBackManager **)pGVar5;
              if (*(GameCallBackManager **)pGVar5 == (GameCallBackManager *)0x0) {
                p_Var8 = *(__tree_node_base **)pGVar5;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_00151518;
                goto LAB_001514b8;
              }
            }
            if (param_3 <= *(int *)(pGVar5 + 0x20)) break;
            pGVar10 = pGVar5 + 8;
            pGVar7 = *(GameCallBackManager **)pGVar10;
          } while (*(GameCallBackManager **)pGVar10 != (GameCallBackManager *)0x0);
        }
        pGVar5 = pGVar10;
        p_Var8 = *(__tree_node_base **)pGVar5;
        if (p_Var8 == (__tree_node_base *)0x0) {
LAB_001514b8:
          p_Var8 = operator_new(0x60);
          *(int *)(p_Var8 + 0x20) = param_3;
          *(undefined8 *)(p_Var8 + 0x50) = 0;
          *(undefined8 *)p_Var8 = 0;
          *(undefined8 *)(p_Var8 + 8) = 0;
          *(GameCallBackManager **)(p_Var8 + 0x10) = pGVar9;
          *(__tree_node_base **)pGVar5 = p_Var8;
          p_Var4 = p_Var8;
          if (**(long **)(this + 0x70) != 0) {
            *(long *)(this + 0x70) = **(long **)(this + 0x70);
            p_Var4 = *(__tree_node_base **)pGVar5;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x78),p_Var4);
          *(long *)(this + 0x80) = *(long *)(this + 0x80) + 1;
        }
LAB_00151518:
        plVar3 = (long *)param_2[4];
        if (plVar3 == (long *)0x0) {
          local_70 = (long *)0x0;
        }
        else if (param_2 == plVar3) {
          local_70 = (long *)a_Stack_90;
          (**(code **)(*plVar3 + 0x18))(plVar3,a_Stack_90);
        }
        else {
          local_70 = (long *)(**(code **)(*plVar3 + 0x10))();
        }
        std::__function::__value_func<void()>::swap(a_Stack_90,(__value_func *)(p_Var8 + 0x30));
        if (a_Stack_90 == (__value_func<void()> *)local_70) {
          pcVar6 = *(code **)(*local_70 + 0x20);
        }
        else {
          if (local_70 == (long *)0x0) goto LAB_00151594;
          pcVar6 = *(code **)(*local_70 + 0x28);
        }
        (*pcVar6)();
      }
    }
  }
LAB_00151594:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

