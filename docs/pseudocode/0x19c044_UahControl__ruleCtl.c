
/* UahControl::ruleCtl(UahRuleCmd, int, std::map<UahResourceCmd, std::string,
   std::less<UahResourceCmd>, std::allocator<std::pair<UahResourceCmd const, std::string > > >&) */

undefined4 __thiscall
UahControl::ruleCtl(UahControl *this,int param_2,int param_3,undefined8 *param_4)

{
  __tree_node_base *p_Var1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  __tree_node_base *p_Var6;
  UahControl *pUVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long *plVar10;
  UahControl *pUVar11;
  UahControl *pUVar12;
  long lVar13;
  undefined4 *puVar14;
  __tree_node_base *p_Var15;
  long *plVar16;
  __tree_node_base *p_Var17;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  string local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  undefined8 local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_b0 = (undefined4 *)0x0;
  local_a8 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  if (param_3 == 0) {
    pUVar7 = this + 8;
    pUVar11 = *(UahControl **)pUVar7;
    pUVar12 = pUVar7;
    if (pUVar11 != (UahControl *)0x0) {
      do {
        if (param_2 <= *(int *)(pUVar11 + 0x1c)) {
          pUVar12 = pUVar11;
        }
        pUVar11 = *(UahControl **)(pUVar11 + (ulong)(*(int *)(pUVar11 + 0x1c) < param_2) * 8);
      } while (pUVar11 != (UahControl *)0x0);
      if ((pUVar12 != pUVar7) && (*(int *)(pUVar12 + 0x1c) <= param_2)) goto LAB_0019c088;
    }
    uVar5 = 0xffffffff;
  }
  else {
LAB_0019c088:
    if ((long *)*param_4 != param_4 + 1) {
      plVar16 = (long *)*param_4;
      do {
        uStack_78 = 0;
        local_68 = (void *)0x0;
        local_70 = 0;
        local_60 = 0;
        local_80 = (ulong)*(uint *)(plVar16 + 4);
        std::string::string(local_98,(string *)(plVar16 + 5));
        std::string::string((string *)&uStack_78,local_98);
        local_60 = CONCAT71(local_60._1_7_,1);
        if (((byte)local_98[0] & 1) != 0) {
          operator_delete(local_88);
        }
        if (local_a8 < local_a0) {
          *local_a8 = (undefined4)local_80;
          *(undefined1 *)(local_a8 + 2) = 0;
          *(undefined1 *)(local_a8 + 8) = 0;
          puVar4 = local_a8 + 10;
          if ((char)local_60 != '\0') {
            *(void **)(local_a8 + 6) = local_68;
            *(undefined8 *)(local_a8 + 4) = local_70;
            *(ulong *)(local_a8 + 2) = uStack_78;
            local_70 = 0;
            local_68 = (void *)0x0;
            uStack_78 = 0;
            *(undefined1 *)(local_a8 + 8) = 1;
            local_a8 = local_a8 + 10;
LAB_0019c160:
            puVar4 = local_a8;
            if ((uStack_78 & 1) != 0) {
              operator_delete(local_68);
              puVar4 = local_a8;
            }
          }
        }
        else {
          std::vector<UahClient::Resource,std::allocator<UahClient::Resource>>::
          __push_back_slow_path<UahClient::Resource>
                    ((vector<UahClient::Resource,std::allocator<UahClient::Resource>> *)&local_b0,
                     (Resource *)&local_80);
          puVar4 = local_a8;
          if ((char)local_60 != '\0') goto LAB_0019c160;
        }
        local_a8 = puVar4;
        plVar9 = (long *)plVar16[1];
        if ((long *)plVar16[1] == (long *)0x0) {
          plVar9 = plVar16 + 2;
          plVar10 = (long *)*plVar9;
          if ((long *)*plVar10 != plVar16) {
            do {
              lVar13 = *plVar9;
              plVar9 = (long *)(lVar13 + 0x10);
              plVar10 = (long *)*plVar9;
            } while (*plVar10 != lVar13);
          }
        }
        else {
          do {
            plVar10 = plVar9;
            plVar9 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        plVar16 = plVar10;
      } while (plVar10 != param_4 + 1);
    }
    uVar5 = uahRuleCtl(param_2,param_3,&local_b0);
    p_Var17 = (__tree_node_base *)(this + 8);
    p_Var6 = *(__tree_node_base **)p_Var17;
    if (param_3 == 0) {
      p_Var8 = p_Var6;
      p_Var15 = p_Var17;
      puVar4 = local_b0;
      if (p_Var6 != (__tree_node_base *)0x0) {
        do {
          if (param_2 <= *(int *)(p_Var8 + 0x1c)) {
            p_Var15 = p_Var8;
          }
          p_Var1 = p_Var8 + (ulong)(*(int *)(p_Var8 + 0x1c) < param_2) * 8;
          p_Var8 = *(__tree_node_base **)p_Var1;
        } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
        if ((p_Var15 != p_Var17) && (*(int *)(p_Var15 + 0x1c) <= param_2)) {
          plVar16 = *(long **)(p_Var15 + 8);
          if (*(long **)(p_Var15 + 8) == (long *)0x0) {
            p_Var17 = p_Var15 + 0x10;
            plVar9 = *(long **)p_Var17;
            if ((__tree_node_base *)*plVar9 != p_Var15) {
              do {
                lVar13 = *(long *)p_Var17;
                p_Var17 = (__tree_node_base *)(lVar13 + 0x10);
                plVar9 = *(long **)p_Var17;
              } while (*plVar9 != lVar13);
            }
          }
          else {
            do {
              plVar9 = plVar16;
              plVar16 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (*(__tree_node_base **)this == p_Var15) {
            *(long **)this = plVar9;
          }
          *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var6,p_Var15);
          operator_delete(p_Var15);
          puVar4 = local_b0;
        }
      }
    }
    else {
      if (p_Var6 == (__tree_node_base *)0x0) {
        p_Var6 = *(__tree_node_base **)p_Var17;
        p_Var15 = p_Var17;
      }
      else {
        p_Var15 = (__tree_node_base *)(this + 8);
LAB_0019c1f4:
        do {
          p_Var17 = p_Var6;
          if (*(int *)(p_Var17 + 0x1c) <= param_2) {
            if (*(int *)(p_Var17 + 0x1c) < param_2) {
              p_Var15 = p_Var17 + 8;
              p_Var6 = *(__tree_node_base **)p_Var15;
              if (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0) goto LAB_0019c1f4;
            }
            p_Var6 = *(__tree_node_base **)p_Var15;
            goto joined_r0x0019c2d8;
          }
          p_Var6 = *(__tree_node_base **)p_Var17;
          p_Var15 = p_Var17;
        } while (*(__tree_node_base **)p_Var17 != (__tree_node_base *)0x0);
        p_Var6 = *(__tree_node_base **)p_Var17;
      }
joined_r0x0019c2d8:
      if (p_Var6 == (__tree_node_base *)0x0) {
        p_Var6 = operator_new(0x28);
        *(int *)(p_Var6 + 0x1c) = param_2;
        *(undefined4 *)(p_Var6 + 0x20) = 0;
        *(undefined8 *)p_Var6 = 0;
        *(undefined8 *)(p_Var6 + 8) = 0;
        *(__tree_node_base **)(p_Var6 + 0x10) = p_Var17;
        *(__tree_node_base **)p_Var15 = p_Var6;
        p_Var17 = p_Var6;
        if (**(long **)this != 0) {
          *(long *)this = **(long **)this;
          p_Var17 = *(__tree_node_base **)p_Var15;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 8),p_Var17);
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
      }
      *(int *)(p_Var6 + 0x20) = param_3;
      puVar4 = local_b0;
    }
    local_b0 = puVar4;
    puVar14 = local_a8;
    if (puVar4 != (undefined4 *)0x0) {
      while (puVar3 = puVar14, puVar3 != puVar4) {
        puVar14 = puVar3 + -10;
        if ((*(char *)(puVar3 + -2) != '\0') && ((*(byte *)(puVar3 + -8) & 1) != 0)) {
          operator_delete(*(void **)(puVar3 + -4));
        }
      }
      local_a8 = puVar4;
      operator_delete(local_b0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

