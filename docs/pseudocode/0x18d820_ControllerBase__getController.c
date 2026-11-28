
/* ControllerBase::getController(CONTROLTYPE) */

void ControllerBase::getController(undefined8 *param_1,long *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  __tree_node_base *p_Var5;
  long *plVar6;
  __tree_node_base *p_Var7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar10 = param_2 + 1;
  plVar8 = (long *)*plVar10;
  plVar9 = plVar10;
  plVar6 = plVar8;
  if (plVar8 == (long *)0x0) {
LAB_0018d888:
    pvVar3 = operator_new(0xe0);
    *(undefined8 *)((long)pvVar3 + 0x98) = 0;
    *(undefined8 *)((long)pvVar3 + 0x90) = 0;
    *(undefined8 *)((long)pvVar3 + 0xa8) = 0;
    *(undefined8 *)((long)pvVar3 + 0xa0) = 0;
    *(undefined8 *)((long)pvVar3 + 0x18) = 0;
    *(undefined8 *)((long)pvVar3 + 0x20) = 0;
    *(undefined8 *)((long)pvVar3 + 0x10) = 0;
    *(undefined8 *)((long)pvVar3 + 0xc0) = 0x7fffffff;
    *(undefined8 *)((long)pvVar3 + 0x50) = 0;
    *(undefined8 *)((long)pvVar3 + 0x80) = 0;
    *(undefined8 *)((long)pvVar3 + 0xcc) = 0x100000000;
    *(undefined4 *)((long)pvVar3 + 0xd4) = 0;
    *(undefined2 *)((long)pvVar3 + 0xd8) = 0;
    *(undefined8 *)((long)pvVar3 + 0xb0) = 0;
    *(undefined8 *)((long)pvVar3 + 0xb8) = 0xffffffffffffffff;
    puVar4 = operator_new(0x20);
    *puVar4 = &PTR____shared_weak_count_001ec860;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = pvVar3;
    plVar9 = plVar10;
    plVar6 = plVar10;
    if (plVar8 == (long *)0x0) {
LAB_0018d938:
      p_Var7 = (__tree_node_base *)*plVar6;
    }
    else {
      plVar6 = param_2 + 1;
      do {
        while (plVar9 = plVar8, (int)plVar9[4] <= param_3) {
          if (param_3 <= (int)plVar9[4]) goto LAB_0018d938;
          plVar6 = plVar9 + 1;
          plVar8 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) goto LAB_0018d938;
        }
        plVar8 = (long *)*plVar9;
        plVar6 = plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
      p_Var7 = (__tree_node_base *)*plVar9;
    }
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x38);
      *(int *)(p_Var7 + 0x20) = param_3;
      *(undefined8 *)(p_Var7 + 0x28) = 0;
      *(undefined8 *)(p_Var7 + 0x30) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(long **)(p_Var7 + 0x10) = plVar9;
      *plVar6 = (long)p_Var7;
      p_Var5 = p_Var7;
      if (*(long *)*param_2 != 0) {
        *param_2 = *(long *)*param_2;
        p_Var5 = (__tree_node_base *)*plVar6;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)param_2[1],p_Var5);
      param_2[2] = param_2[2] + 1;
    }
    plVar9 = *(long **)(p_Var7 + 0x30);
    *(void **)(p_Var7 + 0x28) = pvVar3;
    *(undefined8 **)(p_Var7 + 0x30) = puVar4;
    if (plVar9 != (long *)0x0) {
      LOAcquire();
      lVar2 = plVar9[1];
      plVar9[1] = lVar2 + -1;
      LORelease();
      if (lVar2 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        std::__shared_weak_count::__release_weak();
        plVar9 = (long *)*plVar10;
        goto joined_r0x0018da3c;
      }
    }
  }
  else {
    do {
      if (param_3 <= (int)plVar6[4]) {
        plVar9 = plVar6;
      }
      plVar1 = plVar6 + ((int)plVar6[4] < param_3);
      plVar6 = (long *)*plVar1;
    } while ((long *)*plVar1 != (long *)0x0);
    if ((plVar9 == plVar10) || (param_3 < (int)plVar9[4])) goto LAB_0018d888;
  }
  plVar9 = (long *)*plVar10;
joined_r0x0018da3c:
  if (plVar9 == (long *)0x0) {
    p_Var7 = (__tree_node_base *)*plVar10;
    plVar6 = plVar10;
  }
  else {
    plVar6 = param_2 + 1;
LAB_0018d9d0:
    do {
      plVar10 = plVar9;
      if ((int)plVar10[4] <= param_3) {
        if ((int)plVar10[4] < param_3) {
          plVar6 = plVar10 + 1;
          plVar9 = (long *)*plVar6;
          if ((long *)*plVar6 != (long *)0x0) goto LAB_0018d9d0;
        }
        p_Var7 = (__tree_node_base *)*plVar6;
        goto joined_r0x0018da18;
      }
      plVar9 = (long *)*plVar10;
      plVar6 = plVar10;
    } while ((long *)*plVar10 != (long *)0x0);
    p_Var7 = (__tree_node_base *)*plVar10;
  }
joined_r0x0018da18:
  if (p_Var7 == (__tree_node_base *)0x0) {
    p_Var7 = operator_new(0x38);
    *(int *)(p_Var7 + 0x20) = param_3;
    *(undefined8 *)(p_Var7 + 0x28) = 0;
    *(undefined8 *)(p_Var7 + 0x30) = 0;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(long **)(p_Var7 + 0x10) = plVar10;
    *plVar6 = (long)p_Var7;
    p_Var5 = p_Var7;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      p_Var5 = (__tree_node_base *)*plVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)param_2[1],p_Var5);
    param_2[2] = param_2[2] + 1;
  }
  lVar2 = *(long *)(p_Var7 + 0x30);
  *param_1 = *(undefined8 *)(p_Var7 + 0x28);
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return;
}

