
/* WARNING: Removing unreachable block (ram,0x00154c7c) */
/* SceneCenter::SceneCenter() */

void __thiscall SceneCenter::SceneCenter(SceneCenter *this)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  __tree_node_base **pp_Var4;
  Handler *this_00;
  GameScene *pGVar5;
  SceneCenter *pSVar6;
  code *pcVar7;
  SceneCenter *pSVar8;
  long *plVar9;
  SceneCenter *pSVar10;
  SceneCenter *pSVar11;
  SceneCenter *pSVar12;
  __tree_node_base *p_Var13;
  __tree_node_base *p_Var14;
  __tree_node_base *p_Var15;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_01;
  __tree_node_base *p_Var16;
  SceneCenter *local_138;
  undefined8 uStack_130;
  void *local_128;
  __tree_node_base *local_120;
  __tree_node_base *local_118;
  long local_110;
  __tree_node_base *local_108;
  __tree_node_base *local_100;
  long local_f8;
  __tree_node_base *local_f0;
  __tree_node_base *local_e8;
  long local_e0;
  __tree_node_base *local_d8;
  __tree_node_base *local_d0;
  long local_c8;
  __tree_node_base *local_c0;
  __tree_node_base *local_b8;
  long local_b0;
  __tree_end_node *local_a8;
  undefined **local_a0;
  SceneCenter *pSStack_98;
  undefined ***local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x1e0));
  *(undefined ***)this = &PTR__SceneCenter_001eb4b0;
  *(undefined ***)(this + 0x1e0) = &PTR__SceneCenter_001eb500;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 8));
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x30));
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined2 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(SceneCenter **)(this + 0x68) = this + 0x70;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(SceneCenter **)(this + 0x80) = this + 0x88;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(SceneCenter **)(this + 0x98) = this + 0xa0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(SceneCenter **)(this + 0xb0) = this + 0xb8;
  *(undefined8 *)(this + 0xc0) = 0;
  *(SceneCenter **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(SceneCenter **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(SceneCenter **)(this + 0xf8) = this + 0x100;
  *(SceneCenter **)(this + 0x110) = this + 0x118;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  pSVar8 = this + 0x148;
  *(undefined8 *)(this + 0x120) = 0;
  *(SceneCenter **)(this + 0x128) = this + 0x130;
  *(SceneCenter **)(this + 0x140) = pSVar8;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(SceneCenter **)(this + 0x158) = this + 0x160;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(SceneCenter **)(this + 0x170) = this + 0x178;
  *(undefined8 *)(this + 400) = 0;
  *(SceneCenter **)(this + 0x188) = this + 400;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(SceneCenter **)(this + 0x1a0) = this + 0x1a8;
  pSVar6 = this + 0x1d8;
  *(undefined8 *)pSVar6 = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  local_b8 = (__tree_node_base *)0x0;
  local_b0 = 0;
  local_c8 = 0;
  local_d0 = (__tree_node_base *)0x0;
  local_e8 = (__tree_node_base *)0x0;
  local_e0 = 0;
  local_f8 = 0;
  local_100 = (__tree_node_base *)0x0;
  local_118 = (__tree_node_base *)0x0;
  local_110 = 0;
  local_120 = (__tree_node_base *)&local_118;
  local_108 = (__tree_node_base *)&local_100;
  local_f0 = (__tree_node_base *)&local_e8;
  local_d8 = (__tree_node_base *)&local_d0;
  local_c0 = (__tree_node_base *)&local_b8;
  p_Var16 = operator_new(0x28);
  *(undefined4 *)(p_Var16 + 0x1c) = 3;
  p_Var16[0x20] = (__tree_node_base)0x0;
  *(undefined8 *)p_Var16 = 0;
  *(undefined8 *)(p_Var16 + 8) = 0;
  *(__tree_node_base ***)(p_Var16 + 0x10) = &local_b8;
  local_c0 = p_Var16;
  local_b8 = p_Var16;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var16,p_Var16);
  local_b0 = local_b0 + 1;
  p_Var16[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = local_d0;
  if (local_d0 == (__tree_node_base *)0x0) {
    p_Var14 = (__tree_node_base *)&local_d0;
    p_Var15 = (__tree_node_base *)0x0;
  }
  else {
    do {
      while (p_Var14 = p_Var13, p_Var15 = local_d0, 0 < *(int *)(p_Var14 + 0x1c)) {
        p_Var16 = p_Var14;
        p_Var13 = *(__tree_node_base **)p_Var14;
        if (*(__tree_node_base **)p_Var14 == (__tree_node_base *)0x0) goto LAB_00154c90;
      }
      if (-1 < *(int *)(p_Var14 + 0x1c)) break;
      p_Var16 = p_Var14 + 8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    } while (*(__tree_node_base **)p_Var16 != (__tree_node_base *)0x0);
  }
LAB_00154c90:
  p_Var13 = *(__tree_node_base **)p_Var16;
  if (p_Var13 == (__tree_node_base *)0x0) {
    p_Var13 = operator_new(0x28);
    *(undefined4 *)(p_Var13 + 0x1c) = 0;
    p_Var13[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var13 = 0;
    *(undefined8 *)(p_Var13 + 8) = 0;
    *(__tree_node_base **)(p_Var13 + 0x10) = p_Var14;
    *(__tree_node_base **)p_Var16 = p_Var13;
    p_Var15 = p_Var13;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var15 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var15);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var13[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 1 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00154e14;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 1) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x00154e14:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 1;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 2 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00154ed8;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 2) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x00154ed8:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 2;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 4 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00154f9c;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 4) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x00154f9c:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 4;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 5 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155060;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 5) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x00155060:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 5;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 10 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155124;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 10) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x00155124:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 10;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 0xb < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001551e8;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0xb) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x001551e8:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 0xb;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  p_Var14 = p_Var15;
  while (p_Var14 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var14, 0xd < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var14 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001552ac;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0xd) break;
    p_Var16 = p_Var13 + 8;
    p_Var14 = *(__tree_node_base **)p_Var16;
  }
  p_Var14 = *(__tree_node_base **)p_Var16;
