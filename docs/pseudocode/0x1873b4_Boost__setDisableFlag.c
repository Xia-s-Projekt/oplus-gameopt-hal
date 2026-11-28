
/* Boost::setDisableFlag(bool) */

void __thiscall Boost::setDisableFlag(Boost *this,bool param_1)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  Boost *pBVar4;
  __tree_node_base **pp_Var5;
  __tree_node_base *p_Var6;
  __tree_node_base *p_Var7;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xe0);
  if (param_1) {
    uStack_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0x73706606;
    pBVar4 = (Boost *)std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                      find<std::string>(this_00,(string *)&local_68);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if (this + 0xe8 == pBVar4) goto LAB_00187518;
    uStack_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0x73706606;
    std::
    map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
    ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
             *)this_00,(string *)&local_68);
  }
  else {
    uStack_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0x73706606;
    local_50 = (__tree_end_node *)0x0;
    pp_Var5 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_50,(string *)&local_68);
    p_Var7 = *pp_Var5;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      pvVar3 = local_58;
      uVar2 = uStack_60;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      *(undefined8 *)(p_Var7 + 0x28) = uVar2;
      *(ulong *)(p_Var7 + 0x20) = local_68;
      *(void **)(p_Var7 + 0x30) = pvVar3;
      local_68 = 0;
      p_Var7[0x38] = (__tree_node_base)0x0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var5 = p_Var7;
      p_Var6 = p_Var7;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var6 = *pp_Var5;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xe8),p_Var6);
      *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
    }
    p_Var7[0x38] = (__tree_node_base)0x1;
  }
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
LAB_00187518:
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","boost state switch");
  }
  if (*(long *)(this + 0xf0) == 0) {
    if (this[0xf8] == (Boost)0x0) {
      stopBoost(this);
    }
  }
  else if (this[0xf8] != (Boost)0x0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","boost enable");
    }
    this[0xf8] = (Boost)0x0;
    *(undefined8 *)(this + 0x398) = 10;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

