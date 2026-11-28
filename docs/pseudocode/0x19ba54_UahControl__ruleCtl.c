
/* UahControl::ruleCtl(UahRuleCmd, int) */

undefined4 __thiscall UahControl::ruleCtl(UahControl *this,int param_2,int param_3)

{
  __tree_node_base *p_Var1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  undefined4 uVar6;
  ulong uVar7;
  __tree_node_base *p_Var8;
  UahControl *pUVar9;
  __tree_node_base *p_Var10;
  long *plVar11;
  UahControl *pUVar12;
  UahControl *pUVar13;
  long lVar14;
  void *pvVar15;
  __tree_node_base *p_Var16;
  __tree_node_base *p_Var17;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
  if (param_3 == 0) {
    pUVar9 = this + 8;
    pUVar12 = *(UahControl **)pUVar9;
    pUVar13 = pUVar9;
    if (pUVar12 != (UahControl *)0x0) {
      do {
        if (param_2 <= *(int *)(pUVar12 + 0x1c)) {
          pUVar13 = pUVar12;
        }
        pUVar12 = *(UahControl **)(pUVar12 + (ulong)(*(int *)(pUVar12 + 0x1c) < param_2) * 8);
      } while (pUVar12 != (UahControl *)0x0);
      if ((pUVar13 != pUVar9) && (*(int *)(pUVar13 + 0x1c) <= param_2)) goto LAB_0019ba94;
    }
  }
  else {
LAB_0019ba94:
    uVar7 = makeResourceInfo(this,param_2,param_3,&local_70);
    if ((uVar7 & 1) != 0) {
      uVar6 = uahRuleCtl(param_2,param_3,&local_70);
      p_Var17 = (__tree_node_base *)(this + 8);
      p_Var8 = *(__tree_node_base **)p_Var17;
      if (param_3 == 0) {
        p_Var10 = p_Var8;
        p_Var16 = p_Var17;
        pvVar4 = local_70;
        if (p_Var8 != (__tree_node_base *)0x0) {
          do {
            if (param_2 <= *(int *)(p_Var10 + 0x1c)) {
              p_Var16 = p_Var10;
            }
            p_Var1 = p_Var10 + (ulong)(*(int *)(p_Var10 + 0x1c) < param_2) * 8;
            p_Var10 = *(__tree_node_base **)p_Var1;
          } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
          if ((p_Var16 != p_Var17) && (*(int *)(p_Var16 + 0x1c) <= param_2)) {
            plVar5 = *(long **)(p_Var16 + 8);
            if (*(long **)(p_Var16 + 8) == (long *)0x0) {
              p_Var17 = p_Var16 + 0x10;
              plVar11 = *(long **)p_Var17;
              if ((__tree_node_base *)*plVar11 != p_Var16) {
                do {
                  lVar14 = *(long *)p_Var17;
                  p_Var17 = (__tree_node_base *)(lVar14 + 0x10);
                  plVar11 = *(long **)p_Var17;
                } while (*plVar11 != lVar14);
              }
            }
            else {
              do {
                plVar11 = plVar5;
                plVar5 = (long *)*plVar11;
              } while ((long *)*plVar11 != (long *)0x0);
            }
            if (*(__tree_node_base **)this == p_Var16) {
              *(long **)this = plVar11;
            }
            *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var8,p_Var16);
            operator_delete(p_Var16);
            pvVar4 = local_70;
          }
        }
      }
      else {
        if (p_Var8 == (__tree_node_base *)0x0) {
          p_Var8 = *(__tree_node_base **)p_Var17;
          p_Var16 = p_Var17;
        }
        else {
          p_Var16 = (__tree_node_base *)(this + 8);
          do {
            while (p_Var17 = p_Var8, param_2 < *(int *)(p_Var17 + 0x1c)) {
              p_Var8 = *(__tree_node_base **)p_Var17;
              p_Var16 = p_Var17;
              if (*(__tree_node_base **)p_Var17 == (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var17;
                goto joined_r0x0019bb0c;
              }
            }
            if (param_2 <= *(int *)(p_Var17 + 0x1c)) break;
            p_Var16 = p_Var17 + 8;
            p_Var8 = *(__tree_node_base **)p_Var16;
          } while (*(__tree_node_base **)p_Var16 != (__tree_node_base *)0x0);
          p_Var8 = *(__tree_node_base **)p_Var16;
        }
joined_r0x0019bb0c:
        if (p_Var8 == (__tree_node_base *)0x0) {
          p_Var8 = operator_new(0x28);
          *(int *)(p_Var8 + 0x1c) = param_2;
          *(undefined4 *)(p_Var8 + 0x20) = 0;
          *(undefined8 *)p_Var8 = 0;
          *(undefined8 *)(p_Var8 + 8) = 0;
          *(__tree_node_base **)(p_Var8 + 0x10) = p_Var17;
          *(__tree_node_base **)p_Var16 = p_Var8;
          p_Var17 = p_Var8;
          if (**(long **)this != 0) {
            *(long *)this = **(long **)this;
            p_Var17 = *(__tree_node_base **)p_Var16;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 8),p_Var17);
          *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
        }
        *(int *)(p_Var8 + 0x20) = param_3;
        pvVar4 = local_70;
      }
      goto joined_r0x0019bb58;
    }
  }
  uVar6 = 0xffffffff;
  pvVar4 = local_70;
joined_r0x0019bb58:
  local_70 = pvVar4;
  pvVar15 = local_68;
  if (pvVar4 != (void *)0x0) {
    while (pvVar3 = pvVar15, pvVar3 != pvVar4) {
      pvVar15 = (void *)((long)pvVar3 + -0x28);
      if ((*(char *)((long)pvVar3 + -8) != '\0') && ((*(byte *)((long)pvVar3 + -0x20) & 1) != 0)) {
        operator_delete(*(void **)((long)pvVar3 + -0x10));
      }
    }
    local_68 = pvVar4;
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

