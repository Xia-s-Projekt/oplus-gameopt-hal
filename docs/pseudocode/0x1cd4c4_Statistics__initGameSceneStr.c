
/* Statistics::initGameSceneStr(std::string const&, std::string const&) */

void __thiscall Statistics::initGameSceneStr(Statistics *this,string *param_1,string *param_2)

{
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *this_00;
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this_00 = (__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)(this + 0x78);
  local_60 = (__tree_end_node *)0x0;
  pp_Var2 = std::
            __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
            ::__find_equal<std::string>(this_00,&local_60,param_1);
  p_Var4 = *pp_Var2;
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x50);
    std::string::string((string *)(p_Var4 + 0x20),param_1);
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x40) = 0;
    *(undefined8 *)(p_Var4 + 0x48) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(__tree_end_node **)(p_Var4 + 0x10) = local_60;
    *pp_Var2 = p_Var4;
    p_Var3 = p_Var4;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var3 = *pp_Var2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x80),p_Var3);
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + 1;
  }
  std::string::operator=((string *)(p_Var4 + 0x38),param_2);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

