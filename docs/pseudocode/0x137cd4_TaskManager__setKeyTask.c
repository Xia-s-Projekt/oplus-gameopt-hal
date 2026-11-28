
/* TaskManager::setKeyTask(int, int, int) */

void __thiscall TaskManager::setKeyTask(TaskManager *this,int param_1,int param_2,int param_3)

{
  __tree_node_base *p_Var1;
  map<int,int,std::less<int>,std::allocator<std::pair<int_const,int>>> *this_00;
  void *pvVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  id_t __who;
  long *plVar6;
  int iVar7;
  uint uVar8;
  pthread_mutex_t *ppVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  char *pcVar14;
  TaskManager *pTVar15;
  long *plVar16;
  __tree_node_base *p_Var17;
  __tree_node_base *p_Var18;
  long lVar19;
  __tree_node_base *p_Var20;
  TaskManager *pTVar21;
  __tree_node_base *p_Var22;
  TaskManager *pTVar23;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  id_t local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_6c = param_2;
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager",
                        "trying to set key task, pid: %d, tid: %d, value: %d",param_1,param_2,
                        param_3);
  }
  if (param_3 < 0) goto LAB_001381cc;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a10);
  if (DAT_001f0a38 == (pthread_mutex_t *)0x0) {
    ppVar9 = operator_new(0x38);
    *(undefined8 *)((long)ppVar9 + 0x30) = 0;
    *(int *)((long)ppVar9 + 8) = 0;
    *(uint *)((long)ppVar9 + 0xc) = 0;
    ppVar9->__align = 0;
    (ppVar9->__data).__list.__prev = (__pthread_internal_list *)0x0;
    *(int *)((long)ppVar9 + 0x10) = 0;
    *(int *)((long)ppVar9 + 0x14) = 0;
    ppVar9[1].__align = 0;
    (ppVar9->__data).__list.__next = (__pthread_internal_list *)0x0;
    pthread_mutex_init(ppVar9,(pthread_mutexattr_t *)0x0);
    ppVar9[1].__align = 0;
    *(undefined8 *)((long)ppVar9 + 0x30) = 0;
    DAT_001f0a38 = ppVar9;
  }
  ppVar9 = DAT_001f0a38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a10);
  uVar10 = PerformanceProxy::setKeyTask((PerformanceProxy *)&ppVar9->__data,param_1,param_2,param_3)
  ;
  if ((uVar10 & 1) == 0) goto LAB_001381cc;
  if (((uint)param_3 >> 7 & 1) == 0) {
    p_Var20 = *(__tree_node_base **)(this + 0x1b0);
    if (p_Var20 != (__tree_node_base *)0x0) {
      p_Var18 = (__tree_node_base *)(this + 0x1b0);
      this_00 = (map<int,int,std::less<int>,std::allocator<std::pair<int_const,int>>> *)
                (this + 0x1a8);
      p_Var22 = p_Var18;
      p_Var17 = p_Var20;
      do {
        if (param_2 <= *(int *)(p_Var17 + 0x1c)) {
          p_Var22 = p_Var17;
        }
        p_Var17 = *(__tree_node_base **)(p_Var17 + (ulong)(*(int *)(p_Var17 + 0x1c) < param_2) * 8);
      } while (p_Var17 != (__tree_node_base *)0x0);
      if ((p_Var22 != p_Var18) && (*(int *)(p_Var22 + 0x1c) <= param_2)) {
        p_Var22 = (__tree_node_base *)(this + 0x1b0);
        do {
          p_Var17 = p_Var20;
          if (param_2 < *(int *)(p_Var17 + 0x1c)) {
            p_Var20 = *(__tree_node_base **)p_Var17;
            p_Var22 = p_Var17;
          }
          else {
            if (param_2 <= *(int *)(p_Var17 + 0x1c)) break;
            p_Var22 = p_Var17 + 8;
            p_Var20 = *(__tree_node_base **)p_Var22;
          }
        } while (p_Var20 != (__tree_node_base *)0x0);
        p_Var20 = *(__tree_node_base **)p_Var22;
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x28);
          *(int *)(p_Var20 + 0x1c) = param_2;
          *(undefined4 *)(p_Var20 + 0x20) = 0;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(__tree_node_base **)(p_Var20 + 0x10) = p_Var17;
          *(__tree_node_base **)p_Var22 = p_Var20;
          p_Var17 = p_Var20;
          if (**(long **)this_00 != 0) {
            *(long *)this_00 = **(long **)this_00;
            p_Var17 = *(__tree_node_base **)p_Var22;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x1b0),p_Var17);
          *(long *)(this + 0x1b8) = *(long *)(this + 0x1b8) + 1;
        }
        iVar7 = setpriority(PRIO_PROCESS,param_2,*(int *)(p_Var20 + 0x20));
        if ((iVar7 == 0) || (DAT_001f0800 < 0)) {
          p_Var20 = *(__tree_node_base **)p_Var18;
        }
        else {
          puVar12 = (undefined4 *)
                    std::map<int,int,std::less<int>,std::allocator<std::pair<int_const,int>>>::
                    operator[](this_00,(int *)&local_6c);
          uVar3 = *puVar12;
          piVar13 = (int *)__errno();
          pcVar14 = strerror(*piVar13);
          __android_log_print(5,"gameoptHal->TaskManager","unset priority to %d failed. (%s).",uVar3
                              ,pcVar14);
          p_Var20 = *(__tree_node_base **)p_Var18;
        }
        p_Var17 = p_Var20;
        p_Var22 = p_Var18;
        if (p_Var20 != (__tree_node_base *)0x0) {
          do {
            if ((int)local_6c <= *(int *)(p_Var17 + 0x1c)) {
              p_Var22 = p_Var17;
            }
            p_Var1 = p_Var17 + (ulong)(*(int *)(p_Var17 + 0x1c) < (int)local_6c) * 8;
            p_Var17 = *(__tree_node_base **)p_Var1;
          } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
          if ((p_Var22 != p_Var18) && (*(int *)(p_Var22 + 0x1c) <= (int)local_6c)) {
            plVar6 = *(long **)(p_Var22 + 8);
            if (*(long **)(p_Var22 + 8) == (long *)0x0) {
              p_Var18 = p_Var22 + 0x10;
              plVar16 = *(long **)p_Var18;
              if ((__tree_node_base *)*plVar16 != p_Var22) {
                do {
                  lVar19 = *(long *)p_Var18;
                  p_Var18 = (__tree_node_base *)(lVar19 + 0x10);
                  plVar16 = *(long **)p_Var18;
                } while (*plVar16 != lVar19);
              }
            }
            else {
              do {
                plVar16 = plVar6;
                plVar6 = (long *)*plVar16;
              } while ((long *)*plVar16 != (long *)0x0);
            }
            if (*(__tree_node_base **)this_00 == p_Var22) {
              *(long **)this_00 = plVar16;
            }
            *(long *)(this + 0x1b8) = *(long *)(this + 0x1b8) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var20,p_Var22);
            operator_delete(p_Var22);
          }
        }
      }
    }
  }
  else {
    piVar13 = (int *)__errno();
    __who = local_6c;
    *piVar13 = 0;
    iVar7 = getpriority(PRIO_PROCESS,local_6c);
    if (iVar7 == -1) {
      if (*piVar13 == 0) {
LAB_00137f4c:
        pTVar15 = *(TaskManager **)(this + 0x1b0);
        pTVar21 = this + 0x1b0;
        while (pTVar23 = pTVar21, pTVar15 != (TaskManager *)0x0) {
          while (pTVar23 = pTVar15, *(int *)(pTVar23 + 0x1c) <= (int)__who) {
            if ((int)__who <= *(int *)(pTVar23 + 0x1c)) goto LAB_00137fa0;
            pTVar21 = pTVar23 + 8;
            pTVar15 = *(TaskManager **)pTVar21;
            if (*(TaskManager **)pTVar21 == (TaskManager *)0x0) goto LAB_00137fa0;
          }
          pTVar21 = pTVar23;
          pTVar15 = *(TaskManager **)pTVar23;
        }
LAB_00137fa0:
        p_Var20 = *(__tree_node_base **)pTVar21;
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x28);
          *(id_t *)(p_Var20 + 0x1c) = __who;
          *(undefined4 *)(p_Var20 + 0x20) = 0;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(TaskManager **)(p_Var20 + 0x10) = pTVar23;
          *(__tree_node_base **)pTVar21 = p_Var20;
          p_Var18 = p_Var20;
          if (**(long **)(this + 0x1a8) != 0) {
            *(long *)(this + 0x1a8) = **(long **)(this + 0x1a8);
            p_Var18 = *(__tree_node_base **)pTVar21;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x1b0),p_Var18);
          *(long *)(this + 0x1b8) = *(long *)(this + 0x1b8) + 1;
        }
        *(int *)(p_Var20 + 0x20) = iVar7;
        iVar7 = setpriority(PRIO_PROCESS,__who,-10);
        if ((iVar7 != 0) && (-1 < DAT_001f0800)) {
          pcVar14 = strerror(*piVar13);
          __android_log_print(5,"gameoptHal->TaskManager",
                              "set priority to ux prio(%d) failed. (%s).",0xfffffff6,pcVar14);
        }
      }
      else if (-1 < DAT_001f0800) {
        pcVar14 = strerror(*piVar13);
        __android_log_print(5,"gameoptHal->TaskManager","get ux thread priority failed. (%s).",
                            pcVar14);
      }
    }
    else if (iVar7 < -10) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal->TaskManager",
                            "thread has a smaller nice value(higher priority): %d.",iVar7);
      }
    }
    else {
      if (iVar7 != -10) goto LAB_00137f4c;
      pTVar15 = *(TaskManager **)(this + 0x1b0);
      if (pTVar15 != (TaskManager *)0x0) {
        pTVar21 = this + 0x1b0;
        do {
          if ((int)__who <= *(int *)(pTVar15 + 0x1c)) {
            pTVar21 = pTVar15;
          }
          pTVar15 = *(TaskManager **)(pTVar15 + (ulong)(*(int *)(pTVar15 + 0x1c) < (int)__who) * 8);
        } while (pTVar15 != (TaskManager *)0x0);
        if ((pTVar21 != this + 0x1b0) && (*(int *)(pTVar21 + 0x1c) <= (int)__who)) {
          if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal->TaskManager",
                                "set nice value repeatedly, taskTid = %d, nice = %d",__who,
                                0xfffffff6);
          }
          goto LAB_00138150;
        }
      }
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal->TaskManager",
                            "thread has a small nice value(higher priority): %d.",0xfffffff6);
      }
    }
  }
LAB_00138150:
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
  std::to_string(local_6c);
  puVar11 = (ulong *)std::string::insert((ulong)local_a8,(char *)0x0);
  local_80 = (void *)puVar11[2];
  uStack_88 = puVar11[1];
  local_90 = *puVar11;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = 0;
  if ((local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  pvVar5 = local_80;
  uVar10 = local_90;
  if ((1 < DAT_001f0800) && (uVar8 = atrace_get_enabled_tags(), (uVar8 >> 1 & 1) != 0)) {
    pvVar2 = (void *)((ulong)&local_90 | 1);
    if ((uVar10 & 1) != 0) {
      pvVar2 = pvVar5;
    }
    atrace_int_body(pvVar2,param_3 & (param_3 << 0x18) >> 0x1f & 0xffffff7f);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_001381cc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

