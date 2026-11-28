
/* WARNING: Type propagation algorithm not settling */
/* TaskManager::handleKeyTasks() */

void TaskManager::handleKeyTasks(void)

{
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  *p_Var1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong __n;
  long lVar7;
  int *piVar8;
  TaskManager *pTVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  TaskManager *in_x0;
  TaskManager *pTVar13;
  TaskManager *extraout_x0;
  TaskManager *extraout_x0_00;
  TaskManager *extraout_x0_01;
  TaskManager *extraout_x0_02;
  TaskManager *extraout_x0_03;
  AffinityService *pAVar14;
  TaskManager *extraout_x0_04;
  TaskManager *extraout_x0_05;
  GameoptIoctl *pGVar15;
  __tree_node_base *p_Var16;
  string *in_x2;
  string *psVar17;
  char *pcVar18;
  __tree_node_base *p_Var19;
  TaskManager *pTVar20;
  string *psVar21;
  TaskManager *pTVar22;
  long *plVar23;
  long *plVar24;
  long lVar25;
  string *psVar26;
  string *psVar27;
  long *plVar28;
  __tree_node_base *p_Var29;
  int *piVar30;
  __tree_node_base *p_Var31;
  __tree_node_base *p_Var32;
  TaskManager *pTVar33;
  __tree_node_base *p_Var34;
  undefined8 uVar35;
  void *local_160;
  void *local_158;
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  string *local_130;
  string *local_128;
  string *local_120;
  string *local_118;
  string *local_110;
  string *local_108;
  int *local_100;
  int *local_f8;
  int *local_f0;
  string *local_e8;
  __tree_node *local_e0;
  long local_d8;
  __tree_node_base *local_d0;
  __tree_node_base *local_c8;
  long local_c0;
  __tree_node_base *local_b8;
  __tree_node_base *local_b0;
  long local_a8;
  __tree_node_base *local_a0;
  __tree_node_base *p_Stack_98;
  __tree_node_base *local_90;
  void *local_88;
  undefined8 uStack_80;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  local_b0 = (__tree_node_base *)0x0;
  local_a8 = 0;
  local_c0 = 0;
  local_c8 = (__tree_node_base *)0x0;
  psVar17 = (string *)&local_e0;
  local_e0 = (__tree_node *)0x0;
  local_d8 = 0;
  local_e8 = psVar17;
  local_d0 = (__tree_node_base *)&local_c8;
  local_b8 = (__tree_node_base *)&local_b0;
  getFinalKeyTasks(in_x0,(map *)&local_b8);
  getFinalBindList(in_x0,(map *)&local_d0);
  pTVar13 = (TaskManager *)getPipelineList(in_x0,(map *)&local_e8);
  if (local_a8 == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal->TaskManager","couldn\'t get key task info");
    }
    if (*(int *)(in_x0 + 0x94) < 5) {
      if (-1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal->TaskManager","wake-up monitor abnormal, try %d times.");
      }
      monitorPrimeTask(in_x0);
      *(int *)(in_x0 + 0x94) = *(int *)(in_x0 + 0x94) + 1;
    }
    else {
      stopGameZone(in_x0);
    }
  }
  else {
    *(undefined4 *)(in_x0 + 0x94) = 0;
    if (*(long *)(in_x0 + 0x170) != 0) {
      p_Var31 = *(__tree_node_base **)(in_x0 + 0x160);
      if (p_Var31 != (__tree_node_base *)(in_x0 + 0x168)) {
        do {
          p_Var32 = p_Var31 + 0x20;
          if (local_b0 == (__tree_node_base *)0x0) {
            in_x2 = (string *)(ulong)*(uint *)p_Var32;
LAB_00138cf0:
            setKeyTask(in_x0,*(int *)(in_x0 + 0x34),(int)in_x2,*(int *)(p_Var31 + 0x48));
            pTVar13 = *(TaskManager **)(p_Var31 + 8);
            if (*(TaskManager **)(p_Var31 + 8) == (TaskManager *)0x0) {
              p_Var32 = p_Var31 + 0x10;
              pTVar22 = *(TaskManager **)p_Var32;
              if (*(__tree_node_base **)pTVar22 != p_Var31) {
                do {
                  lVar25 = *(long *)p_Var32;
                  p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                  pTVar22 = *(TaskManager **)p_Var32;
                } while (*(long *)pTVar22 != lVar25);
              }
            }
            else {
              do {
                pTVar22 = pTVar13;
                pTVar13 = *(TaskManager **)pTVar22;
              } while (*(TaskManager **)pTVar22 != (TaskManager *)0x0);
            }
LAB_00138e94:
            if (*(__tree_node_base **)(in_x0 + 0x160) == p_Var31) {
              *(TaskManager **)(in_x0 + 0x160) = pTVar22;
            }
            *(long *)(in_x0 + 0x170) = *(long *)(in_x0 + 0x170) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(in_x0 + 0x168),p_Var31);
            if (((byte)p_Var31[0x30] & 1) != 0) {
              operator_delete(*(void **)(p_Var31 + 0x40));
            }
LAB_00138ecc:
            operator_delete(p_Var31);
            pTVar13 = extraout_x0_01;
          }
          else {
            uVar12 = *(uint *)p_Var32;
            in_x2 = (string *)(ulong)uVar12;
            p_Var19 = (__tree_node_base *)&local_b0;
            p_Var34 = local_b0;
            do {
              p_Var29 = p_Var34;
              p_Var16 = p_Var19;
              iVar3 = *(int *)(p_Var29 + 0x20);
              p_Var19 = p_Var16;
              if ((int)uVar12 <= iVar3) {
                p_Var19 = p_Var29;
              }
              p_Var34 = *(__tree_node_base **)(p_Var29 + (ulong)(iVar3 < (int)uVar12) * 8);
            } while (*(__tree_node_base **)(p_Var29 + (ulong)(iVar3 < (int)uVar12) * 8) !=
                     (__tree_node_base *)0x0);
            if (p_Var19 == (__tree_node_base *)&local_b0) goto LAB_00138cf0;
            if ((int)uVar12 <= iVar3) {
              p_Var16 = p_Var29;
            }
            if ((int)uVar12 < *(int *)(p_Var16 + 0x20)) goto LAB_00138cf0;
            iVar3 = *(int *)(p_Var31 + 0x48);
            p_Var19 = local_b0;
            p_Var34 = (__tree_node_base *)&local_b0;
            do {
              p_Var16 = p_Var19;
              if ((int)uVar12 < *(int *)(p_Var16 + 0x20)) {
                p_Var19 = *(__tree_node_base **)p_Var16;
                p_Var34 = p_Var16;
              }
              else {
                if ((int)uVar12 <= *(int *)(p_Var16 + 0x20)) break;
                p_Var34 = p_Var16 + 8;
                p_Var19 = *(__tree_node_base **)p_Var34;
              }
            } while (p_Var19 != (__tree_node_base *)0x0);
            p_Var19 = *(__tree_node_base **)p_Var34;
            if (p_Var19 == (__tree_node_base *)0x0) {
              p_Var19 = operator_new(0x48);
              *(uint *)(p_Var19 + 0x20) = *(uint *)p_Var32;
              *(undefined4 *)(p_Var19 + 0x40) = 0;
              *(undefined8 *)(p_Var19 + 0x30) = 0;
              *(undefined8 *)(p_Var19 + 0x38) = 0;
              *(undefined8 *)(p_Var19 + 0x28) = 0;
              *(undefined8 *)p_Var19 = 0;
              *(undefined8 *)(p_Var19 + 8) = 0;
              *(__tree_node_base **)(p_Var19 + 0x10) = p_Var16;
              *(__tree_node_base **)p_Var34 = p_Var19;
              p_Var16 = p_Var19;
              if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
                local_b8 = *(__tree_node_base **)local_b8;
                p_Var16 = *(__tree_node_base **)p_Var34;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var16);
              local_a8 = local_a8 + 1;
              pTVar13 = extraout_x0;
            }
            if (iVar3 != *(int *)(p_Var19 + 0x40)) {
              if (0 < DAT_001f0800) {
                if (((byte)p_Var31[0x30] & 1) == 0) {
                  p_Var19 = p_Var31 + 0x31;
                }
                else {
                  p_Var19 = *(__tree_node_base **)(p_Var31 + 0x40);
                }
                uVar6 = *(undefined4 *)(p_Var31 + 0x20);
                uVar4 = *(undefined4 *)(p_Var31 + 0x48);
                lVar25 = std::
                         map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                         ::operator[]((map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                                       *)&local_b8,(int *)p_Var32);
                __android_log_print(3,"gameoptHal->TaskManager",
                                    "reset task (tid: %d, name: %s) ux value from %d to %d",uVar6,
                                    p_Var19,uVar4,*(undefined4 *)(lVar25 + 0x18));
              }
              in_x2 = (string *)(ulong)*(uint *)(p_Var31 + 0x20);
              setKeyTask(in_x0,*(int *)(in_x0 + 0x34),*(uint *)(p_Var31 + 0x20),
                         *(int *)(p_Var31 + 0x48));
              pTVar13 = *(TaskManager **)(p_Var31 + 8);
              if (*(TaskManager **)(p_Var31 + 8) == (TaskManager *)0x0) {
                p_Var32 = p_Var31 + 0x10;
                pTVar22 = *(TaskManager **)p_Var32;
                if (*(__tree_node_base **)pTVar22 != p_Var31) {
                  do {
                    lVar25 = *(long *)p_Var32;
                    p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                    pTVar22 = *(TaskManager **)p_Var32;
                  } while (*(long *)pTVar22 != lVar25);
                }
              }
              else {
                do {
                  pTVar22 = pTVar13;
                  pTVar13 = *(TaskManager **)pTVar22;
                } while (*(TaskManager **)pTVar22 != (TaskManager *)0x0);
              }
              goto LAB_00138e94;
            }
            if (in_x0[0x9e] == (TaskManager)0x0) {
              std::
              map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
              ::erase((map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                       *)&local_b8,(int *)p_Var32);
              uVar12 = *(uint *)(p_Var31 + 0x48);
              local_a0 = (__tree_node_base *)0x0;
              p_Stack_98 = (__tree_node_base *)0x0;
              local_90 = (__tree_node_base *)0x0;
              std::to_string(*(int *)(p_Var31 + 0x20));
              in_x2 = (string *)&DAT_0010dc4b;
              pTVar13 = (TaskManager *)std::string::insert((ulong)&local_100,(char *)0x0);
              p_Stack_98 = *(__tree_node_base **)(pTVar13 + 8);
              local_a0 = *(__tree_node_base **)pTVar13;
              local_90 = *(__tree_node_base **)(pTVar13 + 0x10);
              *(undefined8 *)(pTVar13 + 8) = 0;
              *(undefined8 *)(pTVar13 + 0x10) = 0;
              *(undefined8 *)pTVar13 = 0;
              if (((ulong)local_100 & 1) != 0) {
                operator_delete(local_f0);
                pTVar13 = extraout_x0_00;
              }
              p_Var19 = local_90;
              p_Var32 = local_a0;
              if ((DAT_001f0800 < 2) ||
                 (pTVar13 = (TaskManager *)atrace_get_enabled_tags(), ((uint)pTVar13 >> 1 & 1) == 0)
                 ) {
                pTVar20 = *(TaskManager **)(p_Var31 + 8);
                if (*(TaskManager **)(p_Var31 + 8) == (TaskManager *)0x0) goto LAB_00138f84;
LAB_00138e58:
                do {
                  pTVar22 = pTVar20;
                  pTVar20 = *(TaskManager **)pTVar22;
                } while (*(TaskManager **)pTVar22 != (TaskManager *)0x0);
              }
              else {
                p_Var34 = (__tree_node_base *)((ulong)&local_a0 | 1);
                if (((ulong)p_Var32 & 1) != 0) {
                  p_Var34 = p_Var19;
                }
                pTVar13 = (TaskManager *)
                          atrace_int_body(p_Var34,uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU));
                pTVar20 = *(TaskManager **)(p_Var31 + 8);
                if (*(TaskManager **)(p_Var31 + 8) != (TaskManager *)0x0) goto LAB_00138e58;
LAB_00138f84:
                p_Var32 = p_Var31 + 0x10;
                pTVar22 = *(TaskManager **)p_Var32;
                if (*(__tree_node_base **)pTVar22 != p_Var31) {
                  do {
                    lVar25 = *(long *)p_Var32;
                    p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                    pTVar22 = *(TaskManager **)p_Var32;
                  } while (*(long *)pTVar22 != lVar25);
                }
              }
              p_Var31 = local_90;
              if (((ulong)local_a0 & 1) == 0) goto LAB_00138ed0;
              goto LAB_00138ecc;
            }
            pTVar20 = *(TaskManager **)(p_Var31 + 8);
            if (*(TaskManager **)(p_Var31 + 8) == (TaskManager *)0x0) {
              p_Var32 = p_Var31 + 0x10;
              pTVar22 = *(TaskManager **)p_Var32;
              if (*(__tree_node_base **)*(TaskManager **)p_Var32 != p_Var31) {
                do {
                  lVar25 = *(long *)p_Var32;
                  p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                  pTVar22 = *(TaskManager **)p_Var32;
                } while (*(long *)*(TaskManager **)p_Var32 != lVar25);
              }
            }
            else {
              do {
                pTVar22 = pTVar20;
                pTVar20 = *(TaskManager **)pTVar22;
              } while (pTVar20 != (TaskManager *)0x0);
            }
          }
LAB_00138ed0:
          p_Var31 = (__tree_node_base *)pTVar22;
        } while (p_Var31 != (__tree_node_base *)(in_x0 + 0x168));
      }
    }
    if (local_b8 != (__tree_node_base *)&local_b0) {
      pTVar22 = in_x0 + 0x168;
      p_Var31 = local_b8;
      do {
        if (2 < DAT_001f0800) {
          if (((byte)p_Var31[0x28] & 1) == 0) {
            p_Var32 = p_Var31 + 0x29;
          }
          else {
            p_Var32 = *(__tree_node_base **)(p_Var31 + 0x38);
          }
          __android_log_print(3,"gameoptHal->TaskManager","new key task, tid %d name: %s",
                              *(undefined4 *)(p_Var31 + 0x20),p_Var32);
        }
        in_x2 = (string *)(ulong)*(uint *)(p_Var31 + 0x20);
        setKeyTask(in_x0,*(int *)(in_x0 + 0x34),*(uint *)(p_Var31 + 0x20),
                   *(uint *)(p_Var31 + 0x40) | 0x80);
        uStack_80 = 0;
        p_Stack_98 = (__tree_node_base *)0x0;
        local_88 = (void *)0x0;
        local_90 = (__tree_node_base *)0x0;
        local_a0 = (__tree_node_base *)(ulong)*(uint *)(in_x0 + 0x34);
        std::string::string((string *)&p_Stack_98,(string *)(p_Var31 + 0x28));
        uStack_80 = CONCAT44(uStack_80._4_4_,*(undefined4 *)(p_Var31 + 0x40));
        pTVar13 = pTVar22;
        pTVar20 = pTVar22;
        if (*(TaskManager **)(in_x0 + 0x168) == (TaskManager *)0x0) {
LAB_00139098:
          p_Var32 = *(__tree_node_base **)pTVar20;
        }
        else {
          pTVar33 = *(TaskManager **)(in_x0 + 0x168);
          do {
            while (pTVar13 = pTVar33, *(int *)(pTVar13 + 0x20) <= *(int *)(p_Var31 + 0x20)) {
              if (*(int *)(p_Var31 + 0x20) <= *(int *)(pTVar13 + 0x20)) goto LAB_00139098;
              pTVar20 = pTVar13 + 8;
              pTVar33 = *(TaskManager **)pTVar20;
              if (*(TaskManager **)pTVar20 == (TaskManager *)0x0) goto LAB_00139098;
            }
            pTVar33 = *(TaskManager **)pTVar13;
            pTVar20 = pTVar13;
          } while (*(TaskManager **)pTVar13 != (TaskManager *)0x0);
          p_Var32 = *(__tree_node_base **)pTVar13;
        }
        if (p_Var32 == (__tree_node_base *)0x0) {
          p_Var32 = operator_new(0x50);
          *(undefined4 *)(p_Var32 + 0x20) = *(undefined4 *)(p_Var31 + 0x20);
          *(undefined8 *)(p_Var32 + 0x48) = 0;
          *(undefined8 *)(p_Var32 + 0x40) = 0;
          *(undefined8 *)(p_Var32 + 0x38) = 0;
          *(undefined8 *)(p_Var32 + 0x30) = 0;
          *(undefined8 *)(p_Var32 + 0x28) = 0;
          *(undefined8 *)p_Var32 = 0;
          *(undefined8 *)(p_Var32 + 8) = 0;
          *(TaskManager **)(p_Var32 + 0x10) = pTVar13;
          *(__tree_node_base **)pTVar20 = p_Var32;
          p_Var19 = p_Var32;
          if (**(long **)(in_x0 + 0x160) != 0) {
            *(long *)(in_x0 + 0x160) = **(long **)(in_x0 + 0x160);
            p_Var19 = *(__tree_node_base **)pTVar20;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(in_x0 + 0x168),p_Var19);
          *(long *)(in_x0 + 0x170) = *(long *)(in_x0 + 0x170) + 1;
        }
        *(undefined4 *)(p_Var32 + 0x28) = local_a0._0_4_;
        pTVar13 = (TaskManager *)
                  std::string::operator=((string *)(p_Var32 + 0x30),(string *)&p_Stack_98);
        *(undefined4 *)(p_Var32 + 0x48) = (undefined4)uStack_80;
        if (((ulong)p_Stack_98 & 1) != 0) {
          operator_delete(local_88);
          pTVar13 = extraout_x0_02;
        }
        p_Var32 = *(__tree_node_base **)(p_Var31 + 8);
        if (*(__tree_node_base **)(p_Var31 + 8) == (__tree_node_base *)0x0) {
          p_Var32 = p_Var31 + 0x10;
          p_Var19 = *(__tree_node_base **)p_Var32;
          if (*(__tree_node_base **)p_Var19 != p_Var31) {
            do {
              lVar25 = *(long *)p_Var32;
              p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
              p_Var19 = *(__tree_node_base **)p_Var32;
            } while (*(long *)p_Var19 != lVar25);
          }
        }
        else {
          do {
            p_Var19 = p_Var32;
            p_Var32 = *(__tree_node_base **)p_Var19;
          } while (*(__tree_node_base **)p_Var19 != (__tree_node_base *)0x0);
        }
        p_Var31 = p_Var19;
      } while (p_Var19 != (__tree_node_base *)&local_b0);
    }
    if (*(long *)(in_x0 + 0x188) != 0) {
      p_Var31 = *(__tree_node_base **)(in_x0 + 0x178);
      while (p_Var31 != (__tree_node_base *)(in_x0 + 0x180)) {
        if (local_c8 == (__tree_node_base *)0x0) {
LAB_00139260:
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0bd4);
          if (DAT_001f0c00 == (AffinityService *)0x0) {
            pAVar14 = operator_new(0x78);
            AffinityService::AffinityService(pAVar14);
            DAT_001f0c00 = pAVar14;
          }
          pAVar14 = DAT_001f0c00;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0bd4);
          AffinityService::unbindCore(pAVar14,*(int *)(p_Var31 + 0x1c));
          p_Var32 = *(__tree_node_base **)(p_Var31 + 8);
          if (*(__tree_node_base **)(p_Var31 + 8) == (__tree_node_base *)0x0) {
            p_Var32 = p_Var31 + 0x10;
            p_Var19 = *(__tree_node_base **)p_Var32;
            if (*(__tree_node_base **)p_Var19 != p_Var31) {
              do {
                lVar25 = *(long *)p_Var32;
                p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                p_Var19 = *(__tree_node_base **)p_Var32;
              } while (*(long *)p_Var19 != lVar25);
            }
          }
          else {
            do {
              p_Var19 = p_Var32;
              p_Var32 = *(__tree_node_base **)p_Var19;
            } while (*(__tree_node_base **)p_Var19 != (__tree_node_base *)0x0);
          }
          if (*(__tree_node_base **)(in_x0 + 0x178) == p_Var31) {
            *(__tree_node_base **)(in_x0 + 0x178) = p_Var19;
          }
          *(long *)(in_x0 + 0x188) = *(long *)(in_x0 + 0x188) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(in_x0 + 0x180),p_Var31);
          operator_delete(p_Var31);
          p_Var31 = p_Var19;
          pTVar13 = extraout_x0_03;
        }
        else {
          p_Var32 = p_Var31 + 0x1c;
          iVar3 = *(int *)p_Var32;
          p_Var19 = (__tree_node_base *)&local_c8;
          p_Var34 = local_c8;
          do {
            p_Var29 = p_Var34;
            p_Var16 = p_Var19;
            iVar5 = *(int *)(p_Var29 + 0x20);
            p_Var19 = p_Var16;
            if (iVar3 <= iVar5) {
              p_Var19 = p_Var29;
            }
            p_Var34 = *(__tree_node_base **)(p_Var29 + (ulong)(iVar5 < iVar3) * 8);
          } while (*(__tree_node_base **)(p_Var29 + (ulong)(iVar5 < iVar3) * 8) !=
                   (__tree_node_base *)0x0);
          if (p_Var19 == (__tree_node_base *)&local_c8) goto LAB_00139260;
          if (iVar3 <= iVar5) {
            p_Var16 = p_Var29;
          }
          if (iVar3 < *(int *)(p_Var16 + 0x20)) goto LAB_00139260;
          p_Var34 = (__tree_node_base *)&local_c8;
          p_Var19 = local_c8;
          if (in_x0[0x9e] == (TaskManager)0x0) {
            do {
              p_Var16 = p_Var19;
              if (iVar3 < *(int *)(p_Var16 + 0x20)) {
                p_Var19 = *(__tree_node_base **)p_Var16;
                p_Var34 = p_Var16;
              }
              else {
                if (iVar3 <= *(int *)(p_Var16 + 0x20)) break;
                p_Var34 = p_Var16 + 8;
                p_Var19 = *(__tree_node_base **)p_Var34;
              }
            } while (p_Var19 != (__tree_node_base *)0x0);
            p_Var19 = *(__tree_node_base **)p_Var34;
            if (p_Var19 == (__tree_node_base *)0x0) {
              p_Var19 = operator_new(0x50);
              *(int *)(p_Var19 + 0x20) = *(int *)p_Var32;
              *(undefined8 *)(p_Var19 + 0x48) = 0;
              *(undefined8 *)(p_Var19 + 0x40) = 0;
              *(undefined8 *)(p_Var19 + 0x38) = 0;
              *(undefined8 *)(p_Var19 + 0x30) = 0;
              *(undefined8 *)(p_Var19 + 0x28) = 0;
              *(undefined8 *)p_Var19 = 0;
              *(undefined8 *)(p_Var19 + 8) = 0;
              *(__tree_node_base **)(p_Var19 + 0x10) = p_Var16;
              *(__tree_node_base **)p_Var34 = p_Var19;
              p_Var16 = p_Var19;
              if (*(__tree_node_base **)local_d0 != (__tree_node_base *)0x0) {
                local_d0 = *(__tree_node_base **)local_d0;
                p_Var16 = *(__tree_node_base **)p_Var34;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_c8,p_Var16);
              local_c0 = local_c0 + 1;
              pTVar13 = extraout_x0_04;
            }
            if ((((*(int *)(p_Var31 + 0x20) == *(int *)(p_Var19 + 0x40)) &&
                 (*(int *)(p_Var31 + 0x24) == *(int *)(p_Var19 + 0x44))) &&
                (*(int *)(p_Var31 + 0x28) == *(int *)(p_Var19 + 0x48))) &&
               (p_Var31[0x2c] == (__tree_node_base)0x0 && p_Var19[0x4c] == (__tree_node_base)0x0)) {
              pTVar13 = (TaskManager *)
                        std::
                        map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                        ::erase((map<int,std::pair<std::string,int>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::string,int>>>>
                                 *)&local_d0,(int *)p_Var32);
            }
          }
          p_Var32 = *(__tree_node_base **)(p_Var31 + 8);
          if (*(__tree_node_base **)(p_Var31 + 8) == (__tree_node_base *)0x0) {
            p_Var32 = p_Var31 + 0x10;
            bVar10 = *(__tree_node_base **)*(__tree_node_base **)p_Var32 != p_Var31;
            p_Var31 = *(__tree_node_base **)p_Var32;
            if (bVar10) {
              do {
                lVar25 = *(long *)p_Var32;
                p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
                p_Var31 = *(__tree_node_base **)p_Var32;
              } while (*(long *)p_Var31 != lVar25);
            }
          }
          else {
            do {
              p_Var31 = p_Var32;
              p_Var32 = *(__tree_node_base **)p_Var31;
            } while (*(__tree_node_base **)p_Var31 != (__tree_node_base *)0x0);
          }
        }
      }
    }
    if (local_d0 != (__tree_node_base *)&local_c8) {
      pTVar22 = in_x0 + 0x180;
      p_Var31 = local_d0;
      do {
        in_x2 = (string *)(p_Var31 + 0x28);
        pTVar13 = (TaskManager *)
                  setAffinity(pTVar13,*(int *)(p_Var31 + 0x20),in_x2,(BindType *)(p_Var31 + 0x40));
        if (((ulong)pTVar13 & 1) != 0) {
          pTVar20 = pTVar22;
          pTVar33 = pTVar22;
          if (*(TaskManager **)pTVar22 == (TaskManager *)0x0) {
LAB_001394b8:
            p_Var32 = *(__tree_node_base **)pTVar33;
          }
          else {
            pTVar9 = *(TaskManager **)pTVar22;
            do {
              while (pTVar20 = pTVar9, *(int *)(pTVar20 + 0x1c) <= *(int *)(p_Var31 + 0x20)) {
                if (*(int *)(p_Var31 + 0x20) <= *(int *)(pTVar20 + 0x1c)) goto LAB_001394b8;
                pTVar33 = pTVar20 + 8;
                pTVar9 = *(TaskManager **)pTVar33;
                if (*(TaskManager **)pTVar33 == (TaskManager *)0x0) goto LAB_001394b8;
              }
              pTVar9 = *(TaskManager **)pTVar20;
              pTVar33 = pTVar20;
            } while (*(TaskManager **)pTVar20 != (TaskManager *)0x0);
            p_Var32 = *(__tree_node_base **)pTVar20;
          }
          if (p_Var32 == (__tree_node_base *)0x0) {
            p_Var32 = operator_new(0x30);
            *(undefined4 *)(p_Var32 + 0x1c) = *(undefined4 *)(p_Var31 + 0x20);
            *(undefined8 *)(p_Var32 + 0x20) = 0;
            *(undefined8 *)(p_Var32 + 0x28) = 0;
            *(undefined8 *)p_Var32 = 0;
            *(undefined8 *)(p_Var32 + 8) = 0;
            *(TaskManager **)(p_Var32 + 0x10) = pTVar20;
            *(__tree_node_base **)pTVar33 = p_Var32;
            p_Var19 = p_Var32;
            if (**(long **)(in_x0 + 0x178) != 0) {
              *(long *)(in_x0 + 0x178) = **(long **)(in_x0 + 0x178);
              p_Var19 = *(__tree_node_base **)pTVar33;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(in_x0 + 0x180),p_Var19);
            *(long *)(in_x0 + 0x188) = *(long *)(in_x0 + 0x188) + 1;
            pTVar13 = extraout_x0_05;
          }
          uVar35 = *(undefined8 *)(p_Var31 + 0x40);
          *(undefined8 *)(p_Var32 + 0x28) = *(undefined8 *)(p_Var31 + 0x48);
          *(undefined8 *)(p_Var32 + 0x20) = uVar35;
        }
        p_Var32 = *(__tree_node_base **)(p_Var31 + 8);
        if (*(__tree_node_base **)(p_Var31 + 8) == (__tree_node_base *)0x0) {
          p_Var32 = p_Var31 + 0x10;
          p_Var19 = *(__tree_node_base **)p_Var32;
          if (*(__tree_node_base **)p_Var19 != p_Var31) {
            do {
              lVar25 = *(long *)p_Var32;
              p_Var32 = (__tree_node_base *)(lVar25 + 0x10);
              p_Var19 = *(__tree_node_base **)p_Var32;
            } while (*(long *)p_Var19 != lVar25);
          }
        }
        else {
          do {
            p_Var19 = p_Var32;
            p_Var32 = *(__tree_node_base **)p_Var19;
          } while (*(__tree_node_base **)p_Var19 != (__tree_node_base *)0x0);
        }
        p_Var31 = p_Var19;
      } while (p_Var19 != (__tree_node_base *)&local_c8);
    }
    p_Var1 = (__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
              *)(in_x0 + 400);
    if (local_d8 == *(long *)(in_x0 + 0x1a0)) {
      if (local_e8 != psVar17) {
        psVar21 = local_e8;
        plVar24 = *(long **)p_Var1;
        do {
          if ((*(int *)(psVar21 + 0x1c) != *(int *)((long)plVar24 + 0x1c)) ||
             (*(int *)(psVar21 + 0x20) != (int)plVar24[4])) goto LAB_00139664;
          psVar26 = *(string **)(psVar21 + 8);
          if (*(string **)(psVar21 + 8) == (string *)0x0) {
            psVar26 = psVar21 + 0x10;
            psVar27 = *(string **)psVar26;
            if (*(string **)psVar27 != psVar21) {
              do {
                lVar25 = *(long *)psVar26;
                psVar26 = (string *)(lVar25 + 0x10);
                psVar27 = *(string **)psVar26;
              } while (*(long *)psVar27 != lVar25);
              goto LAB_00139610;
            }
            plVar23 = (long *)plVar24[1];
            if ((long *)plVar24[1] != (long *)0x0) goto LAB_00139618;
LAB_00139634:
            plVar23 = plVar24 + 2;
            plVar28 = (long *)*plVar23;
            if ((long *)*plVar28 != plVar24) {
              do {
                lVar25 = *plVar23;
                plVar23 = (long *)(lVar25 + 0x10);
                plVar28 = (long *)*plVar23;
              } while (*plVar28 != lVar25);
            }
          }
          else {
            do {
              psVar27 = psVar26;
              psVar26 = *(string **)psVar27;
            } while (*(string **)psVar27 != (string *)0x0);
LAB_00139610:
            plVar23 = (long *)plVar24[1];
            if ((long *)plVar24[1] == (long *)0x0) goto LAB_00139634;
LAB_00139618:
            do {
              plVar28 = plVar23;
              plVar23 = (long *)*plVar28;
            } while ((long *)*plVar28 != (long *)0x0);
          }
          psVar21 = psVar27;
          plVar24 = plVar28;
        } while (psVar27 != psVar17);
      }
    }
    else {
LAB_00139664:
      setPipelineTask(pTVar13,(map *)&local_e8);
      if (p_Var1 != (__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                     *)&local_e8) {
        std::
        __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
        ::
        __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
                  (p_Var1,local_e8);
        in_x2 = psVar17;
      }
    }
    local_a0 = (__tree_node_base *)0x0;
    p_Stack_98 = (__tree_node_base *)0x0;
    local_90 = (__tree_node_base *)0x0;
    local_100 = (int *)0x0;
    local_f8 = (int *)0x0;
    local_f0 = (int *)0x0;
    if ((*(int *)(in_x0 + 0x80) < 1) || (*(long *)(in_x0 + 0x1a0) == 0)) {
      pTVar13 = *(TaskManager **)(in_x0 + 0x160);
      while (pTVar13 != in_x0 + 0x168) {
        plVar24 = *(long **)(in_x0 + 0x1c8);
        pTVar22 = pTVar13 + 0x20;
        if (plVar24 != (long *)0x0) {
          do {
            if (*(int *)((long)plVar24 + 0x1c) <= (int)*(uint *)pTVar22) {
              if ((int)*(uint *)pTVar22 <= *(int *)((long)plVar24 + 0x1c)) goto LAB_001397e8;
              plVar24 = plVar24 + 1;
            }
            plVar24 = (long *)*plVar24;
          } while (plVar24 != (long *)0x0);
        }
        if (p_Stack_98 == local_90) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_a0,(uint *)pTVar22)
          ;
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
          if (*(TaskManager **)(pTVar13 + 8) == (TaskManager *)0x0) goto LAB_00139814;
LAB_00139804:
          do {
            pTVar13 = pTVar22;
            pTVar22 = *(TaskManager **)pTVar13;
          } while (pTVar22 != (TaskManager *)0x0);
        }
        else {
          *(uint *)p_Stack_98 = *(uint *)pTVar22;
          p_Stack_98 = p_Stack_98 + 4;
LAB_001397e8:
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
          if (*(TaskManager **)(pTVar13 + 8) != (TaskManager *)0x0) goto LAB_00139804;
LAB_00139814:
          pTVar22 = pTVar13 + 0x10;
          bVar10 = *(TaskManager **)*(TaskManager **)pTVar22 != pTVar13;
          pTVar13 = *(TaskManager **)pTVar22;
          if (bVar10) {
            do {
              lVar25 = *(long *)pTVar22;
              pTVar22 = (TaskManager *)(lVar25 + 0x10);
              pTVar13 = *(TaskManager **)pTVar22;
            } while (*(long *)pTVar13 != lVar25);
          }
        }
      }
      pTVar13 = *(TaskManager **)(in_x0 + 0x1c0);
      while (pTVar13 != in_x0 + 0x1c8) {
        iVar3 = *(int *)(pTVar13 + 0x1c);
        local_148[0] = CONCAT44(local_148[0]._4_4_,iVar3);
        for (plVar24 = *(long **)(in_x0 + 0x168); plVar24 != (long *)0x0; plVar24 = (long *)*plVar24
            ) {
          if (*(int *)(plVar24 + 4) <= iVar3) {
            if (iVar3 <= *(int *)(plVar24 + 4)) goto LAB_001398bc;
            plVar24 = plVar24 + 1;
          }
        }
        if (local_f8 == local_f0) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_100,
                     (uint *)local_148);
        }
        else {
          *local_f8 = iVar3;
          local_f8 = local_f8 + 1;
        }
