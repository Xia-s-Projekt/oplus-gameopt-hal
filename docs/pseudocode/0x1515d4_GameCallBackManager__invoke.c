
/* GameCallBackManager::invoke(std::string const&, CALLBACKTYPE) */

undefined8 __thiscall
GameCallBackManager::invoke(GameCallBackManager *this,string *param_1,int param_3)

{
  GameCallBackManager *pGVar1;
  long lVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  GameCallBackManager *pGVar5;
  __tree_node_base *p_Var6;
  GameCallBackManager *pGVar7;
  GameCallBackManager *pGVar8;
  GameCallBackManager *pGVar9;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  pGVar7 = this + 0x78;
  pGVar8 = *(GameCallBackManager **)pGVar7;
  pGVar9 = pGVar7;
  pGVar5 = pGVar8;
  if (pGVar8 != (GameCallBackManager *)0x0) {
    do {
      if (param_3 <= *(int *)(pGVar5 + 0x20)) {
        pGVar9 = pGVar5;
      }
      pGVar1 = pGVar5 + (ulong)(*(int *)(pGVar5 + 0x20) < param_3) * 8;
      pGVar5 = *(GameCallBackManager **)pGVar1;
    } while (*(GameCallBackManager **)pGVar1 != (GameCallBackManager *)0x0);
    if ((pGVar9 != pGVar7) && (*(int *)(pGVar9 + 0x20) <= param_3)) {
      pGVar9 = this + 0x78;
      do {
        pGVar5 = pGVar8;
        if (param_3 < *(int *)(pGVar5 + 0x20)) {
          pGVar8 = *(GameCallBackManager **)pGVar5;
          pGVar9 = pGVar5;
        }
        else {
          if (param_3 <= *(int *)(pGVar5 + 0x20)) break;
          pGVar9 = pGVar5 + 8;
          pGVar8 = *(GameCallBackManager **)pGVar9;
        }
      } while (pGVar8 != (GameCallBackManager *)0x0);
      p_Var6 = *(__tree_node_base **)pGVar9;
      if (p_Var6 == (__tree_node_base *)0x0) {
        p_Var6 = operator_new(0x60);
        *(int *)(p_Var6 + 0x20) = param_3;
        *(undefined8 *)(p_Var6 + 0x50) = 0;
        *(undefined8 *)p_Var6 = 0;
        *(undefined8 *)(p_Var6 + 8) = 0;
        *(GameCallBackManager **)(p_Var6 + 0x10) = pGVar5;
        *(__tree_node_base **)pGVar9 = p_Var6;
        p_Var4 = p_Var6;
        if (**(long **)(this + 0x70) != 0) {
          *(long *)(this + 0x70) = **(long **)(this + 0x70);
          p_Var4 = *(__tree_node_base **)pGVar9;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x78),p_Var4);
        *(long *)(this + 0x80) = *(long *)(this + 0x80) + 1;
      }
      if (*(long *)(p_Var6 + 0x50) != 0) {
        if (*(GameCallBackManager **)pGVar7 == (GameCallBackManager *)0x0) {
          p_Var6 = *(__tree_node_base **)pGVar7;
          pGVar9 = pGVar7;
        }
        else {
          pGVar8 = *(GameCallBackManager **)pGVar7;
          pGVar9 = this + 0x78;
LAB_00151740:
          do {
            pGVar7 = pGVar8;
            if (*(int *)(pGVar7 + 0x20) <= param_3) {
              if (*(int *)(pGVar7 + 0x20) < param_3) {
                pGVar9 = pGVar7 + 8;
                pGVar8 = *(GameCallBackManager **)pGVar9;
                if (*(GameCallBackManager **)pGVar9 != (GameCallBackManager *)0x0)
                goto LAB_00151740;
              }
              p_Var6 = *(__tree_node_base **)pGVar9;
              goto joined_r0x00151798;
            }
            pGVar8 = *(GameCallBackManager **)pGVar7;
            pGVar9 = pGVar7;
          } while (*(GameCallBackManager **)pGVar7 != (GameCallBackManager *)0x0);
          p_Var6 = *(__tree_node_base **)pGVar7;
        }
joined_r0x00151798:
        if (p_Var6 == (__tree_node_base *)0x0) {
          p_Var6 = operator_new(0x60);
          *(int *)(p_Var6 + 0x20) = param_3;
          *(undefined8 *)(p_Var6 + 0x50) = 0;
          *(undefined8 *)p_Var6 = 0;
          *(undefined8 *)(p_Var6 + 8) = 0;
          *(GameCallBackManager **)(p_Var6 + 0x10) = pGVar7;
          *(__tree_node_base **)pGVar9 = p_Var6;
          p_Var4 = p_Var6;
          if (**(long **)(this + 0x70) != 0) {
            *(long *)(this + 0x70) = **(long **)(this + 0x70);
            p_Var4 = *(__tree_node_base **)pGVar9;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x78),p_Var4);
          *(long *)(this + 0x80) = *(long *)(this + 0x80) + 1;
        }
        std::string::string(local_70,param_1);
        plVar3 = *(long **)(p_Var6 + 0x50);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_70);
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
      }
      goto LAB_00151660;
    }
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GameCallBackManager","not register callback %d",param_3);
  }
LAB_00151660:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