joined_r0x001552ac:
  if (p_Var14 == (__tree_node_base *)0x0) {
    p_Var14 = operator_new(0x28);
    *(undefined4 *)(p_Var14 + 0x1c) = 0xd;
    p_Var14[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(__tree_node_base **)(p_Var14 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var14;
    p_Var13 = p_Var14;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
    p_Var15 = local_d0;
  }
  p_Var14[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_d0;
  p_Var13 = (__tree_node_base *)&local_d0;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0x10 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x0015536c;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0x10) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x0015536c:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0x10;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_d8 != (__tree_node_base *)0x0) {
      local_d8 = *(__tree_node_base **)local_d8;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_d0,p_Var13);
    local_c8 = local_c8 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001553f8;
      }
    }
    if (-1 < *(int *)(p_Var13 + 0x1c)) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x001553f8:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 1 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001554f0;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 1) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x001554f0:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 1;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 4 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001555b4;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 4) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x001555b4:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 4;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 5 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155678;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 5) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155678:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 5;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 6 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x0015573c;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 6) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x0015573c:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 6;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 7 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155800;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 7) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155800:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 7;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 8 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x001558c4;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 8) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x001558c4:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 8;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0xe < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155988;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0xe) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155988:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0xe;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_e8;
  p_Var13 = (__tree_node_base *)&local_e8;
  p_Var15 = local_e8;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0x10 < *(int *)(p_Var13 + 0x1c)) {
      p_Var16 = p_Var13;
      p_Var15 = *(__tree_node_base **)p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155a48;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0x10) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155a48:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0x10;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_f0 != (__tree_node_base *)0x0) {
      local_f0 = *(__tree_node_base **)local_f0;
      p_Var13 = *(__tree_node_base **)p_Var16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e8,p_Var13);
    local_e0 = local_e0 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_100;
  p_Var13 = (__tree_node_base *)&local_100;
  p_Var15 = local_100;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 8 < *(int *)(p_Var13 + 0x1c)) {
      p_Var15 = *(__tree_node_base **)p_Var13;
      p_Var16 = p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155b10;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 8) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155b10:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 8;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_108 != (__tree_node_base *)0x0) {
      p_Var13 = *(__tree_node_base **)p_Var16;
      local_108 = *(__tree_node_base **)local_108;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_100,p_Var13);
    local_f8 = local_f8 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_100;
  p_Var13 = (__tree_node_base *)&local_100;
  p_Var15 = local_100;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0xf < *(int *)(p_Var13 + 0x1c)) {
      p_Var15 = *(__tree_node_base **)p_Var13;
      p_Var16 = p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155bd0;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0xf) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155bd0:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0xf;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_108 != (__tree_node_base *)0x0) {
      p_Var13 = *(__tree_node_base **)p_Var16;
      local_108 = *(__tree_node_base **)local_108;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_100,p_Var13);
    local_f8 = local_f8 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_118;
  p_Var13 = (__tree_node_base *)&local_118;
  p_Var15 = local_118;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 4 < *(int *)(p_Var13 + 0x1c)) {
      p_Var15 = *(__tree_node_base **)p_Var13;
      p_Var16 = p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155c98;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 4) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155c98:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 4;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_120 != (__tree_node_base *)0x0) {
      p_Var13 = *(__tree_node_base **)p_Var16;
      local_120 = *(__tree_node_base **)local_120;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_118,p_Var13);
    local_110 = local_110 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_118;
  p_Var13 = (__tree_node_base *)&local_118;
  p_Var15 = local_118;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 0xc < *(int *)(p_Var13 + 0x1c)) {
      p_Var15 = *(__tree_node_base **)p_Var13;
      p_Var16 = p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155d5c;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 0xc) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155d5c:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 0xc;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_120 != (__tree_node_base *)0x0) {
      p_Var13 = *(__tree_node_base **)p_Var16;
      local_120 = *(__tree_node_base **)local_120;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_118,p_Var13);
    local_110 = local_110 + 1;
  }
  this_01 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x1a0)
  ;
  p_Var15[0x20] = (__tree_node_base)0x1;
  p_Var16 = (__tree_node_base *)&local_118;
  p_Var13 = (__tree_node_base *)&local_118;
  p_Var15 = local_118;
  while (p_Var15 != (__tree_node_base *)0x0) {
    while (p_Var13 = p_Var15, 10 < *(int *)(p_Var13 + 0x1c)) {
      p_Var15 = *(__tree_node_base **)p_Var13;
      p_Var16 = p_Var13;
      if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) {
        p_Var15 = *(__tree_node_base **)p_Var13;
        goto joined_r0x00155e20;
      }
    }
    if (*(int *)(p_Var13 + 0x1c) == 10) break;
    p_Var16 = p_Var13 + 8;
    p_Var15 = *(__tree_node_base **)p_Var16;
  }
  p_Var15 = *(__tree_node_base **)p_Var16;
