
/* AffinityService::unbindProcess(int, std::string&) */

bool __thiscall AffinityService::unbindProcess(AffinityService *this,int param_1,string *param_2)

{
  void *pvVar1;
  size_t __n;
  size_t sVar2;
  __pid_t __pid;
  __tree_node_base _Var3;
  string sVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  __tree_node_base *p_Var11;
  __tree_node *p_Var12;
  ulong uVar13;
  long *plVar14;
  __tree_node_base *p_Var15;
  __tree_node *p_Var16;
  long lVar17;
  bool bVar18;
  __tree_node_base *p_Var19;
  __tree_node *p_Var20;
  __tree_node_base *p_Var21;
  __tree_node_base *p_Var22;
  ulong local_120 [2];
  void *local_110;
  __tree_node *local_108;
  __tree_node *local_100;
  undefined8 local_f8;
  cpu_set_t local_f0;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  p_Var22 = (__tree_node_base *)(this + 0x68);
  p_Var19 = *(__tree_node_base **)p_Var22;
  p_Var21 = p_Var22;
  p_Var11 = p_Var19;
  if (p_Var19 != (__tree_node_base *)0x0) {
    do {
      if (param_1 <= *(int *)(p_Var11 + 0x20)) {
        p_Var21 = p_Var11;
      }
      p_Var15 = p_Var11 + (ulong)(*(int *)(p_Var11 + 0x20) < param_1) * 8;
      p_Var11 = *(__tree_node_base **)p_Var15;
    } while (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0);
    if ((p_Var21 != p_Var22) &&
       (p_Var11 = p_Var22, p_Var15 = p_Var19, *(int *)(p_Var21 + 0x20) <= param_1)) {
      do {
        if (param_1 <= *(int *)(p_Var15 + 0x20)) {
          p_Var11 = p_Var15;
        }
        p_Var21 = p_Var15 + (ulong)(*(int *)(p_Var15 + 0x20) < param_1) * 8;
        p_Var15 = *(__tree_node_base **)p_Var21;
      } while (*(__tree_node_base **)p_Var21 != (__tree_node_base *)0x0);
      if ((p_Var11 != p_Var22) && (*(int *)(p_Var11 + 0x20) <= param_1)) {
        p_Var21 = (__tree_node_base *)(this + 0x68);
        do {
          p_Var11 = p_Var19;
          if (param_1 < *(int *)(p_Var11 + 0x20)) {
            p_Var19 = *(__tree_node_base **)p_Var11;
            p_Var21 = p_Var11;
          }
          else {
            if (param_1 <= *(int *)(p_Var11 + 0x20)) break;
            p_Var21 = p_Var11 + 8;
            p_Var19 = *(__tree_node_base **)p_Var21;
          }
        } while (p_Var19 != (__tree_node_base *)0x0);
        p_Var19 = *(__tree_node_base **)p_Var21;
        if (p_Var19 == (__tree_node_base *)0x0) {
          p_Var19 = operator_new(0x40);
          *(int *)(p_Var19 + 0x20) = param_1;
          *(undefined8 *)(p_Var19 + 0x30) = 0;
          *(undefined8 *)(p_Var19 + 0x38) = 0;
          *(undefined8 *)(p_Var19 + 0x28) = 0;
          *(undefined8 *)p_Var19 = 0;
          *(undefined8 *)(p_Var19 + 8) = 0;
          *(__tree_node_base **)(p_Var19 + 0x10) = p_Var11;
          *(__tree_node_base **)p_Var21 = p_Var19;
          p_Var11 = p_Var19;
          if (**(long **)(this + 0x60) != 0) {
            *(long *)(this + 0x60) = **(long **)(this + 0x60);
            p_Var11 = *(__tree_node_base **)p_Var21;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x68),p_Var11);
          *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
        }
        _Var3 = p_Var19[0x28];
        sVar4 = *param_2;
        uVar13 = (ulong)((byte)_Var3 >> 1);
        __n = uVar13;
        if (((byte)_Var3 & 1) != 0) {
          __n = *(size_t *)(p_Var19 + 0x30);
        }
        sVar2 = (ulong)((byte)sVar4 >> 1);
        if (((byte)sVar4 & 1) != 0) {
          sVar2 = *(size_t *)(param_2 + 8);
        }
        if (__n != sVar2) goto LAB_00150018;
        p_Var11 = *(__tree_node_base **)(p_Var19 + 0x38);
        p_Var21 = *(__tree_node_base **)(param_2 + 0x10);
        if (((byte)_Var3 & 1) == 0) {
          p_Var11 = p_Var19 + 0x29;
        }
        if (((byte)sVar4 & 1) == 0) {
          p_Var21 = (__tree_node_base *)(param_2 + 1);
        }
        if (((byte)_Var3 & 1) == 0) {
          if (__n != 0) {
            p_Var19 = p_Var19 + 0x29;
            do {
              if (*p_Var19 != *p_Var21) goto LAB_00150018;
              uVar13 = uVar13 - 1;
              p_Var19 = p_Var19 + 1;
              p_Var21 = p_Var21 + 1;
            } while (uVar13 != 0);
          }
        }
        else if ((__n != 0) && (iVar8 = memcmp(p_Var11,p_Var21,__n), iVar8 != 0)) goto LAB_00150018;
      }
      uVar7 = clusterToCpuBitmask(this,(vector *)(this + 0x48));
      local_f0.__bits[0xd] = 0;
      local_f0.__bits[0xc] = 0;
      local_f0.__bits[0xf] = 0;
      local_f0.__bits[0xe] = 0;
      local_f0.__bits[9] = 0;
      local_f0.__bits[8] = 0;
      local_f0.__bits[0xb] = 0;
      local_f0.__bits[10] = 0;
      local_f0.__bits[5] = 0;
      local_f0.__bits[4] = 0;
      local_f0.__bits[7] = 0;
      local_f0.__bits[6] = 0;
      local_f0.__bits[1] = 0;
      local_f0.__bits[0] = 0;
      local_f0.__bits[3] = 0;
      local_f0.__bits[2] = 0;
      getCpuset(this,uVar7,&local_f0);
      local_100 = (__tree_node *)0x0;
      local_f8 = 0;
      local_108 = (__tree_node *)&local_100;
      iVar8 = GPA::getTaskList(param_1,(set *)&local_108);
      bVar18 = 0 < iVar8;
      if (0 < iVar8) {
        local_120[0] = 0;
        local_120[1] = 0;
        local_110 = (void *)0x0;
        GPA::toHex(uVar7);
        if (local_108 != (__tree_node *)&local_100) {
          p_Var20 = local_108;
          do {
            __pid = *(__pid_t *)(p_Var20 + 0x1c);
            iVar8 = sched_setaffinity(__pid,0x80,&local_f0);
            if ((iVar8 < 0) && (-1 < DAT_001f0800)) {
              pvVar1 = (void *)((ulong)local_120 | 1);
              if ((local_120[0] & 1) != 0) {
                pvVar1 = local_110;
              }
              piVar9 = (int *)__errno();
              pcVar10 = strerror(*piVar9);
              __android_log_print(5,"gameoptHal->AffinityService",
                                  "Task %d set affinity to 0x%s failed(%s).",__pid,pvVar1,pcVar10);
              p_Var12 = *(__tree_node **)(p_Var20 + 8);
              if (*(__tree_node **)(p_Var20 + 8) == (__tree_node *)0x0) goto LAB_001501b8;
LAB_0015015c:
              do {
                p_Var16 = p_Var12;
                p_Var12 = *(__tree_node **)p_Var16;
              } while (*(__tree_node **)p_Var16 != (__tree_node *)0x0);
            }
            else {
              p_Var12 = *(__tree_node **)(p_Var20 + 8);
              if (*(__tree_node **)(p_Var20 + 8) != (__tree_node *)0x0) goto LAB_0015015c;
LAB_001501b8:
              p_Var12 = p_Var20 + 0x10;
              p_Var16 = *(__tree_node **)p_Var12;
              if (*(__tree_node **)p_Var16 != p_Var20) {
                do {
                  lVar17 = *(long *)p_Var12;
                  p_Var12 = (__tree_node *)(lVar17 + 0x10);
                  p_Var16 = *(__tree_node **)p_Var12;
                } while (*(long *)p_Var16 != lVar17);
              }
            }
            p_Var20 = p_Var16;
          } while (p_Var16 != (__tree_node *)&local_100);
        }
        p_Var11 = *(__tree_node_base **)p_Var22;
        p_Var19 = p_Var11;
        p_Var21 = p_Var22;
        if (p_Var11 != (__tree_node_base *)0x0) {
          do {
            if (param_1 <= *(int *)(p_Var19 + 0x20)) {
              p_Var21 = p_Var19;
            }
            p_Var15 = p_Var19 + (ulong)(*(int *)(p_Var19 + 0x20) < param_1) * 8;
            p_Var19 = *(__tree_node_base **)p_Var15;
          } while (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0);
          if ((p_Var21 != p_Var22) && (*(int *)(p_Var21 + 0x20) <= param_1)) {
            plVar6 = *(long **)(p_Var21 + 8);
            if (*(long **)(p_Var21 + 8) == (long *)0x0) {
              p_Var19 = p_Var21 + 0x10;
              plVar14 = *(long **)p_Var19;
              if ((__tree_node_base *)*plVar14 != p_Var21) {
                do {
                  lVar17 = *(long *)p_Var19;
                  p_Var19 = (__tree_node_base *)(lVar17 + 0x10);
                  plVar14 = *(long **)p_Var19;
                } while (*plVar14 != lVar17);
              }
            }
            else {
              do {
                plVar14 = plVar6;
                plVar6 = (long *)*plVar14;
              } while ((long *)*plVar14 != (long *)0x0);
            }
            if (*(__tree_node_base **)(this + 0x60) == p_Var21) {
              *(long **)(this + 0x60) = plVar14;
            }
            *(long *)(this + 0x70) = *(long *)(this + 0x70) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var11,p_Var21);
            if (((byte)p_Var21[0x28] & 1) != 0) {
              operator_delete(*(void **)(p_Var21 + 0x38));
            }
            operator_delete(p_Var21);
          }
        }
        if ((local_120[0] & 1) != 0) {
          operator_delete(local_110);
        }
      }
      std::__tree<int,std::less<int>,std::allocator<int>>::destroy
                ((__tree<int,std::less<int>,std::allocator<int>> *)&local_108,local_100);
      goto LAB_0015002c;
    }
  }
LAB_00150018:
  if (-1 < DAT_001f0800) {
    __android_log_print(5,"gameoptHal->AffinityService","invalid arguements");
  }
  bVar18 = false;
LAB_0015002c:
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return bVar18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

