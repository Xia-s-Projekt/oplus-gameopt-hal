
/* GPA::getValue(std::map<std::string, std::string, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > > >, std::string, std::string) */

void __thiscall GPA::getValue(string *param_1,GPA *this,string *param_3,undefined8 *param_4)

{
  long lVar1;
  GPA *pGVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  undefined8 uVar6;
  undefined8 uVar7;
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((byte)*param_3 & 1) == 0) {
    if ((byte)*param_3 >> 1 != 0) {
LAB_00145348:
      pGVar2 = (GPA *)std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                      find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                         *)this,param_3);
      if (this + 8 != pGVar2) {
        local_50 = (__tree_end_node *)0x0;
        pp_Var3 = std::
                  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                  ::__find_equal<std::string>
                            ((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                              *)this,&local_50,param_3);
        p_Var5 = *pp_Var3;
        if (p_Var5 == (__tree_node_base *)0x0) {
          p_Var5 = operator_new(0x50);
          std::string::string((string *)(p_Var5 + 0x20),param_3);
          *(undefined8 *)(p_Var5 + 0x38) = 0;
          *(undefined8 *)(p_Var5 + 0x40) = 0;
          *(undefined8 *)(p_Var5 + 0x48) = 0;
          *(undefined8 *)p_Var5 = 0;
          *(undefined8 *)(p_Var5 + 8) = 0;
          *(__tree_end_node **)(p_Var5 + 0x10) = local_50;
          *pp_Var3 = p_Var5;
          p_Var4 = p_Var5;
          if (**(long **)this != 0) {
            *(long *)this = **(long **)this;
            p_Var4 = *pp_Var3;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 8),p_Var4);
          *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
        }
        std::string::string(param_1,(string *)(p_Var5 + 0x38));
        goto LAB_00145408;
      }
    }
  }
  else if (*(long *)(param_3 + 8) != 0) goto LAB_00145348;
  uVar7 = param_4[1];
  uVar6 = *param_4;
  *(undefined8 *)(param_1 + 0x10) = param_4[2];
  *(undefined8 *)(param_1 + 8) = uVar7;
  *(undefined8 *)param_1 = uVar6;
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
LAB_00145408:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

