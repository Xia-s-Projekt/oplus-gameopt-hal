
/* TaskManager::monitorPrimeTask() */

void __thiscall TaskManager::monitorPrimeTask(TaskManager *this)

{
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_00;
  string *psVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  TaskManager *pTVar5;
  bool bVar6;
  int iVar7;
  GameInfoCenter *pGVar8;
  size_t __n;
  long *plVar9;
  int *piVar10;
  char *pcVar11;
  undefined8 uVar12;
  __tree_node_base *p_Var13;
  long lVar14;
  code *pcVar15;
  TaskManager *pTVar16;
  __tree_node_base *p_Var17;
  string *this_01;
  void *pvVar18;
  TaskManager *pTVar19;
  ulong uVar20;
  TaskManager *pTVar21;
  TaskManager *pTVar22;
  ulong local_148;
  size_t local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  string *psStack_118;
  long local_110 [4];
  long *local_f0;
  undefined8 uStack_e8;
  ulong local_e0 [2];
  void *local_d0;
  ulong local_c8 [2];
  void *pvStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  long *local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (*(int *)(this + 0x84) < 1) {
    if (2 < DAT_001f0800) {
      pcVar11 = "monitor prime task by load";
      uVar12 = 3;
LAB_0013b730:
      __android_log_print(uVar12,"gameoptHal->TaskManager",pcVar11);
    }
LAB_0013aed0:
    getPrimeTaskByLoad(this);
  }
  else {
    if (2 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","monitor prime task by gl thread");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar8 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar8);
      DAT_001f0ad8 = pGVar8;
    }
    pGVar8 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    GameInfoCenter::getGLThread(pGVar8,*(int *)(this + 0x34),(map *)(this + 0x130));
    if (*(long *)(this + 0x140) == 0) {
      if (-1 < DAT_001f0800) {
        pcVar11 = "no gl thread, temporarily use heavy task";
        uVar12 = 4;
        goto LAB_0013b730;
      }
      goto LAB_0013aed0;
    }
    this_00 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0x118);
    pTVar19 = this + 0x120;
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy(this_00,*(__tree_node **)(this + 0x120));
    pTVar21 = *(TaskManager **)(this + 0x130);
    *(undefined8 *)(this + 0x120) = 0;
    *(undefined8 *)(this + 0x128) = 0;
    *(TaskManager **)(this + 0x118) = pTVar19;
    pTVar16 = pTVar19;
    pTVar22 = pTVar19;
    if (pTVar21 != this + 0x138) {
LAB_0013ad40:
      do {
        p_Var17 = *(__tree_node_base **)pTVar22;
        pTVar5 = pTVar21;
        while( true ) {
          if (p_Var17 == (__tree_node_base *)0x0) {
            p_Var17 = operator_new(0x40);
            *(undefined4 *)(p_Var17 + 0x20) = *(undefined4 *)(pTVar5 + 0x20);
            *(undefined8 *)(p_Var17 + 0x30) = 0;
            *(undefined8 *)(p_Var17 + 0x38) = 0;
            *(undefined8 *)(p_Var17 + 0x28) = 0;
            *(undefined8 *)p_Var17 = 0;
            *(undefined8 *)(p_Var17 + 8) = 0;
            *(TaskManager **)(p_Var17 + 0x10) = pTVar16;
            *(__tree_node_base **)pTVar22 = p_Var17;
            p_Var13 = p_Var17;
            if (**(long **)this_00 != 0) {
              *(long *)this_00 = **(long **)this_00;
              p_Var13 = *(__tree_node_base **)pTVar22;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x120),p_Var13);
            *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
          }
          std::string::operator=((string *)(p_Var17 + 0x28),(string *)(pTVar5 + 0x28));
          pTVar16 = *(TaskManager **)(pTVar5 + 8);
          if (*(TaskManager **)(pTVar5 + 8) == (TaskManager *)0x0) {
            pTVar16 = pTVar5 + 0x10;
            pTVar21 = *(TaskManager **)pTVar16;
            if (*(TaskManager **)pTVar21 != pTVar5) {
              do {
                lVar14 = *(long *)pTVar16;
                pTVar16 = (TaskManager *)(lVar14 + 0x10);
                pTVar21 = *(TaskManager **)pTVar16;
              } while (*(long *)pTVar21 != lVar14);
            }
          }
          else {
            do {
              pTVar21 = pTVar16;
              pTVar16 = *(TaskManager **)pTVar21;
            } while (*(TaskManager **)pTVar21 != (TaskManager *)0x0);
          }
          if (pTVar21 == this + 0x138) goto LAB_0013ae10;
          pTVar16 = pTVar19;
          pTVar22 = pTVar19;
          if (*(TaskManager **)pTVar19 == (TaskManager *)0x0) break;
          pTVar5 = *(TaskManager **)pTVar19;
          do {
            while (pTVar16 = pTVar5, *(int *)(pTVar16 + 0x20) <= *(int *)(pTVar21 + 0x20)) {
              if (*(int *)(pTVar21 + 0x20) <= *(int *)(pTVar16 + 0x20)) goto LAB_0013ad40;
              pTVar22 = pTVar16 + 8;
              pTVar5 = *(TaskManager **)pTVar22;
              if (*(TaskManager **)pTVar22 == (TaskManager *)0x0) goto LAB_0013ad40;
            }
            pTVar5 = *(TaskManager **)pTVar16;
            pTVar22 = pTVar16;
          } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
          p_Var17 = *(__tree_node_base **)pTVar16;
          pTVar5 = pTVar21;
        }
      } while( true );
    }
