
/* AffinityService::getCpuset(unsigned int, cpu_set_t&) */

undefined8 __thiscall
AffinityService::getCpuset(AffinityService *this,uint param_1,cpu_set_t *param_2)

{
  AffinityService *pAVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  __tree_node_base *p_Var7;
  AffinityService *pAVar8;
  AffinityService *pAVar9;
  AffinityService *pAVar10;
  AffinityService *pAVar11;
  __cpu_mask _Var12;
  __cpu_mask _Var13;
  __cpu_mask _Var14;
  __cpu_mask _Var15;
  __cpu_mask _Var16;
  __cpu_mask _Var17;
  __cpu_mask _Var18;
  ulong local_e0 [17];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pAVar8 = this + 8;
  pAVar9 = *(AffinityService **)pAVar8;
  uVar6 = (ulong)param_1;
  pAVar11 = pAVar8;
  pAVar10 = pAVar9;
  if (pAVar9 != (AffinityService *)0x0) {
    do {
      if (*(uint *)(pAVar10 + 0x20) >= param_1) {
        pAVar11 = pAVar10;
      }
      pAVar1 = pAVar10 + (ulong)(*(uint *)(pAVar10 + 0x20) < param_1) * 8;
      pAVar10 = *(AffinityService **)pAVar1;
    } while (*(AffinityService **)pAVar1 != (AffinityService *)0x0);
    if ((pAVar11 != pAVar8) && (*(uint *)(pAVar11 + 0x20) <= param_1)) goto LAB_0014f4bc;
  }
  local_e0[0xd] = 0;
  local_e0[0xc] = 0;
  local_e0[0xf] = 0;
  local_e0[0xe] = 0;
  local_e0[9] = 0;
  local_e0[8] = 0;
  local_e0[0xb] = 0;
  local_e0[10] = 0;
  local_e0[5] = 0;
  local_e0[4] = 0;
  local_e0[7] = 0;
  local_e0[6] = 0;
  local_e0[1] = 0;
  local_e0[0] = 0;
  local_e0[3] = 0;
  local_e0[2] = 0;
  if (param_1 != 0) {
    uVar4 = 0;
    do {
      if ((uVar6 & 1) != 0) {
        uVar5 = uVar4 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_e0 + uVar5) =
             *(ulong *)((long)local_e0 + uVar5) | 1L << (uVar4 & 0x3f);
      }
      uVar6 = uVar6 >> 1;
      uVar4 = uVar4 + 1;
    } while ((int)uVar6 != 0);
  }
  pAVar11 = pAVar8;
  pAVar10 = pAVar8;
  if (pAVar9 != (AffinityService *)0x0) {
    pAVar10 = this + 8;
    do {
      while (pAVar11 = pAVar9, param_1 < *(uint *)(pAVar11 + 0x20)) {
        pAVar9 = *(AffinityService **)pAVar11;
        pAVar10 = pAVar11;
        if (*(AffinityService **)pAVar11 == (AffinityService *)0x0) {
          p_Var7 = *(__tree_node_base **)pAVar11;
          goto joined_r0x0014f468;
        }
      }
      if (param_1 <= *(uint *)(pAVar11 + 0x20)) break;
      pAVar10 = pAVar11 + 8;
      pAVar9 = *(AffinityService **)pAVar10;
    } while (*(AffinityService **)pAVar10 != (AffinityService *)0x0);
  }
  p_Var7 = *(__tree_node_base **)pAVar10;
joined_r0x0014f468:
  if (p_Var7 == (__tree_node_base *)0x0) {
    p_Var7 = operator_new(0xa8);
    *(uint *)(p_Var7 + 0x20) = param_1;
    *(undefined8 *)(p_Var7 + 0x30) = 0;
    *(undefined8 *)(p_Var7 + 0x28) = 0;
    *(undefined8 *)(p_Var7 + 0x40) = 0;
    *(undefined8 *)(p_Var7 + 0x38) = 0;
    *(undefined8 *)(p_Var7 + 0x50) = 0;
    *(undefined8 *)(p_Var7 + 0x48) = 0;
    *(undefined8 *)(p_Var7 + 0x60) = 0;
    *(undefined8 *)(p_Var7 + 0x58) = 0;
    *(undefined8 *)(p_Var7 + 0x70) = 0;
    *(undefined8 *)(p_Var7 + 0x68) = 0;
    *(undefined8 *)(p_Var7 + 0x80) = 0;
    *(undefined8 *)(p_Var7 + 0x78) = 0;
    *(undefined8 *)(p_Var7 + 0x90) = 0;
    *(undefined8 *)(p_Var7 + 0x88) = 0;
    *(undefined8 *)(p_Var7 + 0xa0) = 0;
    *(undefined8 *)(p_Var7 + 0x98) = 0;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(AffinityService **)(p_Var7 + 0x10) = pAVar11;
    *(__tree_node_base **)pAVar10 = p_Var7;
    p_Var3 = p_Var7;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var3 = *(__tree_node_base **)pAVar10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var3);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  *(ulong *)(p_Var7 + 0x60) = local_e0[7];
  *(ulong *)(p_Var7 + 0x58) = local_e0[6];
  *(ulong *)(p_Var7 + 0x50) = local_e0[5];
  *(ulong *)(p_Var7 + 0x48) = local_e0[4];
  *(ulong *)(p_Var7 + 0x40) = local_e0[3];
  *(ulong *)(p_Var7 + 0x38) = local_e0[2];
  *(ulong *)(p_Var7 + 0x30) = local_e0[1];
  *(ulong *)(p_Var7 + 0x28) = local_e0[0];
  *(ulong *)(p_Var7 + 0xa0) = local_e0[0xf];
  *(ulong *)(p_Var7 + 0x98) = local_e0[0xe];
  *(ulong *)(p_Var7 + 0x90) = local_e0[0xd];
  *(ulong *)(p_Var7 + 0x88) = local_e0[0xc];
  *(ulong *)(p_Var7 + 0x80) = local_e0[0xb];
  *(ulong *)(p_Var7 + 0x78) = local_e0[10];
  *(ulong *)(p_Var7 + 0x70) = local_e0[9];
  *(ulong *)(p_Var7 + 0x68) = local_e0[8];
  pAVar9 = *(AffinityService **)pAVar8;
