
/* FastDecision::decideTargetFreq(unsigned long, CONTROLTYPE, std::map<CONTROLTYPE, ClusterInfo,
   std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&,
   std::map<CONTROLTYPE, unsigned long, std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE
   const, unsigned long> > >&) */

void __thiscall
FastDecision::decideTargetFreq
          (FastDecision *this,ulong param_1,int param_3,long *param_4,long *param_5)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  uint uVar5;
  __tree_node_base *p_Var6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  __tree_node_base *p_Var13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 != 0) {
    plVar11 = param_4 + 1;
    plVar7 = (long *)*plVar11;
    for (plVar8 = plVar7; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      if ((int)plVar8[4] <= param_3) {
        if (param_3 <= (int)plVar8[4]) {
          plVar8 = param_4 + 1;
          plVar9 = plVar7;
          goto LAB_0018b5f0;
        }
        plVar8 = plVar8 + 1;
      }
    }
  }
  goto LAB_0018b924;
LAB_0018b5f0:
  do {
    plVar16 = plVar9;
    if (param_3 < (int)plVar16[4]) {
      plVar9 = (long *)*plVar16;
      plVar8 = plVar16;
    }
    else {
      if (param_3 <= (int)plVar16[4]) break;
      plVar8 = plVar16 + 1;
      plVar9 = (long *)*plVar8;
    }
  } while (plVar9 != (long *)0x0);
  p_Var13 = (__tree_node_base *)*plVar8;
  if (p_Var13 == (__tree_node_base *)0x0) {
    p_Var13 = operator_new(0x40);
    *(int *)(p_Var13 + 0x20) = param_3;
    *(undefined8 *)(p_Var13 + 0x30) = 0;
    *(undefined8 *)(p_Var13 + 0x38) = 0;
    *(undefined8 *)(p_Var13 + 0x28) = 0;
    *(undefined8 *)p_Var13 = 0;
    *(undefined8 *)(p_Var13 + 8) = 0;
    *(long **)(p_Var13 + 0x10) = plVar16;
    *plVar8 = (long)p_Var13;
    p_Var6 = p_Var13;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      p_Var6 = (__tree_node_base *)*plVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_4[1],p_Var6);
    plVar7 = (long *)param_4[1];
    param_4[2] = param_4[2] + 1;
  }
  uVar10 = *(ulong *)(p_Var13 + 0x38);
  plVar8 = plVar11;
  plVar9 = plVar11;
  if (plVar7 != (long *)0x0) {
    plVar8 = param_4 + 1;
    plVar16 = plVar7;
    do {
      while (plVar9 = plVar16, param_3 < (int)plVar9[4]) {
        plVar8 = plVar9;
        plVar16 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) {
          lVar14 = *plVar9;
          goto joined_r0x0018b714;
        }
      }
      if (param_3 <= (int)plVar9[4]) break;
      plVar8 = plVar9 + 1;
      plVar16 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
  }
  lVar14 = *plVar8;