joined_r0x00155e20:
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x28);
    *(undefined4 *)(p_Var15 + 0x1c) = 10;
    p_Var15[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_node_base **)(p_Var15 + 0x10) = p_Var13;
    *(__tree_node_base **)p_Var16 = p_Var15;
    p_Var13 = p_Var15;
    if (*(__tree_node_base **)local_120 != (__tree_node_base *)0x0) {
      p_Var13 = *(__tree_node_base **)p_Var16;
      local_120 = *(__tree_node_base **)local_120;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_118,p_Var13);
    local_110 = local_110 + 1;
  }
  p_Var15[0x20] = (__tree_node_base)0x1;
  uStack_130 = 0;
  local_128 = (void *)0x0;
  local_138 = (SceneCenter *)0x5302;
  local_a8 = (__tree_end_node *)0x0;
  pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_01,&local_a8,(string *)&local_138);
  p_Var16 = *pp_Var4;
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    pvVar3 = local_128;
    uVar2 = uStack_130;
    uStack_130 = 0;
    local_128 = (void *)0x0;
    *(undefined8 *)(p_Var16 + 0x28) = uVar2;
    *(SceneCenter **)(p_Var16 + 0x20) = local_138;
    *(void **)(p_Var16 + 0x30) = pvVar3;
    local_138 = (SceneCenter *)0x0;
    *(undefined4 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(__tree_end_node **)(p_Var16 + 0x10) = local_a8;
    *pp_Var4 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)this_01 != 0) {
      *(long *)this_01 = **(long **)this_01;
      p_Var13 = *pp_Var4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x1a8),p_Var13);
    *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
  }
  *(undefined4 *)(p_Var16 + 0x38) = 0;
  if (((ulong)local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  uStack_130 = 0;
  local_128 = (void *)0x0;
  local_138 = (SceneCenter *)0x4702;
  local_a8 = (__tree_end_node *)0x0;
  pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_01,&local_a8,(string *)&local_138);
  p_Var16 = *pp_Var4;
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    pvVar3 = local_128;
    uVar2 = uStack_130;
    uStack_130 = 0;
    local_128 = (void *)0x0;
    *(undefined8 *)(p_Var16 + 0x28) = uVar2;
    *(SceneCenter **)(p_Var16 + 0x20) = local_138;
    *(void **)(p_Var16 + 0x30) = pvVar3;
    local_138 = (SceneCenter *)0x0;
    *(undefined4 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(__tree_end_node **)(p_Var16 + 0x10) = local_a8;
    *pp_Var4 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)this_01 != 0) {
      *(long *)this_01 = **(long **)this_01;
      p_Var13 = *pp_Var4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x1a8),p_Var13);
    *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
  }
  *(undefined4 *)(p_Var16 + 0x38) = 1;
  if (((ulong)local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  uStack_130 = 0;
  local_128 = (void *)0x0;
  local_138 = (SceneCenter *)0x5402;
  local_a8 = (__tree_end_node *)0x0;
  pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_01,&local_a8,(string *)&local_138);
  p_Var16 = *pp_Var4;
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    pvVar3 = local_128;
    uVar2 = uStack_130;
    uStack_130 = 0;
    local_128 = (void *)0x0;
    *(undefined8 *)(p_Var16 + 0x28) = uVar2;
    *(SceneCenter **)(p_Var16 + 0x20) = local_138;
    *(void **)(p_Var16 + 0x30) = pvVar3;
    local_138 = (SceneCenter *)0x0;
    *(undefined4 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(__tree_end_node **)(p_Var16 + 0x10) = local_a8;
    *pp_Var4 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)this_01 != 0) {
      *(long *)this_01 = **(long **)this_01;
      p_Var13 = *pp_Var4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x1a8),p_Var13);
    *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
  }
  *(undefined4 *)(p_Var16 + 0x38) = 2;
  if (((ulong)local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  uStack_130 = 0;
  local_128 = (void *)0x0;
  local_138 = (SceneCenter *)0x5002;
  local_a8 = (__tree_end_node *)0x0;
  pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_01,&local_a8,(string *)&local_138);
  p_Var16 = *pp_Var4;
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    pvVar3 = local_128;
    uVar2 = uStack_130;
    uStack_130 = 0;
    local_128 = (void *)0x0;
    *(undefined8 *)(p_Var16 + 0x28) = uVar2;
    *(SceneCenter **)(p_Var16 + 0x20) = local_138;
    *(void **)(p_Var16 + 0x30) = pvVar3;
    local_138 = (SceneCenter *)0x0;
    *(undefined4 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(__tree_end_node **)(p_Var16 + 0x10) = local_a8;
    *pp_Var4 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)this_01 != 0) {
      *(long *)this_01 = **(long **)this_01;
      p_Var13 = *pp_Var4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x1a8),p_Var13);
    *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
  }
  *(undefined4 *)(p_Var16 + 0x38) = 3;
  if (((ulong)local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  pSVar10 = *(SceneCenter **)pSVar8;
  pSVar12 = pSVar8;
  pSVar11 = pSVar8;
  while (pSVar10 != (SceneCenter *)0x0) {
    while (pSVar11 = pSVar10, 0 < *(int *)(pSVar11 + 0x20)) {
      pSVar10 = *(SceneCenter **)pSVar11;
      pSVar12 = pSVar11;
      if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
        p_Var16 = *(__tree_node_base **)pSVar11;
        goto joined_r0x00156178;
      }
    }
    if (-1 < *(int *)(pSVar11 + 0x20)) break;
    pSVar12 = pSVar11 + 8;
    pSVar10 = *(SceneCenter **)pSVar12;
  }
  p_Var16 = *(__tree_node_base **)pSVar12;
joined_r0x00156178:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 0;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(SceneCenter **)(p_Var16 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar12 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)(this + 0x140) != 0) {
      *(long *)(this + 0x140) = **(long **)(this + 0x140);
      p_Var13 = *(__tree_node_base **)pSVar12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x148),p_Var13);
    *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
  }
  if ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)(p_Var16 + 0x28) !=
      (__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)&local_c0) {
    std::
    __tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<SCENETYPE,bool>,std::__tree_node<std::__value_type<SCENETYPE,bool>,void*>*,long>>
              ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
                *)(p_Var16 + 0x28),local_c0,&local_b8);
  }
  pSVar10 = *(SceneCenter **)pSVar8;
  pSVar12 = pSVar8;
  pSVar11 = pSVar8;
  while (pSVar10 != (SceneCenter *)0x0) {
    while (pSVar11 = pSVar10, 1 < *(int *)(pSVar11 + 0x20)) {
      pSVar10 = *(SceneCenter **)pSVar11;
      pSVar12 = pSVar11;
      if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
        p_Var16 = *(__tree_node_base **)pSVar11;
        goto joined_r0x0015629c;
      }
    }
    if (*(int *)(pSVar11 + 0x20) == 1) break;
    pSVar12 = pSVar11 + 8;
    pSVar10 = *(SceneCenter **)pSVar12;
  }
  p_Var16 = *(__tree_node_base **)pSVar12;
