
/* TaskManager::getFinalKeyTasks(std::map<int, std::pair<std::string, int>, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::string, int> > > >&) */

void __thiscall TaskManager::getFinalKeyTasks(TaskManager *this,map *param_1)

{
  map *pmVar1;
  uint *puVar2;
  long lVar3;
  map *pmVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  TaskManager *pTVar9;
  TaskManager *pTVar10;
  __tree_node_base *p_Var11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  map *pmVar15;
  TaskManager *pTVar16;
  __tree_node_base *p_Var17;
  map *pmVar18;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  int local_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","get final key task");
  }
  if ((*(long *)(this + 0x148) == *(long *)(this + 0x150)) && (-1 < DAT_001f0800)) {
    __android_log_print(6,"gameoptHal->TaskManager","couldn\'t get wake up sort info");
  }
  if (*(TaskManager **)(this + 0x118) != this + 0x120) {
    pmVar1 = param_1 + 8;
    pTVar16 = *(TaskManager **)(this + 0x118);
    do {
      std::string::string((string *)&local_90,(string *)(pTVar16 + 0x28));
      local_78 = (void *)CONCAT44(local_78._4_4_,*(undefined4 *)(this + 100));
      pmVar15 = pmVar1;
      pmVar18 = pmVar1;
      if (*(map **)pmVar1 != (map *)0x0) {
        pmVar4 = *(map **)pmVar1;
        do {
          while (pmVar15 = pmVar4, *(int *)(pTVar16 + 0x20) < *(int *)(pmVar15 + 0x20)) {
            pmVar4 = *(map **)pmVar15;
            pmVar18 = pmVar15;
            if (*(map **)pmVar15 == (map *)0x0) {
              p_Var11 = *(__tree_node_base **)pmVar15;
              goto joined_r0x0013c848;
            }
          }
          if (*(int *)(pTVar16 + 0x20) <= *(int *)(pmVar15 + 0x20)) break;
          pmVar18 = pmVar15 + 8;
          pmVar4 = *(map **)pmVar18;
        } while (*(map **)pmVar18 != (map *)0x0);
      }
      p_Var11 = *(__tree_node_base **)pmVar18;
joined_r0x0013c848:
      if (p_Var11 == (__tree_node_base *)0x0) {
        p_Var11 = operator_new(0x48);
        *(undefined4 *)(p_Var11 + 0x20) = *(undefined4 *)(pTVar16 + 0x20);
        *(undefined4 *)(p_Var11 + 0x40) = 0;
        *(undefined8 *)(p_Var11 + 0x30) = 0;
        *(undefined8 *)(p_Var11 + 0x38) = 0;
        *(undefined8 *)(p_Var11 + 0x28) = 0;
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(map **)(p_Var11 + 0x10) = pmVar15;
        *(__tree_node_base **)pmVar18 = p_Var11;
        p_Var17 = p_Var11;
        if (**(long **)param_1 != 0) {
          *(long *)param_1 = **(long **)param_1;
          p_Var17 = *(__tree_node_base **)pmVar18;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(param_1 + 8),p_Var17);
        *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
      }
      p_Var17 = p_Var11 + 0x28;
      if (((byte)*p_Var17 & 1) == 0) {
        *(undefined2 *)p_Var17 = 0;
      }
      else {
        **(undefined1 **)(p_Var11 + 0x38) = 0;
        *(undefined8 *)(p_Var11 + 0x30) = 0;
        if (((byte)p_Var11[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var11 + 0x38));
          *(undefined8 *)(p_Var11 + 0x28) = 0;
        }
      }
      *(undefined8 *)(p_Var11 + 0x38) = local_80;
      *(ulong *)(p_Var11 + 0x30) = uStack_88;
      *(ulong *)p_Var17 = local_90;
      *(undefined4 *)(p_Var11 + 0x40) = local_78._0_4_;
      pTVar9 = *(TaskManager **)(pTVar16 + 8);
      if (*(TaskManager **)(pTVar16 + 8) == (TaskManager *)0x0) {
        pTVar9 = pTVar16 + 0x10;
        pTVar10 = *(TaskManager **)pTVar9;
        if (*(TaskManager **)pTVar10 != pTVar16) {
          do {
            lVar7 = *(long *)pTVar9;
            pTVar9 = (TaskManager *)(lVar7 + 0x10);
            pTVar10 = *(TaskManager **)pTVar9;
          } while (*(long *)pTVar10 != lVar7);
        }
      }
      else {
        do {
          pTVar10 = pTVar9;
          pTVar9 = *(TaskManager **)pTVar10;
        } while (*(TaskManager **)pTVar10 != (TaskManager *)0x0);
      }
      pTVar16 = pTVar10;
    } while (pTVar10 != this + 0x120);
  }
  iVar13 = *(int *)(this + 0x6c);
  if ((iVar13 < 1) && (iVar13 = *(int *)(this + 0x68), iVar13 < 1)) {
    iVar13 = *(int *)(this + 100);
  }
  this[0x9e] = (TaskManager)0x0;
  if ((((*(int *)(this + 0x98) < *(int *)(this + 0x70)) || (*(int *)(this + 0x70) < 0)) &&
      (lVar7 = *(long *)(this + 0x1f0), lVar7 != 0)) &&
     (((*(long *)(lVar7 + 0x10) != 0 || (*(long *)(lVar7 + 0x28) != 0)) ||
      ((*(long *)(lVar7 + 0x40) != 0 || (*(long *)(lVar7 + 0x58) != 0)))))) {
    if ((1 < DAT_001f0800) && (uVar6 = atrace_get_enabled_tags(), (uVar6 >> 1 & 1) != 0)) {
      atrace_begin_body("GetWhiteList");
    }
    getWhiteListByConfig(this);
    if ((1 < DAT_001f0800) && (uVar6 = atrace_get_enabled_tags(), (uVar6 >> 1 & 1) != 0)) {
      atrace_end_body();
    }
    this[0x9e] = (TaskManager)0x1;
    *(int *)(this + 0x98) = *(int *)(this + 0x98) - ((int)~*(uint *)(this + 0x70) >> 0x1f);
  }
  if (*(TaskManager **)(this + 0xb8) != this + 0xc0) {
    pmVar1 = param_1 + 8;
    pTVar16 = *(TaskManager **)(this + 0xb8);
    do {
      plVar8 = *(long **)pmVar1;
      if (plVar8 != (long *)0x0) {
        do {
          if ((int)plVar8[4] <= *(int *)(pTVar16 + 0x20)) {
            if (*(int *)(pTVar16 + 0x20) <= (int)plVar8[4]) {
              if (2 < DAT_001f0800) {
                __android_log_print(3,"gameoptHal->TaskManager",
                                    "key task %d is already included in prime tasks!");
              }
              goto LAB_0013cb60;
            }
            plVar8 = plVar8 + 1;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      std::string::string((string *)&local_90,(string *)(pTVar16 + 0x28));
      local_78 = (void *)CONCAT44(local_78._4_4_,iVar13);
      pmVar15 = pmVar1;
      pmVar18 = pmVar1;
      if (*(map **)pmVar1 != (map *)0x0) {
        pmVar4 = *(map **)pmVar1;
        do {
          while (pmVar18 = pmVar4, *(int *)(pTVar16 + 0x20) < *(int *)(pmVar18 + 0x20)) {
            pmVar15 = pmVar18;
            pmVar4 = *(map **)pmVar18;
            if (*(map **)pmVar18 == (map *)0x0) {
              p_Var11 = *(__tree_node_base **)pmVar18;
              goto joined_r0x0013caf4;
            }
          }
          if (*(int *)(pTVar16 + 0x20) <= *(int *)(pmVar18 + 0x20)) break;
          pmVar15 = pmVar18 + 8;
          pmVar4 = *(map **)pmVar15;
        } while (*(map **)pmVar15 != (map *)0x0);
      }
      p_Var11 = *(__tree_node_base **)pmVar15;
joined_r0x0013caf4:
      if (p_Var11 == (__tree_node_base *)0x0) {
        p_Var11 = operator_new(0x48);
        *(undefined4 *)(p_Var11 + 0x20) = *(undefined4 *)(pTVar16 + 0x20);
        *(undefined4 *)(p_Var11 + 0x40) = 0;
        *(undefined8 *)(p_Var11 + 0x30) = 0;
        *(undefined8 *)(p_Var11 + 0x38) = 0;
        *(undefined8 *)(p_Var11 + 0x28) = 0;
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(map **)(p_Var11 + 0x10) = pmVar18;
        *(__tree_node_base **)pmVar15 = p_Var11;
        p_Var17 = p_Var11;
        if (**(long **)param_1 != 0) {
          *(long *)param_1 = **(long **)param_1;
          p_Var17 = *(__tree_node_base **)pmVar15;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(param_1 + 8),p_Var17);
        *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
      }
      p_Var17 = p_Var11 + 0x28;
      if (((byte)*p_Var17 & 1) == 0) {
        *(undefined2 *)p_Var17 = 0;
      }
      else {
        **(undefined1 **)(p_Var11 + 0x38) = 0;
        *(undefined8 *)(p_Var11 + 0x30) = 0;
        if (((byte)p_Var11[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var11 + 0x38));
          *(undefined8 *)(p_Var11 + 0x28) = 0;
        }
      }
      *(undefined8 *)(p_Var11 + 0x38) = local_80;
      *(ulong *)(p_Var11 + 0x30) = uStack_88;
      *(ulong *)p_Var17 = local_90;
      *(undefined4 *)(p_Var11 + 0x40) = local_78._0_4_;
LAB_0013cb60:
      pTVar9 = *(TaskManager **)(pTVar16 + 8);
      if (*(TaskManager **)(pTVar16 + 8) == (TaskManager *)0x0) {
        pTVar9 = pTVar16 + 0x10;
        pTVar10 = *(TaskManager **)pTVar9;
        if (*(TaskManager **)pTVar10 != pTVar16) {
          do {
            lVar7 = *(long *)pTVar9;
            pTVar9 = (TaskManager *)(lVar7 + 0x10);
            pTVar10 = *(TaskManager **)pTVar9;
          } while (*(long *)pTVar10 != lVar7);
        }
      }
      else {
        do {
          pTVar10 = pTVar9;
          pTVar9 = *(TaskManager **)pTVar10;
        } while (*(TaskManager **)pTVar10 != (TaskManager *)0x0);
      }
      pTVar16 = pTVar10;
    } while (pTVar10 != this + 0xc0);
  }
  iVar13 = *(int *)(this + 0x68);
  if (iVar13 < 1) {
    iVar13 = *(int *)(this + 100);
  }
  puVar12 = *(uint **)(this + 0x148);
  puVar2 = *(uint **)(this + 0x150);
  if (puVar12 != puVar2) {
    pmVar1 = param_1 + 8;
    do {
      local_70 = 0;
      uStack_88 = 0;
      local_78 = (void *)0x0;
      local_80 = 0;
      local_90 = (ulong)*puVar12;
      std::string::string((string *)&uStack_88,(string *)(puVar12 + 2));
      local_70 = CONCAT44(local_70._4_4_,puVar12[8]);
      plVar8 = *(long **)pmVar1;
      if (plVar8 != (long *)0x0) {
        do {
          if ((int)plVar8[4] <= (int)local_90) {
            if ((int)local_90 <= (int)plVar8[4]) {
              if (DAT_001f0800 < 3) {
                iVar14 = 9;
              }
              else {
                __android_log_print(3,"gameoptHal->TaskManager",
                                    "key task %d is already included in prime or whitelist tasks!",
                                    local_90 & 0xffffffff);
                iVar14 = 9;
              }
              goto LAB_0013cda4;
            }
            plVar8 = plVar8 + 1;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      if ((int)puVar12[8] < *(int *)(this + 0x60)) {
        if (DAT_001f0800 < 3) {
          iVar14 = 8;
        }
        else {
          __android_log_print(3,"gameoptHal->TaskManager",
                              "the wake up time %d is too small, ignore.");
          iVar14 = 8;
        }
      }
      else {
        std::string::string((string *)&local_b0,(string *)&uStack_88);
        pmVar15 = pmVar1;
        pmVar18 = pmVar1;
        if (*(map **)pmVar1 != (map *)0x0) {
          pmVar4 = *(map **)pmVar1;
          do {
            while (pmVar18 = pmVar4, (int)local_90 < *(int *)(pmVar18 + 0x20)) {
              pmVar15 = pmVar18;
              pmVar4 = *(map **)pmVar18;
              if (*(map **)pmVar18 == (map *)0x0) {
                p_Var11 = *(__tree_node_base **)pmVar18;
                goto joined_r0x0013cd34;
              }
            }
            if ((int)local_90 <= *(int *)(pmVar18 + 0x20)) break;
            pmVar15 = pmVar18 + 8;
            pmVar4 = *(map **)pmVar15;
          } while (*(map **)pmVar15 != (map *)0x0);
        }
        p_Var11 = *(__tree_node_base **)pmVar15;
joined_r0x0013cd34:
        local_98 = iVar13;
        if (p_Var11 == (__tree_node_base *)0x0) {
          p_Var11 = operator_new(0x48);
          *(int *)(p_Var11 + 0x20) = (int)local_90;
          *(undefined4 *)(p_Var11 + 0x40) = 0;
          *(undefined8 *)(p_Var11 + 0x30) = 0;
          *(undefined8 *)(p_Var11 + 0x38) = 0;
          *(undefined8 *)(p_Var11 + 0x28) = 0;
          *(undefined8 *)p_Var11 = 0;
          *(undefined8 *)(p_Var11 + 8) = 0;
          *(map **)(p_Var11 + 0x10) = pmVar18;
          *(__tree_node_base **)pmVar15 = p_Var11;
          p_Var17 = p_Var11;
          if (**(long **)param_1 != 0) {
            *(long *)param_1 = **(long **)param_1;
            p_Var17 = *(__tree_node_base **)pmVar15;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(param_1 + 8),p_Var17);
          *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
        }
        p_Var17 = p_Var11 + 0x28;
        if (((byte)*p_Var17 & 1) == 0) {
          *(undefined2 *)p_Var17 = 0;
        }
        else {
          **(undefined1 **)(p_Var11 + 0x38) = 0;
          *(undefined8 *)(p_Var11 + 0x30) = 0;
          if (((byte)p_Var11[0x28] & 1) != 0) {
            operator_delete(*(void **)(p_Var11 + 0x38));
            *(undefined8 *)(p_Var11 + 0x28) = 0;
          }
        }
        *(undefined8 *)(p_Var11 + 0x38) = local_a0;
        *(undefined8 *)(p_Var11 + 0x30) = uStack_a8;
        *(undefined8 *)p_Var17 = local_b0;
        iVar14 = 0;
        *(int *)(p_Var11 + 0x40) = local_98;
      }
LAB_0013cda4:
      if ((uStack_88 & 1) != 0) {
        operator_delete(local_78);
      }
    } while (((iVar14 == 9) || (iVar14 == 0)) && (puVar12 = puVar12 + 10, puVar12 != puVar2));
  }
  pTVar16 = *(TaskManager **)(this + 0xd0);
  do {
    if (pTVar16 == this + 0xd8) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(*(undefined4 *)(param_1 + 0x10));
    }
    plVar8 = *(long **)(param_1 + 8);
    if (plVar8 != (long *)0x0) {
      iVar13 = *(int *)(pTVar16 + 0x20);
      do {
        if ((int)plVar8[4] <= iVar13) {
          if (iVar13 <= (int)plVar8[4]) {
            if (0 < DAT_001f0800) {
              __android_log_print(3,"gameoptHal->TaskManager",
                                  "remove task %d from key task list as it is in black list");
            }
            std::
            map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
            ::erase((map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                     *)param_1,(int *)(pTVar16 + 0x20));
            break;
          }
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
    }
    pTVar9 = *(TaskManager **)(pTVar16 + 8);
    if (*(TaskManager **)(pTVar16 + 8) == (TaskManager *)0x0) {
      pTVar9 = pTVar16 + 0x10;
      bVar5 = *(TaskManager **)*(TaskManager **)pTVar9 != pTVar16;
      pTVar16 = *(TaskManager **)pTVar9;
      if (bVar5) {
        do {
          lVar7 = *(long *)pTVar9;
          pTVar9 = (TaskManager *)(lVar7 + 0x10);
          pTVar16 = *(TaskManager **)pTVar9;
        } while (*(long *)pTVar16 != lVar7);
      }
    }
    else {
      do {
        pTVar16 = pTVar9;
        pTVar9 = *(TaskManager **)pTVar16;
      } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
    }
  } while( true );
}

