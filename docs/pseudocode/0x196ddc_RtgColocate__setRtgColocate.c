
/* RtgColocate::setRtgColocate() */

void RtgColocate::setRtgColocate(void)

{
  long lVar1;
  UahControl *pUVar2;
  __tree_node_base *p_Var3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  __tree_node_base *local_60;
  __tree_node_base *local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","setRtgColocate");
  }
  p_Var5 = (__tree_node_base *)&local_58;
  local_58 = (__tree_node_base *)0x0;
  local_50 = 0;
  local_60 = p_Var5;
  std::to_string(0x55);
  p_Var6 = p_Var5;
  p_Var4 = p_Var5;
  p_Var3 = local_58;
  while (p_Var3 != (__tree_node_base *)0x0) {
    while (p_Var4 = p_Var3, 0x1010fc0 < *(int *)(p_Var4 + 0x20)) {
      p_Var3 = *(__tree_node_base **)p_Var4;
      p_Var6 = p_Var4;
      if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) {
        p_Var3 = *(__tree_node_base **)p_Var4;
        goto joined_r0x00196ed4;
      }
    }
    if (*(int *)(p_Var4 + 0x20) == 0x1010fc0) break;
    p_Var6 = p_Var4 + 8;
    p_Var3 = *(__tree_node_base **)p_Var6;
  }
  p_Var3 = *(__tree_node_base **)p_Var6;
joined_r0x00196ed4:
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = operator_new(0x40);
    *(undefined4 *)(p_Var3 + 0x20) = 0x1010fc0;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x28) = 0;
    *(undefined8 *)p_Var3 = 0;
    *(undefined8 *)(p_Var3 + 8) = 0;
    *(__tree_node_base **)(p_Var3 + 0x10) = p_Var4;
    *(__tree_node_base **)p_Var6 = p_Var3;
    p_Var4 = p_Var3;
    if (*(__tree_node_base **)local_60 != (__tree_node_base *)0x0) {
      p_Var4 = *(__tree_node_base **)p_Var6;
      local_60 = *(__tree_node_base **)local_60;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_58,p_Var4);
    local_50 = local_50 + 1;
  }
  p_Var6 = p_Var3 + 0x28;
  if (((byte)*p_Var6 & 1) == 0) {
    *(undefined2 *)p_Var6 = 0;
  }
  else {
    **(undefined1 **)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    if (((byte)p_Var3[0x28] & 1) != 0) {
      operator_delete(*(void **)(p_Var3 + 0x38));
      *(undefined8 *)(p_Var3 + 0x28) = 0;
    }
  }
  *(undefined8 *)(p_Var3 + 0x38) = local_68;
  *(undefined8 *)(p_Var3 + 0x30) = uStack_70;
  *(undefined8 *)p_Var6 = local_78;
  std::to_string(100);
  p_Var6 = p_Var5;
  p_Var4 = p_Var5;
  p_Var3 = local_58;
  while (p_Var3 != (__tree_node_base *)0x0) {
    while (p_Var4 = p_Var3, 0x1010fb0 < *(int *)(p_Var4 + 0x20)) {
      p_Var3 = *(__tree_node_base **)p_Var4;
      p_Var6 = p_Var4;
      if (*(__tree_node_base **)p_Var4 == (__tree_node_base *)0x0) {
        p_Var3 = *(__tree_node_base **)p_Var4;
        goto joined_r0x00196fdc;
      }
    }
    if (*(int *)(p_Var4 + 0x20) == 0x1010fb0) break;
    p_Var6 = p_Var4 + 8;
    p_Var3 = *(__tree_node_base **)p_Var6;
  }
  p_Var3 = *(__tree_node_base **)p_Var6;
joined_r0x00196fdc:
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = operator_new(0x40);
    *(undefined4 *)(p_Var3 + 0x20) = 0x1010fb0;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x28) = 0;
    *(undefined8 *)p_Var3 = 0;
    *(undefined8 *)(p_Var3 + 8) = 0;
    *(__tree_node_base **)(p_Var3 + 0x10) = p_Var4;
    *(__tree_node_base **)p_Var6 = p_Var3;
    p_Var4 = p_Var3;
    if (*(__tree_node_base **)local_60 != (__tree_node_base *)0x0) {
      p_Var4 = *(__tree_node_base **)p_Var6;
      local_60 = *(__tree_node_base **)local_60;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_58,p_Var4);
    local_50 = local_50 + 1;
  }
  p_Var6 = p_Var3 + 0x28;
  if (((byte)*p_Var6 & 1) == 0) {
    *(undefined2 *)p_Var6 = 0;
  }
  else {
    **(undefined1 **)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    if (((byte)p_Var3[0x28] & 1) != 0) {
      operator_delete(*(void **)(p_Var3 + 0x38));
      *(undefined8 *)(p_Var3 + 0x28) = 0;
    }
  }
  *(undefined8 *)(p_Var3 + 0x38) = local_68;
  *(undefined8 *)(p_Var3 + 0x30) = uStack_70;
  *(undefined8 *)p_Var6 = local_78;
  std::to_string(0x23);
  p_Var6 = p_Var5;
  p_Var4 = local_58;
  while (p_Var4 != (__tree_node_base *)0x0) {
    while (p_Var6 = p_Var4, 0x1011040 < *(int *)(p_Var6 + 0x20)) {
      p_Var5 = p_Var6;
      p_Var4 = *(__tree_node_base **)p_Var6;
      if (*(__tree_node_base **)p_Var6 == (__tree_node_base *)0x0) {
        p_Var4 = *(__tree_node_base **)p_Var6;
        goto joined_r0x00197098;
      }
    }
    if (*(int *)(p_Var6 + 0x20) == 0x1011040) break;
    p_Var5 = p_Var6 + 8;
    p_Var4 = *(__tree_node_base **)p_Var5;
  }
  p_Var4 = *(__tree_node_base **)p_Var5;
joined_r0x00197098:
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x40);
    *(undefined4 *)(p_Var4 + 0x20) = 0x1011040;
    *(undefined8 *)(p_Var4 + 0x30) = 0;
    *(undefined8 *)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x28) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
    *(__tree_node_base **)p_Var5 = p_Var4;
    p_Var6 = p_Var4;
    if (*(__tree_node_base **)local_60 != (__tree_node_base *)0x0) {
      p_Var6 = *(__tree_node_base **)p_Var5;
      local_60 = *(__tree_node_base **)local_60;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_58,p_Var6);
    local_50 = local_50 + 1;
  }
  p_Var5 = p_Var4 + 0x28;
  if (((byte)*p_Var5 & 1) == 0) {
    *(undefined2 *)p_Var5 = 0;
  }
  else {
    **(undefined1 **)(p_Var4 + 0x38) = 0;
    *(undefined8 *)(p_Var4 + 0x30) = 0;
    if (((byte)p_Var4[0x28] & 1) != 0) {
      operator_delete(*(void **)(p_Var4 + 0x38));
      *(undefined8 *)(p_Var4 + 0x28) = 0;
    }
  }
  *(undefined8 *)(p_Var4 + 0x38) = local_68;
  *(undefined8 *)(p_Var4 + 0x30) = uStack_70;
  *(undefined8 *)p_Var5 = local_78;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar2 = operator_new(0x18);
    UahControl::UahControl(pUVar2);
    DAT_001f18a8 = pUVar2;
  }
  pUVar2 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar2,0x2329,1,&local_60);
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_60,(__tree_node *)local_58);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

