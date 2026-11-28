
/* GameSceneCenter::registerCallback(int, std::string const&, std::function<void (int, int)>&&) */

void __thiscall
GameSceneCenter::registerCallback
          (GameSceneCenter *this,int param_1,string *param_2,function *param_3)

{
  GameSceneCenter *pGVar1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar2;
  long *plVar3;
  __tree_node_base **pp_Var4;
  __tree_node_base *p_Var5;
  GameSceneCenter *pGVar6;
  __tree_end_node *p_Var7;
  GameSceneCenter *pGVar8;
  __tree<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>>>
  *this_01;
  __tree_node_base *p_Var9;
  __tree_node_base *p_Var10;
  GameSceneCenter *pGVar11;
  GameSceneCenter *pGVar12;
  __tree_node **local_e0;
  __tree_node *local_d8;
  undefined8 uStack_d0;
  int local_c4;
  __tree_end_node *local_c0 [2];
  void *local_b0;
  __tree_end_node **local_a0 [4];
  __tree_end_node ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_c4 = param_1;
  std::mutex::lock();
  pGVar6 = this + 0x30;
  pGVar11 = *(GameSceneCenter **)pGVar6;
  this_01 = (__tree<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>>>
             *)(this + 0x28);
  pGVar12 = pGVar6;
  pGVar8 = pGVar11;
  if (pGVar11 != (GameSceneCenter *)0x0) {
    do {
      if (param_1 <= *(int *)(pGVar8 + 0x20)) {
        pGVar12 = pGVar8;
      }
      pGVar1 = pGVar8 + (ulong)(*(int *)(pGVar8 + 0x20) < param_1) * 8;
      pGVar8 = *(GameSceneCenter **)pGVar1;
    } while (*(GameSceneCenter **)pGVar1 != (GameSceneCenter *)0x0);
    if ((pGVar12 != pGVar6) && (*(int *)(pGVar12 + 0x20) <= param_1)) {
      pGVar12 = this + 0x30;
      do {
        pGVar8 = pGVar11;
        if (param_1 < *(int *)(pGVar8 + 0x20)) {
          pGVar11 = *(GameSceneCenter **)pGVar8;
          pGVar12 = pGVar8;
        }
        else {
          if (param_1 <= *(int *)(pGVar8 + 0x20)) break;
          pGVar12 = pGVar8 + 8;
          pGVar11 = *(GameSceneCenter **)pGVar12;
        }
      } while (pGVar11 != (GameSceneCenter *)0x0);
      p_Var10 = *(__tree_node_base **)pGVar12;
      if (p_Var10 == (__tree_node_base *)0x0) {
        p_Var10 = operator_new(0x40);
        *(int *)(p_Var10 + 0x20) = param_1;
        *(undefined8 *)(p_Var10 + 0x38) = 0;
        *(undefined8 *)(p_Var10 + 0x30) = 0;
        *(__tree_node_base **)(p_Var10 + 0x28) = p_Var10 + 0x30;
        *(undefined8 *)p_Var10 = 0;
        *(undefined8 *)(p_Var10 + 8) = 0;
        *(GameSceneCenter **)(p_Var10 + 0x10) = pGVar8;
        *(__tree_node_base **)pGVar12 = p_Var10;
        p_Var9 = p_Var10;
        if (**(long **)this_01 != 0) {
          *(long *)this_01 = **(long **)this_01;
          p_Var9 = *(__tree_node_base **)pGVar12;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x30),p_Var9);
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      }
      this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                (p_Var10 + 0x28);
      local_c0[0] = (__tree_end_node *)0x0;
      pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>(this_00,local_c0,param_2);
      p_Var9 = *pp_Var4;
      if (p_Var9 == (__tree_node_base *)0x0) {
        p_Var9 = operator_new(0x70);
        std::string::string((string *)(p_Var9 + 0x20),param_2);
        *(undefined8 *)(p_Var9 + 0x60) = 0;
        *(undefined8 *)p_Var9 = 0;
        *(undefined8 *)(p_Var9 + 8) = 0;
        *(__tree_end_node **)(p_Var9 + 0x10) = local_c0[0];
        *pp_Var4 = p_Var9;
        p_Var5 = p_Var9;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var5 = *pp_Var4;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(p_Var10 + 0x30),p_Var5);
        *(long *)(p_Var10 + 0x38) = *(long *)(p_Var10 + 0x38) + 1;
        plVar3 = *(long **)(param_3 + 0x20);
        if (plVar3 == (long *)0x0) goto LAB_0016736c;
LAB_001672cc:
        if ((long *)param_3 == plVar3) {
          local_a0[0] = local_c0;
          (**(code **)(*plVar3 + 0x18))(plVar3,local_c0);
        }
        else {
          local_a0[0] = (__tree_end_node **)(**(code **)(*plVar3 + 0x10))();
        }
      }
      else {
        plVar3 = *(long **)(param_3 + 0x20);
        if (plVar3 != (long *)0x0) goto LAB_001672cc;
LAB_0016736c:
        local_a0[0] = (__tree_end_node **)0x0;
      }
      std::__function::__value_func<void()>::swap
                ((__value_func<void()> *)local_c0,(__value_func *)(p_Var9 + 0x40));
      if (local_c0 == local_a0[0]) {
        (**(code **)(*local_a0[0] + 0x20))();
      }
      else if (local_a0[0] != (__tree_end_node **)0x0) {
        (**(code **)(*local_a0[0] + 0x28))();
      }
      goto LAB_00167254;
    }
  }
  std::string::string((string *)local_c0,param_2);
  plVar3 = *(long **)(param_3 + 0x20);
  if (plVar3 == (long *)0x0) {
    local_80 = (__tree_end_node ***)0x0;
  }
  else if ((long *)param_3 == plVar3) {
    local_80 = local_a0;
    (**(code **)(*plVar3 + 0x18))();
  }
  else {
    local_80 = (__tree_end_node ***)(**(code **)(*plVar3 + 0x10))();
  }
  local_e0 = &local_d8;
  local_d8 = (__tree_node *)0x0;
  uStack_d0 = 0;
  std::
  __tree<std::__value_type<std::string,std::function<void(int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int)>>>>
  ::
  __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,std::function<void(int,int)>>const&>
            ((__tree<std::__value_type<std::string,std::function<void(int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int)>>>>
              *)&local_e0,local_e0,local_c0,local_c0);
  std::
  __tree<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>>>
  ::
  __emplace_unique_key_args<int,int&,std::map<std::string,std::function<void(int,int)>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::function<void(int,int)>>>>>
            (this_01,&local_c4,&local_c4,(map *)&local_e0);
  std::
  __tree<std::__value_type<std::string,std::function<void(int,int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int,int)>>>>
  ::destroy((__tree<std::__value_type<std::string,std::function<void(int,int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int,int)>>>>
             *)&local_e0,local_d8);
  if (local_a0 == local_80) {
    p_Var7 = (*local_80)[4];
LAB_00167240:
    (*(code *)p_Var7)();
  }
  else if (local_80 != (__tree_end_node ***)0x0) {
    p_Var7 = (*local_80)[5];
    goto LAB_00167240;
  }
  if (((ulong)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
LAB_00167254:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

