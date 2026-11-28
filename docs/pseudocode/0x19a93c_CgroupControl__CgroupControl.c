
/* CgroupControl::CgroupControl() */

void __thiscall CgroupControl::CgroupControl(CgroupControl *this)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  CgroupControl *pCVar3;
  CgroupControl *pCVar4;
  CgroupControl *pCVar5;
  CgroupControl *pCVar6;
  
  pCVar3 = this + 8;
  *(undefined8 *)pCVar3 = 0;
  *(CgroupControl **)this = pCVar3;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(CgroupControl **)(this + 0x18) = this + 0x20;
  p_Var1 = operator_new(0x40);
  *(undefined4 *)(p_Var1 + 0x20) = 0;
  *(undefined8 *)(p_Var1 + 0x30) = 0;
  *(undefined8 *)(p_Var1 + 0x38) = 0;
  *(undefined8 *)(p_Var1 + 0x28) = 0;
  *(undefined8 *)p_Var1 = 0;
  *(undefined8 *)(p_Var1 + 8) = 0;
  *(CgroupControl **)(p_Var1 + 0x10) = pCVar3;
  *(__tree_node_base **)this = p_Var1;
  *(__tree_node_base **)(this + 8) = p_Var1;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var1,p_Var1);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  std::string::assign((char *)(p_Var1 + 0x28));
  pCVar4 = *(CgroupControl **)pCVar3;
  pCVar6 = pCVar3;
  pCVar5 = pCVar3;
  while (pCVar4 != (CgroupControl *)0x0) {
    while (pCVar5 = pCVar4, 1 < *(int *)(pCVar5 + 0x20)) {
      pCVar4 = *(CgroupControl **)pCVar5;
      pCVar6 = pCVar5;
      if (*(CgroupControl **)pCVar5 == (CgroupControl *)0x0) {
        p_Var1 = *(__tree_node_base **)pCVar5;
        goto joined_r0x0019aa60;
      }
    }
    if (*(int *)(pCVar5 + 0x20) == 1) break;
    pCVar6 = pCVar5 + 8;
    pCVar4 = *(CgroupControl **)pCVar6;
  }
  p_Var1 = *(__tree_node_base **)pCVar6;
joined_r0x0019aa60:
  if (p_Var1 == (__tree_node_base *)0x0) {
    p_Var1 = operator_new(0x40);
    *(undefined4 *)(p_Var1 + 0x20) = 1;
    *(undefined8 *)(p_Var1 + 0x30) = 0;
    *(undefined8 *)(p_Var1 + 0x38) = 0;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(CgroupControl **)(p_Var1 + 0x10) = pCVar5;
    *(__tree_node_base **)pCVar6 = p_Var1;
    p_Var2 = p_Var1;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var2 = *(__tree_node_base **)pCVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var2);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  std::string::assign((char *)(p_Var1 + 0x28));
  pCVar4 = *(CgroupControl **)pCVar3;
  pCVar6 = pCVar3;
  pCVar5 = pCVar3;
  while (pCVar4 != (CgroupControl *)0x0) {
    while (pCVar5 = pCVar4, 2 < *(int *)(pCVar5 + 0x20)) {
      pCVar4 = *(CgroupControl **)pCVar5;
      pCVar6 = pCVar5;
      if (*(CgroupControl **)pCVar5 == (CgroupControl *)0x0) {
        p_Var1 = *(__tree_node_base **)pCVar5;
        goto joined_r0x0019ab30;
      }
    }
    if (*(int *)(pCVar5 + 0x20) == 2) break;
    pCVar6 = pCVar5 + 8;
    pCVar4 = *(CgroupControl **)pCVar6;
  }
  p_Var1 = *(__tree_node_base **)pCVar6;
