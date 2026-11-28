
/* TaskManager::getFinalBindList(std::map<int, std::pair<std::string, BindType>, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::string, BindType> > > >&) */

void __thiscall TaskManager::getFinalBindList(TaskManager *this,map *param_1)

{
  map *pmVar1;
  string *psVar2;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  uint *puVar3;
  long lVar4;
  map *pmVar5;
  bool bVar6;
  __tree_node_base **pp_Var7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  TaskManager *pTVar11;
  TaskManager *pTVar12;
  int iVar13;
  long lVar14;
  __tree_node_base *p_Var15;
  __tree_node_base *p_Var16;
  map *pmVar17;
  map *pmVar18;
  TaskManager *pTVar19;
  uint *puVar20;
  __tree_end_node *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  void *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","get bind core list");
  }
  if ((*(long *)(this + 0x148) == *(long *)(this + 0x150)) && (-1 < DAT_001f0800)) {
    __android_log_print(6,"gameoptHal->TaskManager","couldn\'t get wake up sort info");
  }
  uVar8 = *(uint *)(this + 0x74);
  if (uVar8 - 1 < 2) {
    if (*(TaskManager **)(this + 0x118) != this + 0x120) {
      pmVar1 = param_1 + 8;
      pTVar19 = *(TaskManager **)(this + 0x118);
      do {
        plVar9 = *(long **)pmVar1;
        if (plVar9 != (long *)0x0) {
          do {
            if ((int)plVar9[4] <= *(int *)(pTVar19 + 0x20)) {
              if (*(int *)(pTVar19 + 0x20) <= (int)plVar9[4]) {
                if (-1 < DAT_001f0800) {
                  __android_log_print(5,"gameoptHal->TaskManager",
                                      "bind core task %d is already included in bind prime list!");
                }
                goto LAB_0013d394;
              }
              plVar9 = plVar9 + 1;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
        std::string::string((string *)&local_90,(string *)(pTVar19 + 0x28));
        uStack_70 = 0x100000005;
        local_78 = (void *)0x1;
        pmVar17 = pmVar1;
        pmVar18 = pmVar1;
        if (*(map **)pmVar1 != (map *)0x0) {
          pmVar5 = *(map **)pmVar1;
          do {
            while (pmVar17 = pmVar5, *(int *)(pTVar19 + 0x20) < *(int *)(pmVar17 + 0x20)) {
              pmVar5 = *(map **)pmVar17;
              pmVar18 = pmVar17;
              if (*(map **)pmVar17 == (map *)0x0) {
                p_Var16 = *(__tree_node_base **)pmVar17;
                goto joined_r0x0013d328;
              }
            }
            if (*(int *)(pTVar19 + 0x20) <= *(int *)(pmVar17 + 0x20)) break;
            pmVar18 = pmVar17 + 8;
            pmVar5 = *(map **)pmVar18;
          } while (*(map **)pmVar18 != (map *)0x0);
        }
        p_Var16 = *(__tree_node_base **)pmVar18;
joined_r0x0013d328:
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x50);
          *(undefined4 *)(p_Var16 + 0x20) = *(undefined4 *)(pTVar19 + 0x20);
          *(undefined8 *)(p_Var16 + 0x48) = 0;
          *(undefined8 *)(p_Var16 + 0x40) = 0;
          *(undefined8 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          *(undefined8 *)(p_Var16 + 0x28) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(map **)(p_Var16 + 0x10) = pmVar17;
          *(__tree_node_base **)pmVar18 = p_Var16;
          p_Var15 = p_Var16;
          if (**(long **)param_1 != 0) {
            *(long *)param_1 = **(long **)param_1;
            p_Var15 = *(__tree_node_base **)pmVar18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(param_1 + 8),p_Var15);
          *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
        }
        p_Var15 = p_Var16 + 0x28;
        if (((byte)*p_Var15 & 1) == 0) {
          *(undefined2 *)p_Var15 = 0;
        }
        else {
          **(undefined1 **)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          if (((byte)p_Var16[0x28] & 1) != 0) {
            operator_delete(*(void **)(p_Var16 + 0x38));
            *(undefined8 *)(p_Var16 + 0x28) = 0;
          }
        }
        *(undefined8 *)(p_Var16 + 0x38) = local_80;
        *(ulong *)(p_Var16 + 0x30) = uStack_88;
        *(ulong *)p_Var15 = local_90;
        *(undefined8 *)(p_Var16 + 0x48) = uStack_70;
        *(void **)(p_Var16 + 0x40) = local_78;
LAB_0013d394:
        pTVar11 = *(TaskManager **)(pTVar19 + 8);
        if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
          pTVar11 = pTVar19 + 0x10;
          pTVar12 = *(TaskManager **)pTVar11;
          if (*(TaskManager **)pTVar12 != pTVar19) {
            do {
              lVar10 = *(long *)pTVar11;
              pTVar11 = (TaskManager *)(lVar10 + 0x10);
              pTVar12 = *(TaskManager **)pTVar11;
            } while (*(long *)pTVar12 != lVar10);
          }
        }
        else {
          do {
            pTVar12 = pTVar11;
            pTVar11 = *(TaskManager **)pTVar12;
          } while (*(TaskManager **)pTVar12 != (TaskManager *)0x0);
        }
        pTVar19 = pTVar12;
      } while (pTVar12 != this + 0x120);
      uVar8 = *(uint *)(this + 0x74);
      goto LAB_0013d3e4;
    }
  }
  else {
LAB_0013d3e4:
    if ((int)uVar8 < 1) goto LAB_0013d600;
  }
  if (*(TaskManager **)(this + 0xb8) != this + 0xc0) {
    pmVar1 = param_1 + 8;
    pTVar19 = *(TaskManager **)(this + 0xb8);
    do {
      plVar9 = *(long **)pmVar1;
      if (plVar9 != (long *)0x0) {
        do {
          if ((int)plVar9[4] <= *(int *)(pTVar19 + 0x20)) {
            if (*(int *)(pTVar19 + 0x20) <= (int)plVar9[4]) {
              if (2 < DAT_001f0800) {
                __android_log_print(3,"gameoptHal->TaskManager",
                                    "bind core task %d is already included in prime tasks!");
              }
              goto LAB_0013d5b0;
            }
            plVar9 = plVar9 + 1;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      std::string::string((string *)&local_90,(string *)(pTVar19 + 0x28));
      uStack_70 = 0x100000005;
      local_78 = (void *)0x1;
      pmVar17 = pmVar1;
      pmVar18 = pmVar1;
      if (*(map **)pmVar1 != (map *)0x0) {
        pmVar5 = *(map **)pmVar1;
        do {
          while (pmVar17 = pmVar5, *(int *)(pTVar19 + 0x20) < *(int *)(pmVar17 + 0x20)) {
            pmVar5 = *(map **)pmVar17;
            pmVar18 = pmVar17;
            if (*(map **)pmVar17 == (map *)0x0) {
              p_Var16 = *(__tree_node_base **)pmVar17;
              goto joined_r0x0013d544;
            }
          }
          if (*(int *)(pTVar19 + 0x20) <= *(int *)(pmVar17 + 0x20)) break;
          pmVar18 = pmVar17 + 8;
          pmVar5 = *(map **)pmVar18;
        } while (*(map **)pmVar18 != (map *)0x0);
      }
      p_Var16 = *(__tree_node_base **)pmVar18;
joined_r0x0013d544:
      if (p_Var16 == (__tree_node_base *)0x0) {
        p_Var16 = operator_new(0x50);
        *(undefined4 *)(p_Var16 + 0x20) = *(undefined4 *)(pTVar19 + 0x20);
        *(undefined8 *)(p_Var16 + 0x48) = 0;
        *(undefined8 *)(p_Var16 + 0x40) = 0;
        *(undefined8 *)(p_Var16 + 0x38) = 0;
        *(undefined8 *)(p_Var16 + 0x30) = 0;
        *(undefined8 *)(p_Var16 + 0x28) = 0;
        *(undefined8 *)p_Var16 = 0;
        *(undefined8 *)(p_Var16 + 8) = 0;
        *(map **)(p_Var16 + 0x10) = pmVar17;
        *(__tree_node_base **)pmVar18 = p_Var16;
        p_Var15 = p_Var16;
        if (**(long **)param_1 != 0) {
          *(long *)param_1 = **(long **)param_1;
          p_Var15 = *(__tree_node_base **)pmVar18;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(param_1 + 8),p_Var15);
        *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
      }
      p_Var15 = p_Var16 + 0x28;
      if (((byte)*p_Var15 & 1) == 0) {
        *(undefined2 *)p_Var15 = 0;
      }
      else {
        **(undefined1 **)(p_Var16 + 0x38) = 0;
        *(undefined8 *)(p_Var16 + 0x30) = 0;
        if (((byte)p_Var16[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var16 + 0x38));
          *(undefined8 *)(p_Var16 + 0x28) = 0;
        }
      }
      *(undefined8 *)(p_Var16 + 0x38) = local_80;
      *(ulong *)(p_Var16 + 0x30) = uStack_88;
      *(ulong *)p_Var15 = local_90;
      *(undefined8 *)(p_Var16 + 0x48) = uStack_70;
      *(void **)(p_Var16 + 0x40) = local_78;
LAB_0013d5b0:
      pTVar11 = *(TaskManager **)(pTVar19 + 8);
      if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
        pTVar11 = pTVar19 + 0x10;
        pTVar12 = *(TaskManager **)pTVar11;
        if (*(TaskManager **)pTVar12 != pTVar19) {
          do {
            lVar10 = *(long *)pTVar11;
            pTVar11 = (TaskManager *)(lVar10 + 0x10);
            pTVar12 = *(TaskManager **)pTVar11;
          } while (*(long *)pTVar12 != lVar10);
        }
      }
      else {
        do {
          pTVar12 = pTVar11;
          pTVar11 = *(TaskManager **)pTVar12;
        } while (*(TaskManager **)pTVar12 != (TaskManager *)0x0);
      }
      pTVar19 = pTVar12;
    } while (pTVar12 != this + 0xc0);
    uVar8 = *(uint *)(this + 0x74);
  }
LAB_0013d600:
  if ((uVar8 | 2) == 3) {
    puVar20 = *(uint **)(this + 0x148);
    puVar3 = *(uint **)(this + 0x150);
    if (puVar20 != puVar3) {
      pmVar1 = param_1 + 8;
      do {
        uStack_70 = 0;
        uStack_88 = 0;
        local_78 = (void *)0x0;
        local_80 = 0;
        local_90 = (ulong)*puVar20;
        std::string::string((string *)&uStack_88,(string *)(puVar20 + 2));
        uStack_70 = CONCAT44(uStack_70._4_4_,puVar20[8]);
        plVar9 = *(long **)pmVar1;
        if (plVar9 != (long *)0x0) {
          do {
            if ((int)plVar9[4] <= (int)local_90) {
              if ((int)local_90 <= (int)plVar9[4]) {
                if (DAT_001f0800 < 3) {
                  iVar13 = 9;
                }
                else {
                  __android_log_print(3,"gameoptHal->TaskManager",
                                      "bind core task %d is already included in prime or whitelist tasks!"
                                      ,local_90 & 0xffffffff);
                  iVar13 = 9;
                }
                goto LAB_0013d81c;
              }
              plVar9 = plVar9 + 1;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
        if ((int)puVar20[8] < *(int *)(this + 0x60)) {
          if (DAT_001f0800 < 3) {
            iVar13 = 8;
          }
          else {
            __android_log_print(3,"gameoptHal->TaskManager",
                                "the wake up time %d is too small, ignore.");
            iVar13 = 8;
          }
        }
        else {
          std::string::string((string *)&local_b8,(string *)&uStack_88);
          uStack_98 = 0x100000005;
          local_a0 = 1;
          pmVar17 = pmVar1;
          pmVar18 = pmVar1;
          if (*(map **)pmVar1 != (map *)0x0) {
            pmVar5 = *(map **)pmVar1;
            do {
              while (pmVar17 = pmVar5, (int)local_90 < *(int *)(pmVar17 + 0x20)) {
                pmVar5 = *(map **)pmVar17;
                pmVar18 = pmVar17;
                if (*(map **)pmVar17 == (map *)0x0) {
                  p_Var16 = *(__tree_node_base **)pmVar17;
                  goto joined_r0x0013d7ac;
                }
              }
              if ((int)local_90 <= *(int *)(pmVar17 + 0x20)) break;
              pmVar18 = pmVar17 + 8;
              pmVar5 = *(map **)pmVar18;
            } while (*(map **)pmVar18 != (map *)0x0);
          }
          p_Var16 = *(__tree_node_base **)pmVar18;
joined_r0x0013d7ac:
          if (p_Var16 == (__tree_node_base *)0x0) {
            p_Var16 = operator_new(0x50);
            *(int *)(p_Var16 + 0x20) = (int)local_90;
            *(undefined8 *)(p_Var16 + 0x48) = 0;
            *(undefined8 *)(p_Var16 + 0x40) = 0;
            *(undefined8 *)(p_Var16 + 0x38) = 0;
            *(undefined8 *)(p_Var16 + 0x30) = 0;
            *(undefined8 *)(p_Var16 + 0x28) = 0;
            *(undefined8 *)p_Var16 = 0;
            *(undefined8 *)(p_Var16 + 8) = 0;
            *(map **)(p_Var16 + 0x10) = pmVar17;
            *(__tree_node_base **)pmVar18 = p_Var16;
            p_Var15 = p_Var16;
            if (**(long **)param_1 != 0) {
              *(long *)param_1 = **(long **)param_1;
              p_Var15 = *(__tree_node_base **)pmVar18;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(param_1 + 8),p_Var15);
            *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
          }
          p_Var15 = p_Var16 + 0x28;
          if (((byte)*p_Var15 & 1) == 0) {
            *(undefined2 *)p_Var15 = 0;
          }
          else {
            **(undefined1 **)(p_Var16 + 0x38) = 0;
            *(undefined8 *)(p_Var16 + 0x30) = 0;
            if (((byte)p_Var16[0x28] & 1) != 0) {
              operator_delete(*(void **)(p_Var16 + 0x38));
              *(undefined8 *)(p_Var16 + 0x28) = 0;
            }
          }
          *(undefined8 *)(p_Var16 + 0x38) = local_a8;
          *(undefined8 *)(p_Var16 + 0x30) = uStack_b0;
          *(__tree_end_node **)p_Var15 = local_b8;
          iVar13 = 0;
          *(undefined8 *)(p_Var16 + 0x48) = uStack_98;
          *(undefined8 *)(p_Var16 + 0x40) = local_a0;
        }
LAB_0013d81c:
        if ((uStack_88 & 1) != 0) {
          operator_delete(local_78);
        }
      } while (((iVar13 == 9) || (iVar13 == 0)) && (puVar20 = puVar20 + 10, puVar20 != puVar3));
    }
  }
  pTVar19 = *(TaskManager **)(this + 0xd0);
  while (pTVar19 != this + 0xd8) {
    plVar9 = *(long **)(param_1 + 8);
    if (plVar9 != (long *)0x0) {
      iVar13 = *(int *)(pTVar19 + 0x20);
      do {
        if ((int)plVar9[4] <= iVar13) {
          if (iVar13 <= (int)plVar9[4]) {
            if (0 < DAT_001f0800) {
              __android_log_print(3,"gameoptHal->TaskManager",
                                  "remove task %d from bind list as it is in black list");
            }
            std::
            map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
            ::erase((map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                     *)param_1,(int *)(pTVar19 + 0x20));
            break;
          }
          plVar9 = plVar9 + 1;
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
    pTVar11 = *(TaskManager **)(pTVar19 + 8);
    if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
      pTVar11 = pTVar19 + 0x10;
      bVar6 = *(TaskManager **)*(TaskManager **)pTVar11 != pTVar19;
      pTVar19 = *(TaskManager **)pTVar11;
      if (bVar6) {
        do {
          lVar10 = *(long *)pTVar11;
          pTVar11 = (TaskManager *)(lVar10 + 0x10);
          pTVar19 = *(TaskManager **)pTVar11;
        } while (*(long *)pTVar19 != lVar10);
      }
    }
    else {
      do {
        pTVar19 = pTVar11;
        pTVar11 = *(TaskManager **)pTVar19;
      } while (*(TaskManager **)pTVar19 != (TaskManager *)0x0);
    }
  }
  if ((*(TaskManager **)(this + 0xe8) != this + 0xf0) &&
     (lVar10 = *(long *)(this + 0x1f0), lVar10 != 0)) {
    pmVar1 = param_1 + 8;
    pTVar19 = *(TaskManager **)(this + 0xe8);
    do {
      psVar2 = (string *)(pTVar19 + 0x28);
      lVar10 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
               find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                  *)(lVar10 + 0x30),psVar2);
      lVar14 = *(long *)(this + 0x1f0);
      if (lVar14 + 0x38 != lVar10) {
        this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                  (lVar14 + 0x30);
        local_b8 = (__tree_end_node *)0x0;
        pp_Var7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  __find_equal<std::string>(this_00,&local_b8,psVar2);
        p_Var16 = *pp_Var7;
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x48);
          std::string::string((string *)(p_Var16 + 0x20),psVar2);
          *(undefined8 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x40) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(__tree_end_node **)(p_Var16 + 0x10) = local_b8;
          *pp_Var7 = p_Var16;
          p_Var15 = p_Var16;
          if (**(long **)this_00 != 0) {
            *(long *)this_00 = **(long **)this_00;
            p_Var15 = *pp_Var7;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(lVar14 + 0x38),p_Var15);
          *(long *)(lVar14 + 0x40) = *(long *)(lVar14 + 0x40) + 1;
        }
        std::string::string((string *)&local_90,psVar2);
        uStack_70 = *(undefined8 *)(p_Var16 + 0x40);
        local_78 = *(void **)(p_Var16 + 0x38);
        pmVar17 = pmVar1;
        pmVar18 = pmVar1;
        if (*(map **)pmVar1 != (map *)0x0) {
          pmVar5 = *(map **)pmVar1;
          do {
            while (pmVar17 = pmVar5, *(int *)(pTVar19 + 0x20) < *(int *)(pmVar17 + 0x20)) {
              pmVar5 = *(map **)pmVar17;
              pmVar18 = pmVar17;
              if (*(map **)pmVar17 == (map *)0x0) {
                p_Var16 = *(__tree_node_base **)pmVar17;
                goto joined_r0x0013db0c;
              }
            }
            if (*(int *)(pTVar19 + 0x20) <= *(int *)(pmVar17 + 0x20)) break;
            pmVar18 = pmVar17 + 8;
            pmVar5 = *(map **)pmVar18;
          } while (*(map **)pmVar18 != (map *)0x0);
        }
        p_Var16 = *(__tree_node_base **)pmVar18;
joined_r0x0013db0c:
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x50);
          *(undefined4 *)(p_Var16 + 0x20) = *(undefined4 *)(pTVar19 + 0x20);
          *(undefined8 *)(p_Var16 + 0x48) = 0;
          *(undefined8 *)(p_Var16 + 0x40) = 0;
          *(undefined8 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          *(undefined8 *)(p_Var16 + 0x28) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(map **)(p_Var16 + 0x10) = pmVar17;
          *(__tree_node_base **)pmVar18 = p_Var16;
          p_Var15 = p_Var16;
          if (**(long **)param_1 != 0) {
            *(long *)param_1 = **(long **)param_1;
            p_Var15 = *(__tree_node_base **)pmVar18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(param_1 + 8),p_Var15);
          *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
        }
        p_Var15 = p_Var16 + 0x28;
        if (((byte)*p_Var15 & 1) == 0) {
          *(undefined2 *)p_Var15 = 0;
        }
        else {
          **(undefined1 **)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          if (((byte)p_Var16[0x28] & 1) != 0) {
            operator_delete(*(void **)(p_Var16 + 0x38));
            *(undefined8 *)(p_Var16 + 0x28) = 0;
          }
        }
        *(undefined8 *)(p_Var16 + 0x38) = local_80;
        *(ulong *)(p_Var16 + 0x30) = uStack_88;
        *(ulong *)p_Var15 = local_90;
        *(undefined8 *)(p_Var16 + 0x48) = uStack_70;
        *(void **)(p_Var16 + 0x40) = local_78;
      }
      pTVar11 = *(TaskManager **)(pTVar19 + 8);
      if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
        pTVar11 = pTVar19 + 0x10;
        pTVar12 = *(TaskManager **)pTVar11;
        if (*(TaskManager **)pTVar12 != pTVar19) {
          do {
            lVar10 = *(long *)pTVar11;
            pTVar11 = (TaskManager *)(lVar10 + 0x10);
            pTVar12 = *(TaskManager **)pTVar11;
          } while (*(long *)pTVar12 != lVar10);
        }
      }
      else {
        do {
          pTVar12 = pTVar11;
          pTVar11 = *(TaskManager **)pTVar12;
        } while (*(TaskManager **)pTVar12 != (TaskManager *)0x0);
      }
      lVar10 = *(long *)(this + 0x1f0);
      pTVar19 = pTVar12;
    } while (pTVar12 != this + 0xf0 && lVar10 != 0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined4 *)(param_1 + 0x10));
}

