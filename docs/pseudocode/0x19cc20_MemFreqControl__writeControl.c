
/* MemFreqControl::writeControl(std::vector<int, std::allocator<int> >&) */

void MemFreqControl::writeControl(vector *param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  UahControl *pUVar4;
  GPA *in_x1;
  char *in_x2;
  undefined4 uVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  ulong uVar9;
  __tree_node_base *p_Var10;
  __tree_node_base *p_Var11;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong local_98 [2];
  void *local_88;
  __tree_node_base *local_80;
  __tree_node_base *local_78;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  local_78 = (__tree_node_base *)0x0;
  local_70 = 0;
  local_98[0] = 0;
  local_98[1] = 0;
  local_88 = (void *)0x0;
  local_80 = (__tree_node_base *)&local_78;
  GPA::vectorToString<int>(in_x1,(vector *)&DAT_0010a724,in_x2);
  if (0 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)local_98 | 1);
    if ((local_98[0] & 1) != 0) {
      pvVar1 = local_88;
    }
    __android_log_print(3,"gameoptHal","MemFreqControl writeControl %s",pvVar1);
  }
  lVar6 = *(long *)in_x1;
  if (*(long *)(in_x1 + 8) != lVar6) {
    uVar9 = 0;
    do {
      p_Var11 = (__tree_node_base *)&local_78;
      switch(uVar9 >> 1 & 0x7fffffff) {
      case 0:
        iVar2 = *(int *)(lVar6 + uVar9 * 4);
        if ((uVar9 & 1) == 0) {
          if (iVar2 != -1) {
            std::to_string(iVar2);
            p_Var8 = (__tree_node_base *)&local_78;
            p_Var7 = local_78;
            while (p_Var7 != (__tree_node_base *)0x0) {
              while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030940 < *(int *)(p_Var10 + 0x20)) {
                p_Var8 = p_Var10;
                p_Var7 = *(__tree_node_base **)p_Var10;
                if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                  p_Var8 = *(__tree_node_base **)p_Var10;
                  if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                  goto LAB_0019d070;
                }
              }
              if (*(int *)(p_Var10 + 0x20) == 0x1030940) break;
              p_Var8 = p_Var10 + 8;
              p_Var7 = *(__tree_node_base **)p_Var8;
            }
            p_Var10 = p_Var8;
            p_Var8 = *(__tree_node_base **)p_Var10;
            if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d070:
              p_Var8 = operator_new(0x40);
              *(undefined4 *)(p_Var8 + 0x20) = 0x1030940;
LAB_0019d0f0:
              *(undefined8 *)(p_Var8 + 0x30) = 0;
              *(undefined8 *)(p_Var8 + 0x38) = 0;
              *(undefined8 *)(p_Var8 + 0x28) = 0;
              *(undefined8 *)p_Var8 = 0;
              *(undefined8 *)(p_Var8 + 8) = 0;
              *(__tree_node_base **)(p_Var8 + 0x10) = p_Var11;
              *(__tree_node_base **)p_Var10 = p_Var8;
              p_Var11 = p_Var8;
              if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
                p_Var11 = *(__tree_node_base **)p_Var10;
                local_80 = *(__tree_node_base **)local_80;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_78,p_Var11);
              local_70 = local_70 + 1;
            }
LAB_0019d134:
            p_Var11 = p_Var8 + 0x28;
            if (((byte)*p_Var11 & 1) == 0) {
              *(undefined2 *)p_Var11 = 0;
            }
            else {
              **(undefined1 **)(p_Var8 + 0x38) = 0;
              *(undefined8 *)(p_Var8 + 0x30) = 0;
              if (((byte)p_Var8[0x28] & 1) != 0) {
                operator_delete(*(void **)(p_Var8 + 0x38));
                *(undefined8 *)(p_Var8 + 0x28) = 0;
              }
            }
            *(undefined8 *)(p_Var8 + 0x38) = local_a0;
            *(undefined8 *)(p_Var8 + 0x30) = uStack_a8;
            *(undefined8 *)p_Var11 = local_b0;
          }
        }
        else if (iVar2 != -1) {
          std::to_string(iVar2);
          p_Var8 = (__tree_node_base *)&local_78;
          p_Var7 = local_78;
          while (p_Var7 != (__tree_node_base *)0x0) {
            while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030950 < *(int *)(p_Var10 + 0x20)) {
              p_Var8 = p_Var10;
              p_Var7 = *(__tree_node_base **)p_Var10;
              if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var10;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                goto LAB_0019d0b8;
              }
            }
            if (*(int *)(p_Var10 + 0x20) == 0x1030950) break;
            p_Var8 = p_Var10 + 8;
            p_Var7 = *(__tree_node_base **)p_Var8;
          }
          p_Var10 = p_Var8;
          p_Var8 = *(__tree_node_base **)p_Var10;
          if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d0b8:
            p_Var8 = operator_new(0x40);
            uVar5 = 0x1030950;
            goto LAB_0019d0ec;
          }
          goto LAB_0019d134;
        }
        break;
      case 1:
        iVar2 = *(int *)(lVar6 + uVar9 * 4);
        if ((uVar9 & 1) == 0) {
          if (iVar2 != -1) {
            std::to_string(iVar2);
            p_Var8 = (__tree_node_base *)&local_78;
            p_Var7 = local_78;
            while (p_Var7 != (__tree_node_base *)0x0) {
              while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030a40 < *(int *)(p_Var10 + 0x20)) {
                p_Var8 = p_Var10;
                p_Var7 = *(__tree_node_base **)p_Var10;
                if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                  p_Var8 = *(__tree_node_base **)p_Var10;
                  if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                  goto LAB_0019d094;
                }
              }
              if (*(int *)(p_Var10 + 0x20) == 0x1030a40) break;
              p_Var8 = p_Var10 + 8;
              p_Var7 = *(__tree_node_base **)p_Var8;
            }
            p_Var10 = p_Var8;
            p_Var8 = *(__tree_node_base **)p_Var10;
            if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d094:
              p_Var8 = operator_new(0x40);
              uVar5 = 0x1030a40;
