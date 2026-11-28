
/* WARNING: Type propagation algorithm not settling */
/* TaskManager::getWakeUpTasks() */

void __thiscall TaskManager::getWakeUpTasks(TaskManager *this)

{
  __tree_node_base *p_Var1;
  ulong uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  long lVar6;
  string *psVar7;
  int iVar8;
  int iVar9;
  string *psVar10;
  byte *pbVar11;
  string *extraout_x1;
  char *pcVar12;
  byte *pbVar13;
  __tree_node_base *p_Var14;
  byte *pbVar15;
  __tree_node_base *p_Var16;
  tuple *ptVar17;
  __tree_node_base *p_Var18;
  long lVar19;
  string *psVar20;
  tuple *ptVar21;
  tuple *ptVar22;
  byte *pbVar23;
  __tree_node_base *p_Var24;
  byte *pbVar25;
  __tree_node_base *p_Var26;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  byte *local_118;
  byte *local_110;
  undefined8 local_108;
  __tree_node_base *local_100;
  __tree_node_base *local_f8;
  long local_f0;
  __tree_node_base *local_e8;
  __tree_node_base *local_e0;
  long local_d8;
  string *local_d0;
  string *local_c8;
  undefined8 local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  void *local_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","find wake up task.");
  }
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = (void *)0x0;
  local_90 = operator_new(0x30);
  builtin_strncpy(local_90,"/proc/game_opt/render_thread_info",0x22);
  uStack_98 = 0x21;
  local_a0 = 0x31;
  GPA::getSystemFile((GPA *)&local_a0,extraout_x1);
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if (2 < DAT_001f0800) {
    pvVar3 = (void *)((ulong)&local_b8 | 1);
    if ((local_b8 & 1) != 0) {
      pvVar3 = local_a8;
    }
    __android_log_print(3,"gameoptHal->TaskManager","get wake up info: %s",pvVar3);
  }
  uVar2 = local_b8 >> 1 & 0x7f;
  if ((local_b8 & 1) != 0) {
    uVar2 = local_b0;
  }
  if (uVar2 == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","no wake up info");
    }
    goto joined_r0x0013bfe0;
  }
  local_d0 = (string *)0x0;
  local_c8 = (string *)0x0;
  local_c0 = 0;
  uStack_98 = 0;
  local_90 = (char *)0x0;
  local_a0 = 0xa02;
  GPA::splitString((string *)&local_b8,(vector *)&local_d0,(string *)&local_a0);
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  psVar7 = local_c8;
  if (local_c8 == local_d0) {
    psVar7 = local_d0;
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","wake up info is invalid!");
      psVar7 = local_d0;
    }
  }
  else {
    local_e0 = (__tree_node_base *)0x0;
    local_d8 = 0;
    local_f0 = 0;
    local_f8 = (__tree_node_base *)0x0;
    psVar20 = local_d0;
    local_100 = (__tree_node_base *)&local_f8;
    local_e8 = (__tree_node_base *)&local_e0;
    do {
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (char *)0x0;
      std::string::string((string *)&local_a0,psVar20);
      if (2 < DAT_001f0800) {
        pcVar12 = (char *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          pcVar12 = local_90;
        }
        __android_log_print(3,"gameoptHal->TaskManager","wakeupItems: %s",pcVar12);
      }
      local_118 = (byte *)0x0;
      local_110 = (byte *)0x0;
      local_108 = 0;
      psVar10 = (string *)GPA::stringTrim((string *)&local_a0);
      uStack_128 = 0;
      local_120 = (void *)0x0;
      local_130 = 0x3b02;
      pcVar12 = (char *)&local_130;
      GPA::splitString(psVar10,(vector *)&local_118,(string *)pcVar12);
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      if (2 < DAT_001f0800) {
        if ((*local_118 & 1) == 0) {
          pbVar11 = local_118 + 1;
        }
        else {
          pbVar11 = *(byte **)(local_118 + 0x10);
        }
        if ((local_118[0x18] & 1) == 0) {
          pbVar23 = local_118 + 0x19;
        }
        else {
          pbVar23 = *(byte **)(local_118 + 0x28);
        }
        if ((local_118[0x30] & 1) == 0) {
          pbVar25 = local_118 + 0x31;
        }
        else {
          pbVar25 = *(byte **)(local_118 + 0x40);
        }
        uVar5 = *(uint *)(this + 0x34);
        iVar8 = atoi((char *)pbVar25);
        GPA::getTaskNameByTid((GPA *)(ulong)uVar5,iVar8,(int)pcVar12);
        pvVar3 = (void *)((ulong)&local_130 | 1);
        if ((local_130 & 1) != 0) {
          pvVar3 = local_120;
        }
        if ((local_118[0x48] & 1) == 0) {
          pbVar13 = local_118 + 0x49;
        }
        else {
          pbVar13 = *(byte **)(local_118 + 0x58);
        }
        if ((local_118[0x60] & 1) == 0) {
          pbVar15 = local_118 + 0x61;
        }
        else {
          pbVar15 = *(byte **)(local_118 + 0x70);
        }
        pcVar12 = 
        "wakeupItems waker: %s, wakerName: %s, wakee: %s, wakeeName: %s, total_times: %s, inc_times: %s"
        ;
        __android_log_print(3,"gameoptHal->TaskManager",
                            "wakeupItems waker: %s, wakerName: %s, wakee: %s, wakeeName: %s, total_times: %s, inc_times: %s"
                            ,pbVar11,pbVar23,pbVar25,pvVar3,pbVar13,pbVar15);
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
      }
      pbVar11 = local_118;
      if ((*local_118 & 1) == 0) {
        pbVar23 = local_118 + 1;
      }
      else {
        pbVar23 = *(byte **)(local_118 + 0x10);
      }
      iVar8 = atoi((char *)pbVar23);
      if ((pbVar11[0x60] & 1) == 0) {
        pbVar11 = pbVar11 + 0x61;
      }
      else {
        pbVar11 = *(byte **)(pbVar11 + 0x70);
      }
      iVar9 = atoi((char *)pbVar11);
      p_Var24 = (__tree_node_base *)&local_e0;
      p_Var14 = local_e0;
      p_Var26 = (__tree_node_base *)&local_e0;
      p_Var16 = (__tree_node_base *)&local_f8;
      p_Var18 = (__tree_node_base *)&local_f8;
      if (local_e0 == (__tree_node_base *)0x0) {
LAB_0013ba44:
        p_Var14 = *(__tree_node_base **)p_Var26;
        if (p_Var14 == (__tree_node_base *)0x0) {
          p_Var14 = operator_new(0x28);
          *(int *)(p_Var14 + 0x1c) = iVar8;
          *(undefined4 *)(p_Var14 + 0x20) = 0;
          *(undefined8 *)p_Var14 = 0;
          *(undefined8 *)(p_Var14 + 8) = 0;
          *(__tree_node_base **)(p_Var14 + 0x10) = p_Var24;
          *(__tree_node_base **)p_Var26 = p_Var14;
          p_Var24 = p_Var14;
          if (*(__tree_node_base **)local_e8 != (__tree_node_base *)0x0) {
            local_e8 = *(__tree_node_base **)local_e8;
            p_Var24 = *(__tree_node_base **)p_Var26;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e0,p_Var24);
          local_d8 = local_d8 + 1;
        }
        *(int *)(p_Var14 + 0x20) = iVar9;
        p_Var24 = local_f8;
      }
      else {
        do {
          if (iVar8 <= *(int *)(p_Var14 + 0x1c)) {
            p_Var24 = p_Var14;
          }
          p_Var1 = p_Var14 + (ulong)(*(int *)(p_Var14 + 0x1c) < iVar8) * 8;
          p_Var14 = *(__tree_node_base **)p_Var1;
        } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
        p_Var14 = local_e0;
        if ((p_Var24 == (__tree_node_base *)&local_e0) || (iVar8 < *(int *)(p_Var24 + 0x1c))) {
          do {
            while (p_Var24 = p_Var14, *(int *)(p_Var24 + 0x1c) <= iVar8) {
              if (iVar8 <= *(int *)(p_Var24 + 0x1c)) goto LAB_0013ba44;
              p_Var26 = p_Var24 + 8;
              p_Var14 = *(__tree_node_base **)p_Var26;
              if (*(__tree_node_base **)p_Var26 == (__tree_node_base *)0x0) goto LAB_0013ba44;
            }
            p_Var14 = *(__tree_node_base **)p_Var24;
            p_Var26 = p_Var24;
          } while (*(__tree_node_base **)p_Var24 != (__tree_node_base *)0x0);
          goto LAB_0013ba44;
        }
        do {
          p_Var24 = p_Var14;
          if (iVar8 < *(int *)(p_Var24 + 0x1c)) {
            p_Var14 = *(__tree_node_base **)p_Var24;
            p_Var26 = p_Var24;
          }
          else {
            if (iVar8 <= *(int *)(p_Var24 + 0x1c)) break;
            p_Var26 = p_Var24 + 8;
            p_Var14 = *(__tree_node_base **)p_Var26;
          }
        } while (p_Var14 != (__tree_node_base *)0x0);
        p_Var14 = *(__tree_node_base **)p_Var26;
        if (p_Var14 == (__tree_node_base *)0x0) {
          p_Var14 = operator_new(0x28);
          *(int *)(p_Var14 + 0x1c) = iVar8;
          *(undefined4 *)(p_Var14 + 0x20) = 0;
          *(undefined8 *)p_Var14 = 0;
          *(undefined8 *)(p_Var14 + 8) = 0;
          *(__tree_node_base **)(p_Var14 + 0x10) = p_Var24;
          *(__tree_node_base **)p_Var26 = p_Var14;
          p_Var24 = p_Var14;
          if (*(__tree_node_base **)local_e8 != (__tree_node_base *)0x0) {
            local_e8 = *(__tree_node_base **)local_e8;
            p_Var24 = *(__tree_node_base **)p_Var26;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e0,p_Var24);
          local_d8 = local_d8 + 1;
        }
        *(int *)(p_Var14 + 0x20) = *(int *)(p_Var14 + 0x20) + iVar9;
        p_Var24 = local_f8;
      }
      while (pbVar11 = local_118, p_Var24 != (__tree_node_base *)0x0) {
        while (p_Var18 = p_Var24, iVar8 < *(int *)(p_Var18 + 0x20)) {
          p_Var16 = p_Var18;
          p_Var24 = *(__tree_node_base **)p_Var18;
          if (*(__tree_node_base **)p_Var18 == (__tree_node_base *)0x0) {
            p_Var24 = *(__tree_node_base **)p_Var18;
            goto joined_r0x0013bb3c;
          }
        }
        if (iVar8 <= *(int *)(p_Var18 + 0x20)) break;
        p_Var16 = p_Var18 + 8;
        p_Var24 = *(__tree_node_base **)(p_Var18 + 8);
      }
      p_Var24 = *(__tree_node_base **)p_Var16;
joined_r0x0013bb3c:
      if (p_Var24 == (__tree_node_base *)0x0) {
        p_Var24 = operator_new(0x40);
        *(int *)(p_Var24 + 0x20) = iVar8;
        *(undefined8 *)(p_Var24 + 0x30) = 0;
        *(undefined8 *)(p_Var24 + 0x38) = 0;
        *(undefined8 *)(p_Var24 + 0x28) = 0;
        *(undefined8 *)p_Var24 = 0;
        *(undefined8 *)(p_Var24 + 8) = 0;
        *(__tree_node_base **)(p_Var24 + 0x10) = p_Var18;
        *(__tree_node_base **)p_Var16 = p_Var24;
        p_Var18 = p_Var24;
        if (*(__tree_node_base **)local_100 != (__tree_node_base *)0x0) {
          p_Var18 = *(__tree_node_base **)p_Var16;
          local_100 = *(__tree_node_base **)local_100;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_f8,p_Var18);
        local_f0 = local_f0 + 1;
      }
      std::string::operator=((string *)(p_Var24 + 0x28),(string *)(pbVar11 + 0x18));
      pbVar11 = local_118;
      pbVar23 = local_110;
      if (local_118 != (byte *)0x0) {
        while (pbVar25 = pbVar23, pbVar25 != pbVar11) {
          pbVar23 = pbVar25 + -0x18;
          if ((*pbVar23 & 1) != 0) {
            operator_delete(*(void **)(pbVar25 + -8));
          }
        }
        local_110 = pbVar11;
        operator_delete(local_118);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      psVar20 = psVar20 + 0x18;
    } while (psVar20 != psVar7);
    ptVar22 = *(tuple **)(this + 0x148);
    ptVar17 = *(tuple **)(this + 0x150);
    if (ptVar22 != ptVar17) {
      if (DAT_001f0800 < 0) {
        if (ptVar17 != ptVar22) {
LAB_0013c06c:
          do {
            ptVar21 = ptVar17 + -0x28;
            if (((byte)ptVar17[-0x20] & 1) != 0) {
              operator_delete(*(void **)(ptVar17 + -0x10));
            }
            ptVar17 = ptVar21;
          } while (ptVar22 != ptVar21);
        }
      }
      else {
        pcVar12 = "wake-up sort info map is not empty, clear first!";
        __android_log_print(5,"gameoptHal->TaskManager");
        ptVar22 = *(tuple **)(this + 0x148);
        ptVar17 = *(tuple **)(this + 0x150);
        if (ptVar17 != ptVar22) goto LAB_0013c06c;
      }
      *(tuple **)(this + 0x150) = ptVar22;
    }
    if (local_100 != (__tree_node_base *)&local_f8) {
      p_Var24 = local_100;
      do {
        p_Var16 = (__tree_node_base *)&local_e0;
        p_Var18 = (__tree_node_base *)&local_e0;
        if (local_e0 == (__tree_node_base *)0x0) {
LAB_0013be3c:
          p_Var14 = *(__tree_node_base **)p_Var18;
        }
        else {
          p_Var14 = local_e0;
          do {
            while (p_Var16 = p_Var14, *(int *)(p_Var16 + 0x1c) <= *(int *)(p_Var24 + 0x20)) {
              if (*(int *)(p_Var24 + 0x20) <= *(int *)(p_Var16 + 0x1c)) goto LAB_0013be3c;
              p_Var18 = p_Var16 + 8;
              p_Var14 = *(__tree_node_base **)p_Var18;
              if (*(__tree_node_base **)p_Var18 == (__tree_node_base *)0x0) goto LAB_0013be3c;
            }
            p_Var14 = *(__tree_node_base **)p_Var16;
            p_Var18 = p_Var16;
          } while (*(__tree_node_base **)p_Var16 != (__tree_node_base *)0x0);
          p_Var14 = *(__tree_node_base **)p_Var16;
        }
        if (p_Var14 == (__tree_node_base *)0x0) {
          p_Var14 = operator_new(0x28);
          *(undefined4 *)(p_Var14 + 0x1c) = *(undefined4 *)(p_Var24 + 0x20);
          *(undefined4 *)(p_Var14 + 0x20) = 0;
          *(undefined8 *)p_Var14 = 0;
          *(undefined8 *)(p_Var14 + 8) = 0;
          *(__tree_node_base **)(p_Var14 + 0x10) = p_Var16;
          *(__tree_node_base **)p_Var18 = p_Var14;
          p_Var16 = p_Var14;
          if (*(__tree_node_base **)local_e8 != (__tree_node_base *)0x0) {
            local_e8 = *(__tree_node_base **)local_e8;
            p_Var16 = *(__tree_node_base **)p_Var18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_e0,p_Var16);
          local_d8 = local_d8 + 1;
        }
        local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(p_Var24 + 0x20));
        std::string::string((string *)&uStack_98,(string *)(p_Var24 + 0x28));
        local_80 = *(undefined4 *)(p_Var14 + 0x20);
        puVar4 = *(undefined4 **)(this + 0x150);
        if (puVar4 < *(undefined4 **)(this + 0x158)) {
          *puVar4 = (undefined4)local_a0;
          *(void **)(puVar4 + 6) = local_88;
          *(char **)(puVar4 + 4) = local_90;
          *(ulong *)(puVar4 + 2) = uStack_98;
          puVar4[8] = local_80;
          *(long *)(this + 0x150) = *(long *)(this + 0x150) + 0x28;
        }
        else {
          std::
          vector<std::tuple<int,std::string,int>,std::allocator<std::tuple<int,std::string,int>>>::
          __push_back_slow_path<std::tuple<int,std::string,int>>
                    ((vector<std::tuple<int,std::string,int>,std::allocator<std::tuple<int,std::string,int>>>
                      *)(this + 0x148),(tuple *)&local_a0);
          if ((uStack_98 & 1) != 0) {
            operator_delete(local_88);
          }
        }
        p_Var16 = *(__tree_node_base **)(p_Var24 + 8);
        if (*(__tree_node_base **)(p_Var24 + 8) == (__tree_node_base *)0x0) {
          p_Var16 = p_Var24 + 0x10;
          p_Var18 = *(__tree_node_base **)p_Var16;
          if (*(__tree_node_base **)p_Var18 != p_Var24) {
            do {
              lVar19 = *(long *)p_Var16;
              p_Var16 = (__tree_node_base *)(lVar19 + 0x10);
              p_Var18 = *(__tree_node_base **)p_Var16;
            } while (*(long *)p_Var18 != lVar19);
          }
        }
        else {
          do {
            p_Var18 = p_Var16;
            p_Var16 = *(__tree_node_base **)p_Var18;
          } while (*(__tree_node_base **)p_Var18 != (__tree_node_base *)0x0);
        }
        p_Var24 = p_Var18;
      } while (p_Var18 != (__tree_node_base *)&local_f8);
      ptVar22 = *(tuple **)(this + 0x150);
    }
    std::__sort<TaskManager::getWakeUpTasks()::__2&,std::tuple<int,std::string,int>*>
              (*(tuple **)(this + 0x148),ptVar22,(__2 *)pcVar12);
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)&local_100,(__tree_node *)local_f8);
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
               *)&local_e8,(__tree_node *)local_e0);
    psVar7 = local_d0;
  }
  local_d0 = psVar7;
  psVar20 = local_c8;
  if (psVar7 != (string *)0x0) {
    while (psVar10 = psVar20, psVar10 != psVar7) {
      psVar20 = psVar10 + -0x18;
      if (((byte)*psVar20 & 1) != 0) {
        operator_delete(*(void **)(psVar10 + -8));
      }
    }
    local_c8 = psVar7;
    operator_delete(local_d0);
  }
joined_r0x0013bfe0:
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