joined_r0x0019ab30:
  if (p_Var1 == (__tree_node_base *)0x0) {
    p_Var1 = operator_new(0x40);
    *(undefined4 *)(p_Var1 + 0x20) = 2;
    *(undefined8 *)(p_Var1 + 0x30) = 0;
    *(undefined8 *)(p_Var1 + 0x38) = 0;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(CgroupControl **)(p_Var1 + 0x10) = pCVar5;
    *(__tree_node_base **)pCVar6 = p_Var1;
    p_Var2 = p_Var1;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var2 = *(__tree_node_base **)pCVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var2);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  std::string::assign((char *)(p_Var1 + 0x28));
  pCVar4 = *(CgroupControl **)pCVar3;
  pCVar6 = pCVar3;
  pCVar5 = pCVar3;
  while (pCVar4 != (CgroupControl *)0x0) {
    while (pCVar5 = pCVar4, 3 < *(int *)(pCVar5 + 0x20)) {
      pCVar4 = *(CgroupControl **)pCVar5;
      pCVar6 = pCVar5;
      if (*(CgroupControl **)pCVar5 == (CgroupControl *)0x0) {
        p_Var1 = *(__tree_node_base **)pCVar5;
        goto joined_r0x0019ac00;
      }
    }
    if (*(int *)(pCVar5 + 0x20) == 3) break;
    pCVar6 = pCVar5 + 8;
    pCVar4 = *(CgroupControl **)pCVar6;
  }
  p_Var1 = *(__tree_node_base **)pCVar6;
joined_r0x0019ac00:
  if (p_Var1 == (__tree_node_base *)0x0) {
    p_Var1 = operator_new(0x40);
    *(undefined4 *)(p_Var1 + 0x20) = 3;
    *(undefined8 *)(p_Var1 + 0x30) = 0;
    *(undefined8 *)(p_Var1 + 0x38) = 0;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(CgroupControl **)(p_Var1 + 0x10) = pCVar5;
    *(__tree_node_base **)pCVar6 = p_Var1;
    p_Var2 = p_Var1;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var2 = *(__tree_node_base **)pCVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var2);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  std::string::assign((char *)(p_Var1 + 0x28));
  pCVar4 = *(CgroupControl **)pCVar3;
  pCVar6 = pCVar3;
  pCVar5 = pCVar3;
  while (pCVar4 != (CgroupControl *)0x0) {
    while (pCVar5 = pCVar4, 4 < *(int *)(pCVar5 + 0x20)) {
      pCVar4 = *(CgroupControl **)pCVar5;
      pCVar6 = pCVar5;
      if (*(CgroupControl **)pCVar5 == (CgroupControl *)0x0) {
        p_Var1 = *(__tree_node_base **)pCVar5;
        goto joined_r0x0019acd0;
      }
    }
    if (*(int *)(pCVar5 + 0x20) == 4) break;
    pCVar6 = pCVar5 + 8;
    pCVar4 = *(CgroupControl **)pCVar6;
  }
  p_Var1 = *(__tree_node_base **)pCVar6;
joined_r0x0019acd0:
  if (p_Var1 == (__tree_node_base *)0x0) {
    p_Var1 = operator_new(0x40);
    *(undefined4 *)(p_Var1 + 0x20) = 4;
    *(undefined8 *)(p_Var1 + 0x30) = 0;
    *(undefined8 *)(p_Var1 + 0x38) = 0;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(CgroupControl **)(p_Var1 + 0x10) = pCVar5;
    *(__tree_node_base **)pCVar6 = p_Var1;
    p_Var2 = p_Var1;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var2 = *(__tree_node_base **)pCVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var2);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  std::string::assign((char *)(p_Var1 + 0x28));
  pCVar5 = *(CgroupControl **)pCVar3;
  pCVar6 = pCVar3;
  while (pCVar5 != (CgroupControl *)0x0) {
    while (pCVar6 = pCVar5, 5 < *(int *)(pCVar6 + 0x20)) {
      pCVar3 = pCVar6;
      pCVar5 = *(CgroupControl **)pCVar6;
      if (*(CgroupControl **)pCVar6 == (CgroupControl *)0x0) {
        p_Var1 = *(__tree_node_base **)pCVar6;
        goto joined_r0x0019ad98;
      }
    }
    if (*(int *)(pCVar6 + 0x20) == 5) break;
    pCVar3 = pCVar6 + 8;
    pCVar5 = *(CgroupControl **)pCVar3;
  }
  p_Var1 = *(__tree_node_base **)pCVar3;
joined_r0x0019ad98:
  if (p_Var1 == (__tree_node_base *)0x0) {
    p_Var1 = operator_new(0x40);
    *(undefined4 *)(p_Var1 + 0x20) = 5;
    *(undefined8 *)(p_Var1 + 0x30) = 0;
    *(undefined8 *)(p_Var1 + 0x38) = 0;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(CgroupControl **)(p_Var1 + 0x10) = pCVar6;
    *(__tree_node_base **)pCVar3 = p_Var1;
    p_Var2 = p_Var1;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var2 = *(__tree_node_base **)pCVar3;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var2);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  std::string::assign((char *)(p_Var1 + 0x28));
  return;
}

