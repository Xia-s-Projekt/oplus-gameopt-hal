
/* BaseReward::getTotal(std::map<REWARDTYPE, float, std::less<REWARDTYPE>,
   std::allocator<std::pair<REWARDTYPE const, float> > >) */

float __thiscall BaseReward::getTotal(BaseReward *this,long *param_2)

{
  long *plVar1;
  __tree_node_base *p_Var2;
  long *plVar3;
  __tree_node_base *p_Var4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  fVar8 = *(float *)this;
  plVar6 = param_2 + 1;
  plVar3 = (long *)*plVar6;
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_0018323c:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 1) {
        if (-1 < *(int *)((long)plVar7 + 0x1c)) goto LAB_0018323c;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_0018323c;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 0;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar14 = *(float *)(p_Var4 + 0x20);
  fVar9 = *(float *)(this + 4);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_001832fc:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 2) {
        if (*(int *)((long)plVar7 + 0x1c) == 1) goto LAB_001832fc;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_001832fc;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 1;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar15 = *(float *)(p_Var4 + 0x20);
  fVar10 = *(float *)(this + 8);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_001833c0:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 4) {
        if (*(int *)((long)plVar7 + 0x1c) == 3) goto LAB_001833c0;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_001833c0;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 3;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar16 = *(float *)(p_Var4 + 0x20);
  fVar11 = *(float *)(this + 0x10);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_00183484:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 3) {
        if (*(int *)((long)plVar7 + 0x1c) == 2) goto LAB_00183484;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00183484;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 2;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar17 = *(float *)(p_Var4 + 0x20);
  fVar12 = *(float *)(this + 0xc);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_00183548:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 6) {
        if (*(int *)((long)plVar7 + 0x1c) == 5) goto LAB_00183548;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00183548;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 5;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar18 = *(float *)(p_Var4 + 0x20);
  fVar13 = *(float *)(this + 0x14);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_0018360c:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 5) {
        if (*(int *)((long)plVar7 + 0x1c) == 4) goto LAB_0018360c;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_0018360c;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 4;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar23 = *(float *)(p_Var4 + 0x20);
  fVar22 = *(float *)(this + 0x1c);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_001836cc:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 8) {
        if (*(int *)((long)plVar7 + 0x1c) == 7) goto LAB_001836cc;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_001836cc;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 7;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar25 = *(float *)(p_Var4 + 0x20);
  fVar24 = *(float *)(this + 0x20);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_0018378c:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 9) {
        if (*(int *)((long)plVar7 + 0x1c) == 8) goto LAB_0018378c;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_0018378c;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 8;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar19 = *(float *)(p_Var4 + 0x20);
  fVar26 = *(float *)(this + 0x24);
  plVar5 = plVar6;
  plVar7 = plVar6;
  if (plVar3 == (long *)0x0) {
LAB_0018384c:
    p_Var4 = (__tree_node_base *)*plVar5;
  }
  else {
    plVar5 = param_2 + 1;
    plVar1 = plVar3;
    do {
      while (plVar7 = plVar1, *(int *)((long)plVar7 + 0x1c) < 10) {
        if (*(int *)((long)plVar7 + 0x1c) == 9) goto LAB_0018384c;
        plVar5 = plVar7 + 1;
        plVar1 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_0018384c;
      }
      plVar5 = plVar7;
      plVar1 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar7;
  }
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 9;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar7;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    plVar3 = (long *)param_2[1];
    param_2[2] = param_2[2] + 1;
  }
  fVar21 = *(float *)(p_Var4 + 0x20);
  fVar20 = *(float *)(this + 0x28);
  if (plVar3 == (long *)0x0) {
    p_Var4 = (__tree_node_base *)*plVar6;
    plVar5 = plVar6;
  }
  else {
    plVar5 = param_2 + 1;
    do {
      while (plVar6 = plVar3, 10 < *(int *)((long)plVar6 + 0x1c)) {
        plVar3 = (long *)*plVar6;
        plVar5 = plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          p_Var4 = (__tree_node_base *)*plVar6;
          goto joined_r0x00183928;
        }
      }
      if (*(int *)((long)plVar6 + 0x1c) == 10) break;
      plVar5 = plVar6 + 1;
      plVar3 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
    p_Var4 = (__tree_node_base *)*plVar5;
  }
joined_r0x00183928:
  if (p_Var4 == (__tree_node_base *)0x0) {
    p_Var4 = operator_new(0x28);
    *(undefined8 *)(p_Var4 + 0x1c) = 10;
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(long **)(p_Var4 + 0x10) = plVar6;
    *plVar5 = (long)p_Var4;
    p_Var2 = p_Var4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var2 = (__tree_node_base *)*plVar5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var2);
    param_2[2] = param_2[2] + 1;
  }
  return fVar8 * fVar14 + fVar9 * fVar15 + fVar10 * fVar16 + fVar11 * fVar17 + fVar12 * fVar18 +
         fVar13 * fVar23 + fVar22 * fVar25 + fVar24 * fVar19 + fVar26 * fVar21 +
         fVar20 * *(float *)(p_Var4 + 0x20);
}

