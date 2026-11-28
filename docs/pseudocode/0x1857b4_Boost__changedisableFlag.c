
/* Boost::changedisableFlag(int) */

void __thiscall Boost::changedisableFlag(Boost *this,int param_1)

{
  Boost *pBVar1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  __tree_node_base **pp_Var5;
  __tree_node_base *p_Var6;
  Boost *pBVar7;
  Boost *pBVar8;
  __tree_node_base *p_Var9;
  Boost *pBVar10;
  Boost *pBVar11;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  __tree_end_node *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  if (*(long *)(this + 0xd8) == 0) goto LAB_00185a24;
  pBVar7 = this + 0xd0;
  pBVar10 = *(Boost **)pBVar7;
  pBVar11 = pBVar7;
  pBVar8 = pBVar10;
  if (pBVar10 == (Boost *)0x0) {
LAB_0018595c:
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_78 = 0x73706606;
    pBVar11 = (Boost *)std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                       find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                          *)(this + 0xe0),(string *)&local_78);
    if ((local_78 & 1) != 0) {
      operator_delete(local_68);
    }
    if (this + 0xe8 != pBVar11) {
      uStack_70 = 0;
      local_68 = (void *)0x0;
      local_78 = 0x73706606;
      std::
      map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
      ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
               *)(this + 0xe0),(string *)&local_78);
      goto joined_r0x00185a7c;
    }
  }
  else {
    do {
      if (param_1 <= *(int *)(pBVar8 + 0x1c)) {
        pBVar11 = pBVar8;
      }
      pBVar1 = pBVar8 + (ulong)(*(int *)(pBVar8 + 0x1c) < param_1) * 8;
      pBVar8 = *(Boost **)pBVar1;
    } while (*(Boost **)pBVar1 != (Boost *)0x0);
    if ((pBVar11 == pBVar7) || (param_1 < *(int *)(pBVar11 + 0x1c))) goto LAB_0018595c;
    pBVar11 = this + 0xd0;
    do {
      pBVar8 = pBVar10;
      if (param_1 < *(int *)(pBVar8 + 0x1c)) {
        pBVar10 = *(Boost **)pBVar8;
        pBVar11 = pBVar8;
      }
      else {
        if (param_1 <= *(int *)(pBVar8 + 0x1c)) break;
        pBVar11 = pBVar8 + 8;
        pBVar10 = *(Boost **)pBVar11;
      }
    } while (pBVar10 != (Boost *)0x0);
    p_Var9 = *(__tree_node_base **)pBVar11;
    if (p_Var9 == (__tree_node_base *)0x0) {
      p_Var9 = operator_new(0x28);
      *(int *)(p_Var9 + 0x1c) = param_1;
      p_Var9[0x20] = (__tree_node_base)0x0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(Boost **)(p_Var9 + 0x10) = pBVar8;
      *(__tree_node_base **)pBVar11 = p_Var9;
      p_Var6 = p_Var9;
      if (**(long **)(this + 200) != 0) {
        *(long *)(this + 200) = **(long **)(this + 200);
        p_Var6 = *(__tree_node_base **)pBVar11;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xd0),p_Var6);
      *(long *)(this + 0xd8) = *(long *)(this + 0xd8) + 1;
    }
    if (p_Var9[0x20] == (__tree_node_base)0x0) goto LAB_0018595c;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
              (this + 0xe0);
    local_78 = 0x73706606;
    local_60 = (__tree_end_node *)0x0;
    pp_Var5 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_60,(string *)&local_78);
    p_Var9 = *pp_Var5;
    if (p_Var9 == (__tree_node_base *)0x0) {
      p_Var9 = operator_new(0x40);
      pvVar4 = local_68;
      uVar3 = uStack_70;
      uStack_70 = 0;
      local_68 = (void *)0x0;
      *(undefined8 *)(p_Var9 + 0x28) = uVar3;
      *(ulong *)(p_Var9 + 0x20) = local_78;
      *(void **)(p_Var9 + 0x30) = pvVar4;
      local_78 = 0;
      p_Var9[0x38] = (__tree_node_base)0x0;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(__tree_end_node **)(p_Var9 + 0x10) = local_60;
      *pp_Var5 = p_Var9;
      p_Var6 = p_Var9;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var6 = *pp_Var5;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xe8),p_Var6);
      *(long *)(this + 0xf0) = *(long *)(this + 0xf0) + 1;
    }
    p_Var9[0x38] = (__tree_node_base)0x1;
joined_r0x00185a7c:
    if ((local_78 & 1) != 0) {
      operator_delete(local_68);
    }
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
LAB_00185a24:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