joined_r0x0015629c:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 1;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(SceneCenter **)(p_Var16 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar12 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)(this + 0x140) != 0) {
      *(long *)(this + 0x140) = **(long **)(this + 0x140);
      p_Var13 = *(__tree_node_base **)pSVar12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x148),p_Var13);
    *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
  }
  if ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)(p_Var16 + 0x28) !=
      (__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)&local_d8) {
    std::
    __tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<SCENETYPE,bool>,std::__tree_node<std::__value_type<SCENETYPE,bool>,void*>*,long>>
              ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
                *)(p_Var16 + 0x28),local_d8,(__tree_node_base *)&local_d0);
  }
  pSVar10 = *(SceneCenter **)pSVar8;
  pSVar12 = pSVar8;
  pSVar11 = pSVar8;
  while (pSVar10 != (SceneCenter *)0x0) {
    while (pSVar11 = pSVar10, 2 < *(int *)(pSVar11 + 0x20)) {
      pSVar10 = *(SceneCenter **)pSVar11;
      pSVar12 = pSVar11;
      if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
        p_Var16 = *(__tree_node_base **)pSVar11;
        goto joined_r0x00156380;
      }
    }
    if (*(int *)(pSVar11 + 0x20) == 2) break;
    pSVar12 = pSVar11 + 8;
    pSVar10 = *(SceneCenter **)pSVar12;
  }
  p_Var16 = *(__tree_node_base **)pSVar12;