LAB_001398bc:
        pTVar22 = *(TaskManager **)(pTVar13 + 8);
        if (*(TaskManager **)(pTVar13 + 8) == (TaskManager *)0x0) {
          pTVar22 = pTVar13 + 0x10;
          bVar10 = *(TaskManager **)*(TaskManager **)pTVar22 != pTVar13;
          pTVar13 = *(TaskManager **)pTVar22;
          if (bVar10) {
            do {
              lVar25 = *(long *)pTVar22;
              pTVar22 = (TaskManager *)(lVar25 + 0x10);
              pTVar13 = *(TaskManager **)pTVar22;
            } while (*(long *)pTVar13 != lVar25);
          }
        }
        else {
          do {
            pTVar13 = pTVar22;
            pTVar22 = *(TaskManager **)pTVar13;
          } while (*(TaskManager **)pTVar13 != (TaskManager *)0x0);
        }
      }
    }
    else {
      pTVar13 = *(TaskManager **)(in_x0 + 400);
      while (pTVar13 != in_x0 + 0x198) {
        local_148[0] = *(ulong *)(pTVar13 + 0x1c);
        uVar12 = (uint)local_148[0];
        for (plVar24 = *(long **)(in_x0 + 0x1c8); plVar24 != (long *)0x0; plVar24 = (long *)*plVar24
            ) {
          if (*(int *)((long)plVar24 + 0x1c) <= (int)uVar12) {
            if ((int)uVar12 <= *(int *)((long)plVar24 + 0x1c)) {
              pTVar22 = *(TaskManager **)(pTVar13 + 8);
              goto joined_r0x0013971c;
            }
            plVar24 = plVar24 + 1;
          }
        }
        if (p_Stack_98 == local_90) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_a0,
                     (uint *)local_148);
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
          if (*(TaskManager **)(pTVar13 + 8) == (TaskManager *)0x0) goto LAB_00139748;
LAB_00139738:
          do {
            pTVar13 = pTVar22;
            pTVar22 = *(TaskManager **)pTVar13;
          } while (pTVar22 != (TaskManager *)0x0);
        }
        else {
          *(uint *)p_Stack_98 = uVar12;
          p_Stack_98 = p_Stack_98 + 4;
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
joined_r0x0013971c:
          if (pTVar22 != (TaskManager *)0x0) goto LAB_00139738;
LAB_00139748:
          pTVar22 = pTVar13 + 0x10;
          bVar10 = *(TaskManager **)*(TaskManager **)pTVar22 != pTVar13;
          pTVar13 = *(TaskManager **)pTVar22;
          if (bVar10) {
            do {
              lVar25 = *(long *)pTVar22;
              pTVar22 = (TaskManager *)(lVar25 + 0x10);
              pTVar13 = *(TaskManager **)pTVar22;
            } while (*(long *)pTVar13 != lVar25);
          }
        }
      }
      pTVar13 = *(TaskManager **)(in_x0 + 0x1c0);
      while (pTVar13 != in_x0 + 0x1c8) {
        iVar3 = *(int *)(pTVar13 + 0x1c);
        local_148[0] = CONCAT44(local_148[0]._4_4_,iVar3);
        for (plVar24 = *(long **)(in_x0 + 0x198); plVar24 != (long *)0x0; plVar24 = (long *)*plVar24
            ) {
          if (*(int *)((long)plVar24 + 0x1c) <= iVar3) {
            if (iVar3 <= *(int *)((long)plVar24 + 0x1c)) {
              pTVar22 = *(TaskManager **)(pTVar13 + 8);
              goto joined_r0x001399b4;
            }
            plVar24 = plVar24 + 1;
          }
        }
        if (local_f8 == local_f0) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_100,
                     (uint *)local_148);
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
          if (*(TaskManager **)(pTVar13 + 8) == (TaskManager *)0x0) goto LAB_001399e0;
