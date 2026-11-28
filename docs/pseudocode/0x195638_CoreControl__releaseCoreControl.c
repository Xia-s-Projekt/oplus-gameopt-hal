
/* CoreControl::releaseCoreControl(std::string const&) */

void __thiscall CoreControl::releaseCoreControl(CoreControl *this,string *param_1)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar1;
  CoreControl *pCVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  string *psVar5;
  __tree_node_base *p_Var6;
  __tree_end_node *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    psVar5 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar5 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal","releaseCoreControl description=%s",psVar5);
  }
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x28);
  pCVar2 = (CoreControl *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>(this_00,param_1);
  if (this + 0x30 != pCVar2) {
    local_60 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_60,param_1);
    p_Var6 = *pp_Var3;
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(0x50);
      std::string::string((string *)(p_Var6 + 0x20),param_1);
      *(undefined8 *)(p_Var6 + 0x38) = 0;
      *(undefined8 *)(p_Var6 + 0x40) = 0;
      *(undefined8 *)(p_Var6 + 0x48) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(__tree_end_node **)(p_Var6 + 0x10) = local_60;
      *pp_Var3 = p_Var6;
      p_Var4 = p_Var6;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x30),p_Var4);
      *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
    }
    writeControl(this,(vector *)(p_Var6 + 0x38));
    pCVar2 = (CoreControl *)
             std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
             find<std::string>(this_00,param_1);
    if (this + 0x30 != pCVar2) {
      std::
      __tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
      ::erase((__tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
               *)this_00,pCVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