joined_r0x00156380:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 2;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(SceneCenter **)(p_Var16 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar12 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)(this + 0x140) != 0) {
      *(long *)(this + 0x140) = **(long **)(this + 0x140);
      p_Var13 = *(__tree_node_base **)pSVar12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x148),p_Var13);
    *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
  }
  if ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)(p_Var16 + 0x28) !=
      (__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)&local_f0) {
    std::
    __tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<SCENETYPE,bool>,std::__tree_node<std::__value_type<SCENETYPE,bool>,void*>*,long>>
              ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
                *)(p_Var16 + 0x28),local_f0,(__tree_node_base *)&local_e8);
  }
  pSVar10 = *(SceneCenter **)pSVar8;
  pSVar12 = pSVar8;
  pSVar11 = pSVar8;
  while (pSVar10 != (SceneCenter *)0x0) {
    while (pSVar11 = pSVar10, 3 < *(int *)(pSVar11 + 0x20)) {
      pSVar10 = *(SceneCenter **)pSVar11;
      pSVar12 = pSVar11;
      if (*(SceneCenter **)pSVar11 == (SceneCenter *)0x0) {
        p_Var16 = *(__tree_node_base **)pSVar11;
        goto joined_r0x00156464;
      }
    }
    if (*(int *)(pSVar11 + 0x20) == 3) break;
    pSVar12 = pSVar11 + 8;
    pSVar10 = *(SceneCenter **)pSVar12;
  }
  p_Var16 = *(__tree_node_base **)pSVar12;