LAB_0014f4bc:
  if (pAVar9 == (AffinityService *)0x0) {
    p_Var7 = *(__tree_node_base **)pAVar8;
    pAVar11 = pAVar8;
  }
  else {
    pAVar11 = this + 8;
    do {
      while (pAVar8 = pAVar9, param_1 < *(uint *)(pAVar8 + 0x20)) {
        pAVar9 = *(AffinityService **)pAVar8;
        pAVar11 = pAVar8;
        if (*(AffinityService **)pAVar8 == (AffinityService *)0x0) {
          p_Var7 = *(__tree_node_base **)pAVar8;
          goto joined_r0x0014f4fc;
        }
      }
      if (param_1 <= *(uint *)(pAVar8 + 0x20)) break;
      pAVar11 = pAVar8 + 8;
      pAVar9 = *(AffinityService **)pAVar11;
    } while (*(AffinityService **)pAVar11 != (AffinityService *)0x0);
    p_Var7 = *(__tree_node_base **)pAVar11;
  }
joined_r0x0014f4fc:
  if (p_Var7 == (__tree_node_base *)0x0) {
    p_Var7 = operator_new(0xa8);
    *(uint *)(p_Var7 + 0x20) = param_1;
    *(undefined8 *)(p_Var7 + 0x30) = 0;
    *(undefined8 *)(p_Var7 + 0x28) = 0;
    *(undefined8 *)(p_Var7 + 0x40) = 0;
    *(undefined8 *)(p_Var7 + 0x38) = 0;
    *(undefined8 *)(p_Var7 + 0x50) = 0;
    *(undefined8 *)(p_Var7 + 0x48) = 0;
    *(undefined8 *)(p_Var7 + 0x60) = 0;
    *(undefined8 *)(p_Var7 + 0x58) = 0;
    *(undefined8 *)(p_Var7 + 0x70) = 0;
    *(undefined8 *)(p_Var7 + 0x68) = 0;
    *(undefined8 *)(p_Var7 + 0x80) = 0;
    *(undefined8 *)(p_Var7 + 0x78) = 0;
    *(undefined8 *)(p_Var7 + 0x90) = 0;
    *(undefined8 *)(p_Var7 + 0x88) = 0;
    *(undefined8 *)(p_Var7 + 0xa0) = 0;
    *(undefined8 *)(p_Var7 + 0x98) = 0;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(AffinityService **)(p_Var7 + 0x10) = pAVar8;
    *(__tree_node_base **)pAVar11 = p_Var7;
    p_Var3 = p_Var7;
    if (**(long **)this != 0) {
      *(long *)this = **(long **)this;
      p_Var3 = *(__tree_node_base **)pAVar11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 8),p_Var3);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  }
  _Var13 = *(__cpu_mask *)(p_Var7 + 0x60);
  _Var12 = *(__cpu_mask *)(p_Var7 + 0x58);
  _Var14 = *(__cpu_mask *)(p_Var7 + 0x48);
  _Var16 = *(__cpu_mask *)(p_Var7 + 0x40);
  _Var15 = *(__cpu_mask *)(p_Var7 + 0x38);
  _Var18 = *(__cpu_mask *)(p_Var7 + 0x30);
  _Var17 = *(__cpu_mask *)(p_Var7 + 0x28);
  param_2->__bits[5] = *(__cpu_mask *)(p_Var7 + 0x50);
  param_2->__bits[4] = _Var14;
  param_2->__bits[7] = _Var13;
  param_2->__bits[6] = _Var12;
  param_2->__bits[1] = _Var18;
  param_2->__bits[0] = _Var17;
  param_2->__bits[3] = _Var16;
  param_2->__bits[2] = _Var15;
  _Var13 = *(__cpu_mask *)(p_Var7 + 0xa0);
  _Var12 = *(__cpu_mask *)(p_Var7 + 0x98);
  _Var14 = *(__cpu_mask *)(p_Var7 + 0x88);
  _Var16 = *(__cpu_mask *)(p_Var7 + 0x80);
  _Var15 = *(__cpu_mask *)(p_Var7 + 0x78);
  _Var18 = *(__cpu_mask *)(p_Var7 + 0x70);
  _Var17 = *(__cpu_mask *)(p_Var7 + 0x68);
  param_2->__bits[0xd] = *(__cpu_mask *)(p_Var7 + 0x90);
  param_2->__bits[0xc] = _Var14;
  param_2->__bits[0xf] = _Var13;
  param_2->__bits[0xe] = _Var12;
  param_2->__bits[9] = _Var18;
  param_2->__bits[8] = _Var17;
  param_2->__bits[0xb] = _Var16;
  param_2->__bits[10] = _Var15;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

