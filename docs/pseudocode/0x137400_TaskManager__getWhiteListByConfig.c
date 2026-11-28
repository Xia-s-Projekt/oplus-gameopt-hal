
/* WARNING: Type propagation algorithm not settling */
/* TaskManager::getWhiteListByConfig() */

void __thiscall TaskManager::getWhiteListByConfig(TaskManager *this)

{
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_00;
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_01;
  string *psVar1;
  __tree_node *p_Var2;
  int iVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_02;
  long lVar7;
  __tree_node_base *p_Var8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  __tree_node *p_Var12;
  long *plVar13;
  TaskManager *pTVar14;
  __tree_node *p_Var15;
  TaskManager *pTVar16;
  long *plVar17;
  __tree_node_base *p_Var18;
  TaskManager *pTVar19;
  TaskManager *pTVar20;
  TaskManager *pTVar21;
  TaskManager *pTVar22;
  __tree_node **local_c8;
  __tree_node *local_c0;
  undefined8 uStack_b8;
  __tree_node *local_b0;
  __tree_node *local_a8;
  long local_a0;
  __tree_node *local_98;
  __tree_node *local_90;
  void *local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x1f0) != 0) {
    this_00 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0xb8);
    pTVar14 = this + 0xc0;
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy(this_00,*(__tree_node **)pTVar14);
    *(TaskManager **)(this + 0xb8) = pTVar14;
    *(undefined8 *)(this + 200) = 0;
    *(undefined8 *)pTVar14 = 0;
    this_01 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0xd0);
    pTVar16 = this + 0xd8;
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy(this_01,*(__tree_node **)pTVar16);
    *(TaskManager **)(this + 0xd0) = pTVar16;
    *(undefined8 *)pTVar16 = 0;
    pTVar22 = this + 0xf0;
    this_02 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0xe8);
    *(undefined8 *)(this + 0xe0) = 0;
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy(this_02,*(__tree_node **)pTVar22);
    *(TaskManager **)(this + 0xe8) = pTVar22;
    *(undefined8 *)(this + 0xf0) = 0;
    *(undefined8 *)(this + 0xf8) = 0;
    local_a8 = (__tree_node *)0x0;
    local_a0 = 0;
    puVar9 = *(undefined8 **)(this + 0x1f0);
    plVar17 = (long *)*puVar9;
    local_b0 = (__tree_node *)&local_a8;
    if ((long *)*puVar9 != puVar9 + 1) {
      do {
        std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
        __emplace_hint_unique_key_args<std::string,std::string_const&>
                  ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                   &local_b0,(__tree_node *)&local_a8,plVar17 + 4,plVar17 + 4);
        plVar10 = (long *)plVar17[1];
        if ((long *)plVar17[1] == (long *)0x0) {
          plVar10 = plVar17 + 2;
          plVar13 = (long *)*plVar10;
          if ((long *)*plVar13 != plVar17) {
            do {
              lVar7 = *plVar10;
              plVar10 = (long *)(lVar7 + 0x10);
              plVar13 = (long *)*plVar10;
            } while (*plVar13 != lVar7);
          }
        }
        else {
          do {
            plVar13 = plVar10;
            plVar10 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
        plVar17 = plVar13;
      } while (plVar13 != puVar9 + 1);
      puVar9 = *(undefined8 **)(this + 0x1f0);
    }
    plVar17 = (long *)puVar9[3];
    if ((long *)puVar9[3] != puVar9 + 4) {
      do {
        std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
        __emplace_hint_unique_key_args<std::string,std::string_const&>
                  ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                   &local_b0,(__tree_node *)&local_a8,plVar17 + 4,plVar17 + 4);
        plVar10 = (long *)plVar17[1];
        if ((long *)plVar17[1] == (long *)0x0) {
          plVar10 = plVar17 + 2;
          plVar13 = (long *)*plVar10;
          if ((long *)*plVar13 != plVar17) {
            do {
              lVar7 = *plVar10;
              plVar10 = (long *)(lVar7 + 0x10);
              plVar13 = (long *)*plVar10;
            } while (*plVar13 != lVar7);
          }
        }
        else {
          do {
            plVar13 = plVar10;
            plVar10 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
        plVar17 = plVar13;
      } while (plVar13 != puVar9 + 4);
      puVar9 = *(undefined8 **)(this + 0x1f0);
    }
    plVar17 = (long *)puVar9[6];
    while (plVar17 != puVar9 + 7) {
      std::string::string((string *)&local_98,(string *)(plVar17 + 4));
      lStack_78 = plVar17[8];
      local_80 = plVar17[7];
      std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::__insert_unique
                ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_b0
                 ,(string *)&local_98);
      if (((ulong)local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      plVar10 = (long *)plVar17[1];
      if ((long *)plVar17[1] == (long *)0x0) {
        plVar10 = plVar17 + 2;
        bVar5 = *(long **)*plVar10 != plVar17;
        plVar17 = (long *)*plVar10;
        if (bVar5) {
          do {
            lVar7 = *plVar10;
            plVar10 = (long *)(lVar7 + 0x10);
            plVar17 = (long *)*plVar10;
          } while (*plVar17 != lVar7);
        }
      }
      else {
        do {
          plVar17 = plVar10;
          plVar10 = (long *)*plVar17;
        } while ((long *)*plVar17 != (long *)0x0);
      }
    }
    if (local_a0 != 0) {
      if ((1 < DAT_001f0800) && (uVar6 = atrace_get_enabled_tags(), (uVar6 >> 1 & 1) != 0)) {
        atrace_begin_body("GetPidByName");
      }
      local_98 = (__tree_node *)0x0;
      local_90 = (__tree_node *)0x0;
      local_88 = (void *)0x0;
      local_c0 = (__tree_node *)0x0;
      uStack_b8 = 0;
      local_c8 = &local_c0;
      p_Var15 = local_b0;
      while (p_Var15 != (__tree_node *)&local_a8) {
        std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
        __emplace_hint_unique_key_args<std::string,std::string_const&>
                  ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                   &local_c8,&local_c0,p_Var15 + 0x20,p_Var15 + 0x20);
        p_Var12 = *(__tree_node **)(p_Var15 + 8);
        if (*(__tree_node **)(p_Var15 + 8) == (__tree_node *)0x0) {
          p_Var12 = p_Var15 + 0x10;
          bVar5 = (__tree_node *)*(__tree_node ***)*(__tree_node **)p_Var12 != p_Var15;
          p_Var15 = *(__tree_node **)p_Var12;
          if (bVar5) {
            do {
              lVar7 = *(long *)p_Var12;
              p_Var12 = (__tree_node *)(lVar7 + 0x10);
              p_Var15 = *(__tree_node **)p_Var12;
            } while (*(long *)p_Var15 != lVar7);
          }
        }
        else {
          do {
            p_Var15 = p_Var12;
            p_Var12 = *(__tree_node **)p_Var15;
          } while (*(__tree_node **)p_Var15 != (__tree_node *)0x0);
        }
      }
      GPA::getPidByName((GPA *)&local_98,&local_c8,*(undefined4 *)(this + 0x34),1);
      std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_c8
                 ,local_c0);
      if ((1 < DAT_001f0800) && (uVar6 = atrace_get_enabled_tags(), (uVar6 >> 1 & 1) != 0)) {
        atrace_end_body();
      }
      p_Var15 = local_98;
      while (p_Var15 != (__tree_node *)&local_90) {
        psVar1 = (string *)(p_Var15 + 0x20);
        lVar7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                find<std::string>(*(__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                    **)(this + 0x1f0),psVar1);
        lVar11 = *(long *)(this + 0x1f0);
        if (lVar11 + 8 != lVar7) {
          p_Var12 = *(__tree_node **)(p_Var15 + 0x38);
          p_Var2 = *(__tree_node **)(p_Var15 + 0x40);
          if (p_Var12 != p_Var2) {
            do {
              iVar3 = *(int *)p_Var12;
              pTVar20 = *(TaskManager **)pTVar14;
              pTVar19 = pTVar14;
              pTVar21 = pTVar14;
              while (pTVar20 != (TaskManager *)0x0) {
                while (pTVar21 = pTVar20, iVar3 < *(int *)(pTVar21 + 0x20)) {
                  pTVar19 = pTVar21;
                  pTVar20 = *(TaskManager **)pTVar21;
                  if (*(TaskManager **)pTVar21 == (TaskManager *)0x0) {
                    p_Var18 = *(__tree_node_base **)pTVar21;
                    goto joined_r0x0013787c;
                  }
                }
                if (iVar3 <= *(int *)(pTVar21 + 0x20)) break;
                pTVar19 = pTVar21 + 8;
                pTVar20 = *(TaskManager **)pTVar19;
              }
              p_Var18 = *(__tree_node_base **)pTVar19;
joined_r0x0013787c:
              if (p_Var18 == (__tree_node_base *)0x0) {
                p_Var18 = operator_new(0x40);
                *(int *)(p_Var18 + 0x20) = iVar3;
                *(undefined8 *)(p_Var18 + 0x30) = 0;
                *(undefined8 *)(p_Var18 + 0x38) = 0;
                *(undefined8 *)(p_Var18 + 0x28) = 0;
                *(undefined8 *)p_Var18 = 0;
                *(undefined8 *)(p_Var18 + 8) = 0;
                *(TaskManager **)(p_Var18 + 0x10) = pTVar21;
                *(__tree_node_base **)pTVar19 = p_Var18;
                p_Var8 = p_Var18;
                if (**(long **)this_00 != 0) {
                  *(long *)this_00 = **(long **)this_00;
                  p_Var8 = *(__tree_node_base **)pTVar19;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xc0),p_Var8);
                *(long *)(this + 200) = *(long *)(this + 200) + 1;
              }
              std::string::operator=((string *)(p_Var18 + 0x28),psVar1);
              p_Var12 = p_Var12 + 4;
            } while (p_Var12 != p_Var2);
            lVar11 = *(long *)(this + 0x1f0);
          }
        }
        lVar7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                   *)(lVar11 + 0x18),psVar1);
        lVar11 = *(long *)(this + 0x1f0);
        if (lVar11 + 0x20 != lVar7) {
          p_Var12 = *(__tree_node **)(p_Var15 + 0x38);
          p_Var2 = *(__tree_node **)(p_Var15 + 0x40);
          if (p_Var12 != p_Var2) {
            do {
              iVar3 = *(int *)p_Var12;
              pTVar20 = *(TaskManager **)pTVar16;
              pTVar19 = pTVar16;
              pTVar21 = pTVar16;
              while (pTVar20 != (TaskManager *)0x0) {
                while (pTVar21 = pTVar20, iVar3 < *(int *)(pTVar21 + 0x20)) {
                  pTVar19 = pTVar21;
                  pTVar20 = *(TaskManager **)pTVar21;
                  if (*(TaskManager **)pTVar21 == (TaskManager *)0x0) {
                    p_Var18 = *(__tree_node_base **)pTVar21;
                    goto joined_r0x00137988;
                  }
                }
                if (iVar3 <= *(int *)(pTVar21 + 0x20)) break;
                pTVar19 = pTVar21 + 8;
                pTVar20 = *(TaskManager **)pTVar19;
              }
              p_Var18 = *(__tree_node_base **)pTVar19;
joined_r0x00137988:
              if (p_Var18 == (__tree_node_base *)0x0) {
                p_Var18 = operator_new(0x40);
                *(int *)(p_Var18 + 0x20) = iVar3;
                *(undefined8 *)(p_Var18 + 0x30) = 0;
                *(undefined8 *)(p_Var18 + 0x38) = 0;
                *(undefined8 *)(p_Var18 + 0x28) = 0;
                *(undefined8 *)p_Var18 = 0;
                *(undefined8 *)(p_Var18 + 8) = 0;
                *(TaskManager **)(p_Var18 + 0x10) = pTVar21;
                *(__tree_node_base **)pTVar19 = p_Var18;
                p_Var8 = p_Var18;
                if (**(long **)this_01 != 0) {
                  *(long *)this_01 = **(long **)this_01;
                  p_Var8 = *(__tree_node_base **)pTVar19;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xd8),p_Var8);
                *(long *)(this + 0xe0) = *(long *)(this + 0xe0) + 1;
              }
              std::string::operator=((string *)(p_Var18 + 0x28),psVar1);
              p_Var12 = p_Var12 + 4;
            } while (p_Var12 != p_Var2);
            lVar11 = *(long *)(this + 0x1f0);
          }
        }
        lVar7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                   *)(lVar11 + 0x30),psVar1);
        if (*(long *)(this + 0x1f0) + 0x38 != lVar7) {
          p_Var2 = *(__tree_node **)(p_Var15 + 0x40);
          for (p_Var12 = *(__tree_node **)(p_Var15 + 0x38); p_Var12 != p_Var2; p_Var12 = p_Var12 + 4
              ) {
            iVar3 = *(int *)p_Var12;
            pTVar20 = *(TaskManager **)pTVar22;
            pTVar19 = pTVar22;
            pTVar21 = pTVar22;
            while (pTVar20 != (TaskManager *)0x0) {
              while (pTVar21 = pTVar20, iVar3 < *(int *)(pTVar21 + 0x20)) {
                pTVar19 = pTVar21;
                pTVar20 = *(TaskManager **)pTVar21;
                if (*(TaskManager **)pTVar21 == (TaskManager *)0x0) {
                  p_Var18 = *(__tree_node_base **)pTVar21;
                  goto joined_r0x00137a8c;
                }
              }
              if (iVar3 <= *(int *)(pTVar21 + 0x20)) break;
              pTVar19 = pTVar21 + 8;
              pTVar20 = *(TaskManager **)pTVar19;
            }
            p_Var18 = *(__tree_node_base **)pTVar19;
joined_r0x00137a8c:
            if (p_Var18 == (__tree_node_base *)0x0) {
              p_Var18 = operator_new(0x40);
              *(int *)(p_Var18 + 0x20) = iVar3;
              *(undefined8 *)(p_Var18 + 0x30) = 0;
              *(undefined8 *)(p_Var18 + 0x38) = 0;
              *(undefined8 *)(p_Var18 + 0x28) = 0;
              *(undefined8 *)p_Var18 = 0;
              *(undefined8 *)(p_Var18 + 8) = 0;
              *(TaskManager **)(p_Var18 + 0x10) = pTVar21;
              *(__tree_node_base **)pTVar19 = p_Var18;
              p_Var8 = p_Var18;
              if (**(long **)this_02 != 0) {
                *(long *)this_02 = **(long **)this_02;
                p_Var8 = *(__tree_node_base **)pTVar19;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(this + 0xf0),p_Var8);
              *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + 1;
            }
            std::string::operator=((string *)(p_Var18 + 0x28),psVar1);
          }
        }
        p_Var12 = *(__tree_node **)(p_Var15 + 8);
        if (*(__tree_node **)(p_Var15 + 8) == (__tree_node *)0x0) {
          p_Var12 = p_Var15 + 0x10;
          bVar5 = *(__tree_node **)*(__tree_node **)p_Var12 != p_Var15;
          p_Var15 = *(__tree_node **)p_Var12;
          if (bVar5) {
            do {
              lVar7 = *(long *)p_Var12;
              p_Var12 = (__tree_node *)(lVar7 + 0x10);
              p_Var15 = *(__tree_node **)p_Var12;
            } while (*(long *)p_Var15 != lVar7);
          }
        }
        else {
          do {
            p_Var15 = p_Var12;
            p_Var12 = *(__tree_node **)p_Var15;
          } while (*(__tree_node **)p_Var15 != (__tree_node *)0x0);
        }
      }
      std::
      __tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
      ::destroy((__tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
                 *)&local_98,local_90);
    }
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_b0,
               local_a8);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