joined_r0x00156464:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 3;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(SceneCenter **)(p_Var16 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar12 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)(this + 0x140) != 0) {
      *(long *)(this + 0x140) = **(long **)(this + 0x140);
      p_Var13 = *(__tree_node_base **)pSVar12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x148),p_Var13);
    *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
  }
  if ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)(p_Var16 + 0x28) !=
      (__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)&local_108) {
    std::
    __tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<SCENETYPE,bool>,std::__tree_node<std::__value_type<SCENETYPE,bool>,void*>*,long>>
              ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
                *)(p_Var16 + 0x28),local_108,(__tree_node_base *)&local_100);
  }
  pSVar11 = *(SceneCenter **)pSVar8;
  pSVar12 = pSVar8;
  while (pSVar11 != (SceneCenter *)0x0) {
    while (pSVar12 = pSVar11, 4 < *(int *)(pSVar12 + 0x20)) {
      pSVar8 = pSVar12;
      pSVar11 = *(SceneCenter **)pSVar12;
      if (*(SceneCenter **)pSVar12 == (SceneCenter *)0x0) {
        p_Var16 = *(__tree_node_base **)pSVar12;
        goto joined_r0x00156540;
      }
    }
    if (*(int *)(pSVar12 + 0x20) == 4) break;
    pSVar8 = pSVar12 + 8;
    pSVar11 = *(SceneCenter **)pSVar8;
  }
  p_Var16 = *(__tree_node_base **)pSVar8;
joined_r0x00156540:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 4;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(SceneCenter **)(p_Var16 + 0x10) = pSVar12;
    *(__tree_node_base **)pSVar8 = p_Var16;
    p_Var13 = p_Var16;
    if (**(long **)(this + 0x140) != 0) {
      *(long *)(this + 0x140) = **(long **)(this + 0x140);
      p_Var13 = *(__tree_node_base **)pSVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x148),p_Var13);
    *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
  }
  if ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)(p_Var16 + 0x28) !=
      (__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
       *)&local_120) {
    std::
    __tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<SCENETYPE,bool>,std::__tree_node<std::__value_type<SCENETYPE,bool>,void*>*,long>>
              ((__tree<std::__value_type<SCENETYPE,bool>,std::__map_value_compare<SCENETYPE,std::__value_type<SCENETYPE,bool>,std::less<SCENETYPE>,true>,std::allocator<std::__value_type<SCENETYPE,bool>>>
                *)(p_Var16 + 0x28),local_120,(__tree_node_base *)&local_118);
  }
  this_00 = operator_new(0x90);
  local_138 = this;
  if (((ulong)&stack0xffffffffffffffa0 ^ (ulong)this) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  gameopt::Handler::Handler(this_00,"SceneCenterLoop",(sp *)&local_138);
  plVar9 = *(long **)(this + 0x1d8);
  if (((ulong)&stack0xffffffffffffffa0 ^ (ulong)this_00) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_00 + *(long *)(*(long *)this_00 + -0x18));
  if (plVar9 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar9 + *(long *)(*plVar9 + -0x18)));
  }
  if (plVar9 != *(long **)pSVar6) {
    android::sp_report_race();
  }
  *(Handler **)pSVar6 = this_00;
  if (local_138 != (SceneCenter *)0x0) {
    android::RefBase::decStrong(local_138 + *(long *)(*(long *)local_138 + -0x18));
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
  if (DAT_001f1dd8 == (GameScene *)0x0) {
    pGVar5 = operator_new(0x230);
    GameScene::GameScene(pGVar5);
    DAT_001f1dd8 = pGVar5;
  }
  pGVar5 = DAT_001f1dd8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
  local_a0 = &PTR___on_zero_shared_001eb5f8;
  pSStack_98 = this;
  local_80 = &local_a0;
  GameScene::provideGameMessageCallback(pGVar5,&local_a0);
  if (&local_a0 == local_80) {
    pcVar7 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_001566b8;
    pcVar7 = (code *)(*local_80)[5];
  }
  (*pcVar7)();
LAB_001566b8:
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_120,(__tree_node *)local_118);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_108,(__tree_node *)local_100);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_f0,(__tree_node *)local_e8);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_d8,(__tree_node *)local_d0);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_c0,(__tree_node *)local_b8);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

