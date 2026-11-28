
/* Boost::forceStart() */

void __thiscall Boost::forceStart(Boost *this)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  __tree_node_base **pp_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  string local_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined5 uStack_5d;
  void *local_58;
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_5d = 0;
  local_68 = (string)0x12;
  uStack_5f = 0x65;
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xe0);
  local_58 = (void *)0x0;
  uStack_67 = 0x656373656d6167;
  uStack_60 = 0x6e;
  local_50 = (__tree_end_node *)0x0;
  pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_00,&local_50,&local_68);
  p_Var6 = *pp_Var4;
  if (p_Var6 == (__tree_node_base *)0x0) {
    p_Var6 = operator_new(0x40);
    pvVar3 = local_58;
    uVar2 = CONCAT53(uStack_5d,CONCAT21(uStack_5f,uStack_60));
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_5d = 0;
    local_58 = (void *)0x0;
    *(undefined8 *)(p_Var6 + 0x28) = uVar2;
    *(ulong *)(p_Var6 + 0x20) = CONCAT71(uStack_67,local_68);
    *(void **)(p_Var6 + 0x30) = pvVar3;
    local_68 = (string)0x0;
    uStack_67 = 0;
    p_Var6[0x38] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var6 = 0;
    *(undefined8 *)(p_Var6 + 8) = 0;
    *(__tree_end_node **)(p_Var6 + 0x10) = local_50;
    *pp_Var4 = p_Var6;
    p_Var5 = p_Var6;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var5 = *pp_Var4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xe8),p_Var5);
    *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
  }
  p_Var6[0x38] = (__tree_node_base)0x1;
  if (((byte)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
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
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

