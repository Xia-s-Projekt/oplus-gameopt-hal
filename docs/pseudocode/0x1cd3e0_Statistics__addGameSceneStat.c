
/* Statistics::addGameSceneStat(std::string const&) */

void __thiscall Statistics::addGameSceneStat(Statistics *this,string *param_1)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x90);
  local_50 = (__tree_end_node *)0x0;
  pp_Var2 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_00,&local_50,param_1);
  p_Var4 = *pp_Var2;
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x40);
    std::string::string((string *)(p_Var4 + 0x20),param_1);
    *(undefined4 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(__tree_end_node **)(p_Var4 + 0x10) = local_50;
    *pp_Var2 = p_Var4;
    p_Var3 = p_Var4;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var3 = *pp_Var2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x98),p_Var3);
    *(long *)(this + 0xa0) = *(long *)(this + 0xa0) + 1;
  }
  *(int *)(p_Var4 + 0x38) = *(int *)(p_Var4 + 0x38) + 1;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

