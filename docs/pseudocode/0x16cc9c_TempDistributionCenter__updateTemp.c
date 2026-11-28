
/* TempDistributionCenter::updateTemp(TEMPTYPE, float) */

void __thiscall
TempDistributionCenter::updateTemp(float param_1,TempDistributionCenter *this,int param_3)

{
  long lVar1;
  long *plVar2;
  __tree_node_base *p_Var3;
  TempDistributionCenter *pTVar4;
  __tree_node_base *p_Var5;
  TempDistributionCenter *pTVar6;
  TempDistributionCenter *pTVar7;
  TempDistributionCenter *pTVar8;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 local_68;
  undefined2 local_67;
  undefined2 uStack_65;
  undefined1 local_63;
  undefined2 uStack_62;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock();
  if (-1 < DAT_001f0800) {
    if (param_3 == 1) {
      local_67 = 0;
      uStack_65 = 0;
      local_70 = 1.208805e+33;
      uStack_6c = 0x706d6574;
      local_68 = 0;
    }
    else if (param_3 == 0) {
      uStack_65 = 0;
      local_67 = 0x70;
      local_70 = 6.860698e+22;
      uStack_6c = 0x65746c6c;
      local_68 = 0x6d;
    }
    else {
      local_67 = 0x7974;
      uStack_65 = 0x6570;
      local_70 = 2.882773e+26;
      uStack_6c = 0x6e776f6e;
      local_68 = 0x20;
    }
    local_63 = 0;
    local_60 = (void *)0x0;
    uStack_62 = 0;
    __android_log_print((double)param_1,4,"gameoptHal","%s updated to %f",(long)&local_70 + 1);
    if (((uint)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  pTVar6 = this + 8;
  pTVar7 = *(TempDistributionCenter **)pTVar6;
  pTVar4 = pTVar6;
  if (pTVar7 == (TempDistributionCenter *)0x0) {
LAB_0016cd3c:
    p_Var5 = *(__tree_node_base **)pTVar6;
    pTVar8 = pTVar6;
  }
  else {
    pTVar6 = this + 8;
    do {
      while (pTVar8 = pTVar7, pTVar4 = pTVar8, *(int *)(pTVar8 + 0x1c) <= param_3) {
        if (param_3 <= *(int *)(pTVar8 + 0x1c)) goto LAB_0016cd3c;
        pTVar6 = pTVar8 + 8;
        pTVar7 = *(TempDistributionCenter **)pTVar6;
        if (*(TempDistributionCenter **)pTVar6 == (TempDistributionCenter *)0x0) goto LAB_0016cd3c;
      }
      pTVar6 = pTVar8;
      pTVar7 = *(TempDistributionCenter **)pTVar8;
    } while (*(TempDistributionCenter **)pTVar8 != (TempDistributionCenter *)0x0);
    p_Var5 = *(__tree_node_base **)pTVar8;
  }
  if (p_Var5 == (__tree_node_base *)0x0) {
    p_Var5 = operator_new(0x28);
    *(int *)(p_Var5 + 0x1c) = param_3;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(TempDistributionCenter **)(p_Var5 + 0x10) = pTVar4;
    *(__tree_node_base **)pTVar8 = p_Var5;
    p_Var3 = p_Var5;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var3 = *(__tree_node_base **)pTVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var3);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  *(float *)(p_Var5 + 0x20) = param_1;
  this = this + 0x20;
  pTVar6 = *(TempDistributionCenter **)this;
  pTVar4 = this;
  if (pTVar6 != (TempDistributionCenter *)0x0) {
    do {
      if (param_3 <= *(int *)(pTVar6 + 0x20)) {
        pTVar4 = pTVar6;
      }
      pTVar6 = *(TempDistributionCenter **)(pTVar6 + (ulong)(*(int *)(pTVar6 + 0x20) < param_3) * 8)
      ;
    } while (pTVar6 != (TempDistributionCenter *)0x0);
    if ((pTVar4 != this) && (*(int *)(pTVar4 + 0x20) <= param_3)) {
      for (pTVar6 = *(TempDistributionCenter **)(pTVar4 + 0x30); pTVar6 != pTVar4 + 0x28;
          pTVar6 = *(TempDistributionCenter **)(pTVar6 + 8)) {
        plVar2 = *(long **)(pTVar6 + 0x30);
        local_70 = param_1;
        if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(*plVar2 + 0x30))(plVar2,&local_70);
      }
    }
  }
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