joined_r0x0018b714:
  if (lVar14 == 0) {
    p_Var6 = operator_new(0x40);
    *(int *)(p_Var6 + 0x20) = param_3;
    *(undefined8 *)(p_Var6 + 0x30) = 0;
    *(undefined8 *)(p_Var6 + 0x38) = 0;
    *(undefined8 *)(p_Var6 + 0x28) = 0;
    *(undefined8 *)p_Var6 = 0;
    *(undefined8 *)(p_Var6 + 8) = 0;
    *(long **)(p_Var6 + 0x10) = plVar9;
    *plVar8 = (long)p_Var6;
    p_Var13 = p_Var6;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      p_Var13 = (__tree_node_base *)*plVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_4[1],p_Var13);
    plVar7 = (long *)param_4[1];
    param_4[2] = param_4[2] + 1;
    uVar15 = *(ulong *)(p_Var6 + 0x28);
  }
  else {
    uVar15 = *(ulong *)(lVar14 + 0x28);
  }
  plVar8 = plVar11;
  if (plVar7 != (long *)0x0) {
    plVar8 = param_4 + 1;
    do {
      while (plVar11 = plVar7, param_3 < (int)plVar11[4]) {
        plVar7 = (long *)*plVar11;
        plVar8 = plVar11;
        if ((long *)*plVar11 == (long *)0x0) goto LAB_0018b784;
      }
      if (param_3 <= (int)plVar11[4]) break;
      plVar8 = plVar11 + 1;
      plVar7 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
  }
LAB_0018b784:
  p_Var13 = (__tree_node_base *)*plVar8;
  if (p_Var13 == (__tree_node_base *)0x0) {
    p_Var13 = operator_new(0x40);
    *(int *)(p_Var13 + 0x20) = param_3;
    *(undefined8 *)(p_Var13 + 0x30) = 0;
    *(undefined8 *)(p_Var13 + 0x38) = 0;
    *(undefined8 *)(p_Var13 + 0x28) = 0;
    *(undefined8 *)p_Var13 = 0;
    *(undefined8 *)(p_Var13 + 8) = 0;
    *(long **)(p_Var13 + 0x10) = plVar11;
    *plVar8 = (long)p_Var13;
    p_Var6 = p_Var13;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      p_Var6 = (__tree_node_base *)*plVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_4[1],p_Var6);
    param_4[2] = param_4[2] + 1;
  }
  uVar12 = *(ulong *)(p_Var13 + 0x30);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  if (((param_3 == 2) || (param_3 == 6)) || (param_3 == 4)) {
    std::string::assign((char *)&local_80);
    std::string::assign((char *)&local_98);
  }
  pvVar4 = local_70;
  uVar3 = local_80;
  if (DAT_001f0800 < 2) {
LAB_0018b898:
    if (uVar15 < param_1) goto LAB_0018b8a0;
LAB_0018b8ec:
    uVar15 = param_1;
    if ((param_1 < uVar12) && (uVar15 = uVar12, this[0x89] != (FastDecision)0x0)) {
      uVar15 = param_1;
    }
  }
  else {
    uVar5 = atrace_get_enabled_tags();
    if ((uVar5 >> 1 & 1) != 0) {
      pvVar1 = (void *)((ulong)&local_80 | 1);
      if ((uVar3 & 1) != 0) {
        pvVar1 = pvVar4;
      }
      atrace_int64_body(pvVar1,uVar15);
    }
    pvVar4 = local_88;
    uVar3 = local_98;
    if ((DAT_001f0800 < 2) || (uVar5 = atrace_get_enabled_tags(), (uVar5 >> 1 & 1) == 0))
    goto LAB_0018b898;
    pvVar1 = (void *)((ulong)&local_98 | 1);
    if ((uVar3 & 1) != 0) {
      pvVar1 = pvVar4;
    }
    atrace_int64_body(pvVar1,uVar12);
    if (param_1 <= uVar15) goto LAB_0018b8ec;
LAB_0018b8a0:
    if (this[0x88] != (FastDecision)0x0) {
      uVar15 = param_1;
    }
  }
  if (uVar15 != uVar10) {
    plVar7 = param_5 + 1;
    plVar8 = plVar7;
    if ((long *)*plVar7 != (long *)0x0) {
      plVar8 = param_5 + 1;
      plVar11 = (long *)*plVar7;
      do {
        while (plVar7 = plVar11, param_3 < (int)plVar7[4]) {
          plVar8 = plVar7;
          plVar11 = (long *)*plVar7;
          if ((long *)*plVar7 == (long *)0x0) goto LAB_0018b9a8;
        }
        if (param_3 <= (int)plVar7[4]) break;
        plVar8 = plVar7 + 1;
        plVar11 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
LAB_0018b9a8:
    p_Var13 = (__tree_node_base *)*plVar8;
    if (p_Var13 == (__tree_node_base *)0x0) {
      p_Var13 = operator_new(0x30);
      *(int *)(p_Var13 + 0x20) = param_3;
      *(undefined8 *)(p_Var13 + 0x28) = 0;
      *(undefined8 *)p_Var13 = 0;
      *(undefined8 *)(p_Var13 + 8) = 0;
      *(long **)(p_Var13 + 0x10) = plVar7;
      *plVar8 = (long)p_Var13;
      p_Var6 = p_Var13;
      if (*(long *)*param_5 != 0) {
        *param_5 = *(long *)*param_5;
        p_Var6 = (__tree_node_base *)*plVar8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)param_5[1],p_Var6);
      param_5[2] = param_5[2] + 1;
    }
    *(ulong *)(p_Var13 + 0x28) = uVar15;
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0018b924:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