LAB_0013ae10:
    puVar2 = *(uint **)(this + 0x148);
    if (puVar2 != *(uint **)(this + 0x150)) {
      local_110[0] = 0;
      uStack_128 = 0;
      psStack_118 = (string *)0x0;
      local_120 = (void *)0x0;
      this_01 = (string *)((ulong)&local_130 | 8);
      local_130 = (ulong)*puVar2;
      std::string::string(this_01,(string *)(puVar2 + 2));
      local_110[0] = CONCAT44(local_110[0]._4_4_,puVar2[8]);
      if (DAT_001f0800 < 3) {
        pTVar21 = *(TaskManager **)pTVar19;
      }
      else {
        psVar1 = psStack_118;
        if ((uStack_128 & 1) == 0) {
          psVar1 = this_01 + 1;
        }
        __android_log_print(3,"gameoptHal->TaskManager",
                            "find prime task by gl, tid = %d, name = %s.",local_130 & 0xffffffff,
                            psVar1);
        pTVar21 = *(TaskManager **)pTVar19;
      }
      pTVar16 = pTVar19;
      if (pTVar21 != (TaskManager *)0x0) {
        pTVar16 = this + 0x120;
        do {
          while (pTVar19 = pTVar21, (int)local_130 < *(int *)(pTVar19 + 0x20)) {
            pTVar21 = *(TaskManager **)pTVar19;
            pTVar16 = pTVar19;
            if (*(TaskManager **)pTVar19 == (TaskManager *)0x0) goto LAB_0013b69c;
          }
          if ((int)local_130 <= *(int *)(pTVar19 + 0x20)) break;
          pTVar16 = pTVar19 + 8;
          pTVar21 = *(TaskManager **)pTVar16;
        } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
      }
LAB_0013b69c:
      p_Var17 = *(__tree_node_base **)pTVar16;
      if (p_Var17 == (__tree_node_base *)0x0) {
        p_Var17 = operator_new(0x40);
        *(int *)(p_Var17 + 0x20) = (int)local_130;
        *(undefined8 *)(p_Var17 + 0x30) = 0;
        *(undefined8 *)(p_Var17 + 0x38) = 0;
        *(undefined8 *)(p_Var17 + 0x28) = 0;
        *(undefined8 *)p_Var17 = 0;
        *(undefined8 *)(p_Var17 + 8) = 0;
        *(TaskManager **)(p_Var17 + 0x10) = pTVar19;
        *(__tree_node_base **)pTVar16 = p_Var17;
        p_Var13 = p_Var17;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var13 = *(__tree_node_base **)pTVar16;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x120),p_Var13);
        *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
      }
      std::string::operator=((string *)(p_Var17 + 0x28),this_01);
      if ((uStack_128 & 1) != 0) {
        operator_delete(psStack_118);
      }
    }
  }
  if (*(long *)(this + 0x128) == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","no Primitive Task!");
    }
  }
  else {
    if (*(int *)(this + 0x78) == 1) {
      *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0xa0);
      pTVar19 = *(TaskManager **)(this + 0x118);
      while (pTVar19 != this + 0x120) {
        if (((byte)pTVar19[0x28] & 1) == 0) {
          pTVar21 = pTVar19 + 0x29;
        }
        else {
          pTVar21 = *(TaskManager **)(pTVar19 + 0x38);
        }
        iVar7 = strcmp("UnityMain",(char *)pTVar21);
        if (iVar7 == 0) {
          if (*(undefined4 **)(this + 0xa8) == *(undefined4 **)(this + 0xb0)) {
            std::vector<unsigned_int,std::allocator<unsigned_int>>::
            __push_back_slow_path<unsigned_int>
                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0xa0),
                       (uint *)(pTVar19 + 0x20));
            pTVar21 = *(TaskManager **)(pTVar19 + 8);
            goto joined_r0x0013af98;
          }
          **(undefined4 **)(this + 0xa8) = *(undefined4 *)(pTVar19 + 0x20);
          *(long *)(this + 0xa8) = *(long *)(this + 0xa8) + 4;
          pTVar21 = *(TaskManager **)(pTVar19 + 8);
          if (*(TaskManager **)(pTVar19 + 8) != (TaskManager *)0x0) goto LAB_0013af4c;
LAB_0013af9c:
          pTVar21 = pTVar19 + 0x10;
          bVar6 = *(TaskManager **)*(TaskManager **)pTVar21 != pTVar19;
          pTVar19 = *(TaskManager **)pTVar21;
          if (bVar6) {
            do {
              lVar14 = *(long *)pTVar21;
              pTVar21 = (TaskManager *)(lVar14 + 0x10);
              pTVar19 = *(TaskManager **)pTVar21;
            } while (*(long *)pTVar19 != lVar14);
          }
        }
        else {
          pTVar21 = *(TaskManager **)(pTVar19 + 8);
joined_r0x0013af98:
          if (pTVar21 == (TaskManager *)0x0) goto LAB_0013af9c;
LAB_0013af4c:
          do {
            pTVar19 = pTVar21;
            pTVar21 = *(TaskManager **)pTVar19;
          } while (pTVar21 != (TaskManager *)0x0);
        }
      }
    }
    local_130 = 0;
    uStack_128 = 0;
    local_120 = (void *)0x0;
    local_b0 = (undefined **)0x0;
    uStack_a8 = 0;
    local_a0 = (char *)0x0;
    if (*(int *)(this + 0x84) < 1) {
      std::string::assign((char *)&local_b0);
      if (*(TaskManager **)(this + 0x118) != this + 0x120) {
        pTVar19 = *(TaskManager **)(this + 0x118);
        do {
          std::to_string(*(int *)(pTVar19 + 0x20));
          pvVar18 = (void *)((ulong)&local_148 | 1);
          if ((local_148 & 1) != 0) {
            pvVar18 = local_138;
          }
          std::string::append((char *)&local_130,(ulong)pvVar18);
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
          std::string::append((char *)&local_130);
          pTVar21 = *(TaskManager **)(pTVar19 + 8);
          if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
            pTVar21 = pTVar19 + 0x10;
            pTVar16 = *(TaskManager **)pTVar21;
            if (*(TaskManager **)pTVar16 != pTVar19) {
              do {
                lVar14 = *(long *)pTVar21;
                pTVar21 = (TaskManager *)(lVar14 + 0x10);
                pTVar16 = *(TaskManager **)pTVar21;
              } while (*(long *)pTVar16 != lVar14);
            }
          }
          else {
            do {
              pTVar16 = pTVar21;
              pTVar21 = *(TaskManager **)pTVar16;
            } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
          }
          pTVar19 = pTVar16;
        } while (pTVar16 != this + 0x120);
      }
    }
    else {
      std::string::assign((char *)&local_b0);
      if (*(long *)(this + 0x140) == 0) {
        if (*(TaskManager **)(this + 0x118) != this + 0x120) {
          pTVar19 = *(TaskManager **)(this + 0x118);
          do {
            std::to_string(*(int *)(pTVar19 + 0x20));
            pvVar18 = (void *)((ulong)&local_148 | 1);
            if ((local_148 & 1) != 0) {
              pvVar18 = local_138;
            }
            std::string::append((char *)&local_130,(ulong)pvVar18);
            if ((local_148 & 1) != 0) {
              operator_delete(local_138);
            }
            std::string::append((char *)&local_130);
            pTVar21 = *(TaskManager **)(pTVar19 + 8);
            if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
              pTVar21 = pTVar19 + 0x10;
              pTVar16 = *(TaskManager **)pTVar21;
              if (*(TaskManager **)pTVar16 != pTVar19) {
                do {
                  lVar14 = *(long *)pTVar21;
                  pTVar21 = (TaskManager *)(lVar14 + 0x10);
                  pTVar16 = *(TaskManager **)pTVar21;
                } while (*(long *)pTVar16 != lVar14);
              }
            }
            else {
              do {
                pTVar16 = pTVar21;
                pTVar21 = *(TaskManager **)pTVar16;
              } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
            }
            pTVar19 = pTVar16;
          } while (pTVar16 != this + 0x120);
        }
      }
      else if (*(TaskManager **)(this + 0x130) != this + 0x138) {
        pTVar19 = *(TaskManager **)(this + 0x130);
        do {
          std::to_string(*(int *)(pTVar19 + 0x20));
          pvVar18 = (void *)((ulong)&local_148 | 1);
          if ((local_148 & 1) != 0) {
            pvVar18 = local_138;
          }
          std::string::append((char *)&local_130,(ulong)pvVar18);
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
          std::string::append((char *)&local_130);
          pTVar21 = *(TaskManager **)(pTVar19 + 8);
          if (*(TaskManager **)(pTVar19 + 8) == (TaskManager *)0x0) {
            pTVar21 = pTVar19 + 0x10;
            pTVar16 = *(TaskManager **)pTVar21;
            if (*(TaskManager **)pTVar16 != pTVar19) {
              do {
                lVar14 = *(long *)pTVar21;
                pTVar21 = (TaskManager *)(lVar14 + 0x10);
                pTVar16 = *(TaskManager **)pTVar21;
              } while (*(long *)pTVar16 != lVar14);
            }
          }
          else {
            do {
              pTVar16 = pTVar21;
              pTVar21 = *(TaskManager **)pTVar16;
            } while (*(TaskManager **)pTVar16 != (TaskManager *)0x0);
          }
          pTVar19 = pTVar16;
        } while (pTVar16 != this + 0x138);
      }
    }
    GPA::stringTrim((string *)&local_130);
    if (0 < DAT_001f0800) {
      pcVar11 = (char *)((ulong)&local_b0 | 1);
      if (((ulong)local_b0 & 1) != 0) {
        pcVar11 = local_a0;
      }
      pvVar18 = (void *)((ulong)&local_130 | 1);
      if ((local_130 & 1) != 0) {
        pvVar18 = local_120;
      }
      __android_log_print(3,"gameoptHal->TaskManager","write to monitor path: %s, tids %s.",pcVar11,
                          pvVar18);
    }
    pcVar11 = local_a0;
    if (((ulong)local_b0 & 1) == 0) {
      pcVar11 = (char *)((long)&local_b0 + 1);
    }
    local_140 = 0;
    local_138 = (void *)0x0;
    local_148 = 0;
    __n = strlen(pcVar11);
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0x17) {
      pvVar18 = (void *)((ulong)&local_148 | 1);
      local_148 = CONCAT71(local_148._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0013b310;
    }
    else {
      uVar20 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar18 = operator_new(uVar20);
      local_148 = uVar20 | 1;
      local_140 = __n;
      local_138 = pvVar18;
LAB_0013b310:
      memcpy(pvVar18,pcVar11,__n);
    }
    *(undefined1 *)((long)pvVar18 + __n) = 0;
    iVar7 = GPA::writeSystemFile((string *)&local_148,(string *)&local_130);
    if ((local_148 & 1) != 0) {
      operator_delete(local_138);
    }
    if ((iVar7 < 0) && (-1 < DAT_001f0800)) {
      piVar10 = (int *)__errno();
      pcVar11 = strerror(*piVar10);
      __android_log_print(6,"gameoptHal->TaskManager","error is %s",pcVar11);
    }
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_130 & 1) != 0) {
      operator_delete(local_120);
    }
  }
  lVar14 = *(long *)(this + 0x48);
  lVar3 = *(long *)(this + 0x50);
  if ((0 < lVar3) && (lVar3 < lVar14)) {
    *(long *)(this + 0x50) = lVar3 << 1;
    lVar14 = lVar3;
  }
  if (*(int *)(this + 0x84) < 1) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal->TaskManager",
                          "no gl thread, need update heavy task info in 1.5 RecognizeInterval");
    }
    pvStack_b8 = (void *)0x0;
    local_c8[1] = 0;
    local_e0[1] = 0;
    local_e0[0] = 0;
    local_c8[0] = 0;
    local_d0 = (void *)0x0;
    local_110[3] = 0;
    local_110[2] = 0;
    uStack_e8 = 0;
    local_f0 = (long *)0x0;
    psStack_118 = (string *)0x0;
    local_120 = (void *)0x0;
    local_110[1] = 0;
    local_110[0] = 0;
    local_130 = 0xffffffff000000cc;
    uStack_128 = 0;
    std::string::assign((char *)local_e0);
    local_120 = (void *)0x0;
    psStack_118 = (string *)0x0;
    local_b0 = &PTR___on_zero_shared_001ea6e0;
    local_90 = &local_b0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_b0,(__value_func *)local_110);
    if (&local_b0 == local_90) {
      pcVar15 = *(code **)(*local_90 + 0x20);
LAB_0013b4e8:
      (*pcVar15)();
    }
    else if (local_90 != (long *)0x0) {
      pcVar15 = *(code **)(*local_90 + 0x28);
      goto LAB_0013b4e8;
    }
    std::string::assign((char *)local_c8);
    plVar9 = *(long **)(this + 0x200);
    lVar14 = (long)((double)lVar14 * 1.5);
    pcVar15 = *(code **)(*plVar9 + 0x28);
  }
  else {
    pvStack_b8 = (void *)0x0;
    local_c8[1] = 0;
    local_e0[1] = 0;
    local_e0[0] = 0;
    local_c8[0] = 0;
    local_d0 = (void *)0x0;
    local_110[3] = 0;
    local_110[2] = 0;
    uStack_e8 = 0;
    local_f0 = (long *)0x0;
    psStack_118 = (string *)0x0;
    local_120 = (void *)0x0;
    local_110[1] = 0;
    local_110[0] = 0;
    local_130 = 0xffffffff000000cc;
    uStack_128 = 0;
    std::string::assign((char *)local_e0);
    local_120 = (void *)0x0;
    psStack_118 = (string *)0x0;
    local_b0 = &PTR___on_zero_shared_001ea6e0;
    local_90 = &local_b0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_b0,(__value_func *)local_110);
    if (&local_b0 == local_90) {
      pcVar15 = *(code **)(*local_90 + 0x20);
LAB_0013b4b0:
      (*pcVar15)();
    }
    else if (local_90 != (long *)0x0) {
      pcVar15 = *(code **)(*local_90 + 0x28);
      goto LAB_0013b4b0;
    }
    std::string::assign((char *)local_c8);
    plVar9 = *(long **)(this + 0x200);
    pcVar15 = *(code **)(*plVar9 + 0x28);
  }
  (*pcVar15)(plVar9,&local_130,lVar14);
  if ((local_c8[0] & 1) != 0) {
    operator_delete(pvStack_b8);
  }
  if ((local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (local_110 == local_f0) {
    pcVar15 = *(code **)(*local_f0 + 0x20);
  }
  else {
    if (local_f0 == (long *)0x0) goto LAB_0013b574;
    pcVar15 = *(code **)(*local_f0 + 0x28);
  }
  (*pcVar15)();
LAB_0013b574:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