LAB_001399d0:
          do {
            pTVar13 = pTVar22;
            pTVar22 = *(TaskManager **)pTVar13;
          } while (pTVar22 != (TaskManager *)0x0);
        }
        else {
          *local_f8 = iVar3;
          local_f8 = local_f8 + 1;
          pTVar22 = *(TaskManager **)(pTVar13 + 8);
joined_r0x001399b4:
          if (pTVar22 != (TaskManager *)0x0) goto LAB_001399d0;
LAB_001399e0:
          pTVar22 = pTVar13 + 0x10;
          bVar10 = *(TaskManager **)*(TaskManager **)pTVar22 != pTVar13;
          pTVar13 = *(TaskManager **)pTVar22;
          if (bVar10) {
            do {
              lVar25 = *(long *)pTVar22;
              pTVar22 = (TaskManager *)(lVar25 + 0x10);
              pTVar13 = *(TaskManager **)pTVar22;
            } while (*(long *)pTVar13 != lVar25);
          }
        }
      }
    }
    if (local_a0 != p_Stack_98) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
      if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
        pGVar15 = operator_new(0x110);
        GameoptIoctl::GameoptIoctl(pGVar15);
        DAT_001f1ac8 = pGVar15;
      }
      pGVar15 = DAT_001f1ac8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
      p_Var31 = local_a0;
      local_110 = (string *)0x0;
      local_108 = (string *)0x0;
      psVar17 = (string *)(p_Stack_98 + -(long)local_a0);
      local_118 = (string *)0x0;
      if (psVar17 != (string *)0x0) {
        if ((long)psVar17 < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_118 = operator_new((ulong)psVar17);
        local_108 = local_118 + ((long)psVar17 >> 2) * 4;
        in_x2 = psVar17;
        local_110 = local_118;
        memcpy(local_118,p_Var31,(size_t)psVar17);
        local_110 = local_110 + (long)psVar17;
      }
      GameoptIoctl::addKeyThread(pGVar15,&local_118);
      if (local_118 != (string *)0x0) {
        local_110 = local_118;
        operator_delete(local_118);
      }
    }
    if (local_100 != local_f8) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
      if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
        pGVar15 = operator_new(0x110);
        GameoptIoctl::GameoptIoctl(pGVar15);
        DAT_001f1ac8 = pGVar15;
      }
      pGVar15 = DAT_001f1ac8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
      piVar8 = local_100;
      local_128 = (string *)0x0;
      local_120 = (string *)0x0;
      psVar17 = (string *)((long)local_f8 - (long)local_100);
      local_130 = (string *)0x0;
      if (psVar17 != (string *)0x0) {
        if ((long)psVar17 < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_130 = operator_new((ulong)psVar17);
        local_120 = local_130 + ((long)psVar17 >> 2) * 4;
        in_x2 = psVar17;
        local_128 = local_130;
        memcpy(local_130,piVar8,(size_t)psVar17);
        local_128 = local_128 + (long)psVar17;
      }
      GameoptIoctl::removeKeyThread(pGVar15,&local_130);
      if (local_130 != (string *)0x0) {
        local_128 = local_130;
        operator_delete(local_130);
      }
    }
    p_Var31 = p_Stack_98;
    if (local_a0 != p_Stack_98) {
      pTVar13 = in_x0 + 0x1c8;
      p_Var32 = local_a0;
      do {
        uVar12 = *(uint *)p_Var32;
        pTVar33 = *(TaskManager **)pTVar13;
        pTVar22 = pTVar13;
        pTVar20 = pTVar13;
        while (pTVar33 != (TaskManager *)0x0) {
          while (pTVar20 = pTVar33, (int)uVar12 < *(int *)(pTVar20 + 0x1c)) {
            pTVar22 = pTVar20;
            pTVar33 = *(TaskManager **)pTVar20;
            if (*(TaskManager **)pTVar20 == (TaskManager *)0x0) {
              lVar25 = *(long *)pTVar20;
              goto joined_r0x00139c2c;
            }
          }
          if ((int)uVar12 <= *(int *)(pTVar20 + 0x1c)) break;
          pTVar22 = pTVar20 + 8;
          pTVar33 = *(TaskManager **)pTVar22;
        }
        lVar25 = *(long *)pTVar22;
joined_r0x00139c2c:
        if (lVar25 == 0) {
          p_Var19 = operator_new(0x20);
          *(uint *)(p_Var19 + 0x1c) = uVar12;
          *(undefined8 *)p_Var19 = 0;
          *(undefined8 *)(p_Var19 + 8) = 0;
          *(TaskManager **)(p_Var19 + 0x10) = pTVar20;
          *(__tree_node_base **)pTVar22 = p_Var19;
          if (**(long **)(in_x0 + 0x1c0) != 0) {
            *(long *)(in_x0 + 0x1c0) = **(long **)(in_x0 + 0x1c0);
            p_Var19 = *(__tree_node_base **)pTVar22;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(in_x0 + 0x1c8),p_Var19);
          *(long *)(in_x0 + 0x1d0) = *(long *)(in_x0 + 0x1d0) + 1;
        }
        p_Var32 = p_Var32 + 4;
      } while (p_Var32 != p_Var31);
    }
    piVar8 = local_f8;
    if (local_100 != local_f8) {
      p_Var31 = (__tree_node_base *)(in_x0 + 0x1c8);
      piVar30 = local_100;
      do {
        p_Var32 = *(__tree_node_base **)p_Var31;
        if (p_Var32 != (__tree_node_base *)0x0) {
          iVar3 = *piVar30;
          p_Var34 = p_Var32;
          p_Var19 = p_Var31;
          do {
            if (iVar3 <= *(int *)(p_Var34 + 0x1c)) {
              p_Var19 = p_Var34;
            }
            p_Var34 = *(__tree_node_base **)
                       (p_Var34 + (ulong)(*(int *)(p_Var34 + 0x1c) < iVar3) * 8);
          } while (p_Var34 != (__tree_node_base *)0x0);
          if ((p_Var19 != p_Var31) && (*(int *)(p_Var19 + 0x1c) <= iVar3)) {
            plVar24 = *(long **)(p_Var19 + 8);
            if (*(long **)(p_Var19 + 8) == (long *)0x0) {
              p_Var34 = p_Var19 + 0x10;
              plVar23 = *(long **)p_Var34;
              if ((__tree_node_base *)*plVar23 != p_Var19) {
                do {
                  lVar25 = *(long *)p_Var34;
                  p_Var34 = (__tree_node_base *)(lVar25 + 0x10);
                  plVar23 = *(long **)p_Var34;
                } while (*plVar23 != lVar25);
              }
            }
            else {
              do {
                plVar23 = plVar24;
                plVar24 = (long *)*plVar23;
              } while ((long *)*plVar23 != (long *)0x0);
            }
            if (*(__tree_node_base **)(in_x0 + 0x1c0) == p_Var19) {
              *(long **)(in_x0 + 0x1c0) = plVar23;
            }
            *(long *)(in_x0 + 0x1d0) = *(long *)(in_x0 + 0x1d0) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var32,p_Var19);
            operator_delete(p_Var19);
          }
        }
        piVar30 = piVar30 + 1;
      } while (piVar30 != piVar8);
    }
    if (-1 < DAT_001f0800) {
      GPA::vectorToString<int>((GPA *)&local_a0,(vector *)&DAT_0010a724,(char *)in_x2);
      pvVar2 = (void *)((ulong)local_148 | 1);
      if ((local_148[0] & 1) != 0) {
        pvVar2 = local_138;
      }
      pcVar18 = "add fbg task: %s";
      __android_log_print(4,"gameoptHal->TaskManager","add fbg task: %s",pvVar2);
      if ((local_148[0] & 1) != 0) {
        operator_delete(local_138);
      }
      if (-1 < DAT_001f0800) {
        GPA::vectorToString<int>((GPA *)&local_100,(vector *)&DAT_0010a724,pcVar18);
        pvVar2 = (void *)((ulong)local_148 | 1);
        if ((local_148[0] & 1) != 0) {
          pvVar2 = local_138;
        }
        __android_log_print(4,"gameoptHal->TaskManager","remove fbg task: %s",pvVar2);
        if ((local_148[0] & 1) != 0) {
          operator_delete(local_138);
        }
      }
    }
    if ((*(int *)(in_x0 + 0x78) == 1) && (*(long *)(in_x0 + 0xa0) != *(long *)(in_x0 + 0xa8))) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
      if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
        pGVar15 = operator_new(0x110);
        GameoptIoctl::GameoptIoctl(pGVar15);
        DAT_001f1ac8 = pGVar15;
      }
      pGVar15 = DAT_001f1ac8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
      local_158 = (void *)0x0;
      local_150 = (void *)0x0;
      local_160 = (void *)0x0;
      pvVar2 = *(void **)(in_x0 + 0xa0);
      __n = *(long *)(in_x0 + 0xa8) - (long)pvVar2;
      if (__n != 0) {
        if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_160 = operator_new(__n);
        local_150 = (void *)((long)local_160 + ((long)__n >> 2) * 4);
        local_158 = local_160;
        memcpy(local_160,pvVar2,__n);
        local_158 = (void *)((long)local_158 + __n);
      }
      bVar11 = GameoptIoctl::bindMainThread(pGVar15,&local_160);
      in_x0[0x9d] = (TaskManager)(bVar11 & 1);
      if (local_160 != (void *)0x0) {
        local_158 = local_160;
        operator_delete(local_160);
      }
    }
    in_x0[0x9e] = (TaskManager)0x0;
    if ((1 < DAT_001f0800) && (uVar12 = atrace_get_enabled_tags(), (uVar12 >> 1 & 1) != 0)) {
      atrace_begin_body("MonitorPrimeTask");
    }
    monitorPrimeTask(in_x0);
    if ((1 < DAT_001f0800) && (uVar12 = atrace_get_enabled_tags(), (uVar12 >> 1 & 1) != 0)) {
      atrace_end_body();
    }
    if (local_100 != (int *)0x0) {
      local_f8 = local_100;
      operator_delete(local_100);
    }
    if (local_a0 != (__tree_node_base *)0x0) {
      p_Stack_98 = local_a0;
      operator_delete(local_a0);
    }
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)&local_e8,local_e0);
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_d0,(__tree_node *)local_c8);
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_b8,(__tree_node *)local_b0);
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

