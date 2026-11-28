
/* GameSceneCenter::unregisterCallback(int, std::string const&) */

void __thiscall
GameSceneCenter::unregisterCallback(GameSceneCenter *this,int param_1,string *param_2)

{
  GameSceneCenter *pGVar1;
  __tree_node_base *p_Var2;
  GameSceneCenter *pGVar3;
  GameSceneCenter *pGVar4;
  __tree_node_base *p_Var5;
  GameSceneCenter *pGVar6;
  GameSceneCenter *pGVar7;
  
  pGVar3 = this + 0x30;
  pGVar6 = *(GameSceneCenter **)pGVar3;
  pGVar7 = pGVar3;
  pGVar4 = pGVar6;
  if (pGVar6 != (GameSceneCenter *)0x0) {
    do {
      if (param_1 <= *(int *)(pGVar4 + 0x20)) {
        pGVar7 = pGVar4;
      }
      pGVar1 = pGVar4 + (ulong)(*(int *)(pGVar4 + 0x20) < param_1) * 8;
      pGVar4 = *(GameSceneCenter **)pGVar1;
    } while (*(GameSceneCenter **)pGVar1 != (GameSceneCenter *)0x0);
    if ((pGVar7 != pGVar3) && (*(int *)(pGVar7 + 0x20) <= param_1)) {
      pGVar7 = this + 0x30;
      do {
        pGVar4 = pGVar6;
        if (param_1 < *(int *)(pGVar4 + 0x20)) {
          pGVar6 = *(GameSceneCenter **)pGVar4;
          pGVar7 = pGVar4;
        }
        else {
          if (param_1 <= *(int *)(pGVar4 + 0x20)) break;
          pGVar7 = pGVar4 + 8;
          pGVar6 = *(GameSceneCenter **)pGVar7;
        }
      } while (pGVar6 != (GameSceneCenter *)0x0);
      p_Var5 = *(__tree_node_base **)pGVar7;
      if (p_Var5 == (__tree_node_base *)0x0) {
        p_Var5 = operator_new(0x40);
        *(int *)(p_Var5 + 0x20) = param_1;
        *(undefined8 *)(p_Var5 + 0x38) = 0;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(__tree_node_base **)(p_Var5 + 0x28) = p_Var5 + 0x30;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(GameSceneCenter **)(p_Var5 + 0x10) = pGVar4;
        *(__tree_node_base **)pGVar7 = p_Var5;
        p_Var2 = p_Var5;
        if (**(long **)(this + 0x28) != 0) {
          *(long *)(this + 0x28) = **(long **)(this + 0x28);
          p_Var2 = *(__tree_node_base **)pGVar7;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x30),p_Var2);
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      }
      p_Var2 = (__tree_node_base *)
               std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
               find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                  *)(p_Var5 + 0x28),param_2);
      if (p_Var5 + 0x30 != p_Var2) {
        std::
        __tree<std::__value_type<std::string,std::function<void(int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int)>>>>
        ::erase((__tree<std::__value_type<std::string,std::function<void(int,int)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<void(int,int)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<void(int,int)>>>>
                 *)(p_Var5 + 0x28),p_Var2);
        return;
      }
    }
  }
  return;
}