LAB_0019d0ec:
              *(undefined4 *)(p_Var8 + 0x20) = uVar5;
              goto LAB_0019d0f0;
            }
            goto LAB_0019d134;
          }
        }
        else if (iVar2 != -1) {
          std::to_string(iVar2);
          p_Var8 = (__tree_node_base *)&local_78;
          p_Var7 = local_78;
          while (p_Var7 != (__tree_node_base *)0x0) {
            while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030a50 < *(int *)(p_Var10 + 0x20)) {
              p_Var8 = p_Var10;
              p_Var7 = *(__tree_node_base **)p_Var10;
              if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var10;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                goto LAB_0019d0dc;
              }
            }
            if (*(int *)(p_Var10 + 0x20) == 0x1030a50) break;
            p_Var8 = p_Var10 + 8;
            p_Var7 = *(__tree_node_base **)p_Var8;
          }
          p_Var10 = p_Var8;
          p_Var8 = *(__tree_node_base **)p_Var10;
          if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d0dc:
            p_Var8 = operator_new(0x40);
            uVar5 = 0x1030a50;
            goto LAB_0019d0ec;
          }
          goto LAB_0019d134;
        }
        break;
      case 2:
        iVar2 = *(int *)(lVar6 + uVar9 * 4);
        if ((uVar9 & 1) == 0) {
          if (iVar2 != -1) {
            std::to_string(iVar2);
            p_Var8 = (__tree_node_base *)&local_78;
            p_Var7 = local_78;
            while (p_Var7 != (__tree_node_base *)0x0) {
              while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030b40 < *(int *)(p_Var10 + 0x20)) {
                p_Var8 = p_Var10;
                p_Var7 = *(__tree_node_base **)p_Var10;
                if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                  p_Var8 = *(__tree_node_base **)p_Var10;
                  if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                  goto LAB_0019cfe0;
                }
              }
              if (*(int *)(p_Var10 + 0x20) == 0x1030b40) break;
              p_Var8 = p_Var10 + 8;
              p_Var7 = *(__tree_node_base **)p_Var8;
            }
            p_Var10 = p_Var8;
            p_Var8 = *(__tree_node_base **)p_Var10;
            if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019cfe0:
              p_Var8 = operator_new(0x40);
              uVar5 = 0x1030b40;
              goto LAB_0019d0ec;
            }
            goto LAB_0019d134;
          }
        }
        else if (iVar2 != -1) {
          std::to_string(iVar2);
          p_Var8 = (__tree_node_base *)&local_78;
          p_Var7 = local_78;
          while (p_Var7 != (__tree_node_base *)0x0) {
            while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030b50 < *(int *)(p_Var10 + 0x20)) {
              p_Var8 = p_Var10;
              p_Var7 = *(__tree_node_base **)p_Var10;
              if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var10;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                goto LAB_0019d004;
              }
            }
            if (*(int *)(p_Var10 + 0x20) == 0x1030b50) break;
            p_Var8 = p_Var10 + 8;
            p_Var7 = *(__tree_node_base **)p_Var8;
          }
          p_Var10 = p_Var8;
          p_Var8 = *(__tree_node_base **)p_Var10;
          if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d004:
            p_Var8 = operator_new(0x40);
            uVar5 = 0x1030b50;
            goto LAB_0019d0ec;
          }
          goto LAB_0019d134;
        }
        break;
      case 3:
        iVar2 = *(int *)(lVar6 + uVar9 * 4);
        if ((uVar9 & 1) == 0) {
          if (iVar2 != -1) {
            std::to_string(iVar2);
            p_Var8 = (__tree_node_base *)&local_78;
            p_Var7 = local_78;
            while (p_Var7 != (__tree_node_base *)0x0) {
              while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030c30 < *(int *)(p_Var10 + 0x20)) {
                p_Var8 = p_Var10;
                p_Var7 = *(__tree_node_base **)p_Var10;
                if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                  p_Var8 = *(__tree_node_base **)p_Var10;
                  if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                  goto LAB_0019d028;
                }
              }
              if (*(int *)(p_Var10 + 0x20) == 0x1030c30) break;
              p_Var8 = p_Var10 + 8;
              p_Var7 = *(__tree_node_base **)p_Var8;
            }
            p_Var10 = p_Var8;
            p_Var8 = *(__tree_node_base **)p_Var10;
            if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d028:
              p_Var8 = operator_new(0x40);
              uVar5 = 0x1030c30;
              goto LAB_0019d0ec;
            }
            goto LAB_0019d134;
          }
        }
        else if (iVar2 != -1) {
          std::to_string(iVar2);
          p_Var8 = (__tree_node_base *)&local_78;
          p_Var7 = local_78;
          while (p_Var7 != (__tree_node_base *)0x0) {
            while (p_Var10 = p_Var7, p_Var11 = p_Var10, 0x1030c40 < *(int *)(p_Var10 + 0x20)) {
              p_Var8 = p_Var10;
              p_Var7 = *(__tree_node_base **)p_Var10;
              if (*(__tree_node_base **)p_Var10 == (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var10;
                if (p_Var8 != (__tree_node_base *)0x0) goto LAB_0019d134;
                goto LAB_0019d04c;
              }
            }
            if (*(int *)(p_Var10 + 0x20) == 0x1030c40) break;
            p_Var8 = p_Var10 + 8;
            p_Var7 = *(__tree_node_base **)p_Var8;
          }
          p_Var10 = p_Var8;
          p_Var8 = *(__tree_node_base **)p_Var10;
          if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019d04c:
            p_Var8 = operator_new(0x40);
            uVar5 = 0x1030c40;
            goto LAB_0019d0ec;
          }
          goto LAB_0019d134;
        }
      }
      lVar6 = *(long *)in_x1;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(*(long *)(in_x1 + 8) - lVar6 >> 2));
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar4 = operator_new(0x18);
    UahControl::UahControl(pUVar4);
    DAT_001f18a8 = pUVar4;
  }
  pUVar4 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar4,0x2329,1,&local_80);
  if ((local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_80,(__tree_node *)local_78);
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

