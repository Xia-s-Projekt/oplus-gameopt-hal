
/* CgroupControl::doCpusControl(std::map<OPLUS_CGROUP, std::string, std::less<OPLUS_CGROUP>,
   std::allocator<std::pair<OPLUS_CGROUP const, std::string > > >&) */

void __thiscall CgroupControl::doCpusControl(CgroupControl *this,map *param_1)

{
  __tree_node_base *p_Var1;
  long lVar2;
  long *plVar3;
  UahControl *pUVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  map *pmVar10;
  map *pmVar11;
  long lVar12;
  __tree_node_base *p_Var13;
  __tree_node_base *p_Var14;
  __tree_node_base *p_Var15;
  map *pmVar16;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  __tree_node_base *local_80;
  __tree_node_base *local_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    local_78 = (__tree_node_base *)0x0;
    local_70 = 0;
    local_80 = (__tree_node_base *)&local_78;
    if (*(map **)param_1 != param_1 + 8) {
      p_Var1 = (__tree_node_base *)(this + 0x20);
      pmVar16 = *(map **)param_1;
      do {
        p_Var8 = *(__tree_node_base **)p_Var1;
        uVar6 = *(uint *)(pmVar16 + 0x20);
        p_Var14 = p_Var1;
        if (p_Var8 == (__tree_node_base *)0x0) {
LAB_0019b154:
          getOriginCpusValue(&local_98,this);
          p_Var14 = p_Var1;
          p_Var8 = p_Var1;
          if (*(__tree_node_base **)(this + 0x20) != (__tree_node_base *)0x0) {
            p_Var13 = *(__tree_node_base **)(this + 0x20);
            do {
              while (p_Var14 = p_Var13, *(int *)(pmVar16 + 0x20) < *(int *)(p_Var14 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var14;
                p_Var8 = p_Var14;
                if (*(__tree_node_base **)p_Var14 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var14;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b224;
                  goto LAB_0019b1bc;
                }
              }
              if (*(int *)(pmVar16 + 0x20) <= *(int *)(p_Var14 + 0x20)) break;
              p_Var8 = p_Var14 + 8;
              p_Var13 = *(__tree_node_base **)p_Var8;
            } while (*(__tree_node_base **)p_Var8 != (__tree_node_base *)0x0);
          }
          p_Var13 = *(__tree_node_base **)p_Var8;
          if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b1bc:
            p_Var13 = operator_new(0x40);
            *(undefined4 *)(p_Var13 + 0x20) = *(undefined4 *)(pmVar16 + 0x20);
            *(undefined8 *)(p_Var13 + 0x30) = 0;
            *(undefined8 *)(p_Var13 + 0x38) = 0;
            *(undefined8 *)(p_Var13 + 0x28) = 0;
            *(undefined8 *)p_Var13 = 0;
            *(undefined8 *)(p_Var13 + 8) = 0;
            *(__tree_node_base **)(p_Var13 + 0x10) = p_Var14;
            *(__tree_node_base **)p_Var8 = p_Var13;
            p_Var14 = p_Var13;
            if (**(long **)(this + 0x18) != 0) {
              *(long *)(this + 0x18) = **(long **)(this + 0x18);
              p_Var14 = *(__tree_node_base **)p_Var8;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x20),p_Var14);
            *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
          }
LAB_0019b224:
          p_Var14 = p_Var13 + 0x28;
          if (((byte)*p_Var14 & 1) == 0) {
            *(undefined2 *)p_Var14 = 0;
          }
          else {
            **(undefined1 **)(p_Var13 + 0x38) = 0;
            *(undefined8 *)(p_Var13 + 0x30) = 0;
            if (((byte)p_Var13[0x28] & 1) != 0) {
              operator_delete(*(void **)(p_Var13 + 0x38));
              *(undefined8 *)(p_Var13 + 0x28) = 0;
            }
          }
          *(undefined8 *)(p_Var13 + 0x38) = local_88;
          *(undefined8 *)(p_Var13 + 0x30) = uStack_90;
          *(undefined8 *)p_Var14 = local_98;
          uVar6 = *(uint *)(pmVar16 + 0x20);
        }
        else {
          do {
            if ((int)uVar6 <= *(int *)(p_Var8 + 0x20)) {
              p_Var14 = p_Var8;
            }
            p_Var8 = *(__tree_node_base **)
                      (p_Var8 + (ulong)(*(int *)(p_Var8 + 0x20) < (int)uVar6) * 8);
          } while (p_Var8 != (__tree_node_base *)0x0);
          if ((p_Var14 == p_Var1) || ((int)uVar6 < *(int *)(p_Var14 + 0x20))) goto LAB_0019b154;
        }
        if (uVar6 < 6) {
          p_Var14 = (__tree_node_base *)&local_78;
          p_Var8 = (__tree_node_base *)&local_78;
          switch(uVar6) {
          case 0:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var8 = p_Var13, 0x10115b0 < *(int *)(p_Var8 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var8;
                p_Var14 = p_Var8;
                if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var8;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b510;
                }
              }
              if (*(int *)(p_Var8 + 0x20) == 0x10115b0) break;
              p_Var14 = p_Var8 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var13 = *(__tree_node_base **)p_Var14;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b510:
              p_Var13 = operator_new(0x40);
              uVar7 = 0x10115b0;
LAB_0019b590:
              *(undefined4 *)(p_Var13 + 0x20) = uVar7;
              *(undefined8 *)(p_Var13 + 0x30) = 0;
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x28) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(__tree_node_base **)(p_Var13 + 0x10) = p_Var8;
              *(__tree_node_base **)p_Var14 = p_Var13;
              p_Var8 = p_Var13;
              if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var14;
                local_80 = *(__tree_node_base **)local_80;
              }
LAB_0019b5c4:
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_78,p_Var8);
              local_70 = local_70 + 1;
            }
            break;
          case 1:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var15 = p_Var13, p_Var8 = p_Var15, 0x1011590 < *(int *)(p_Var15 + 0x20)) {
                p_Var14 = p_Var15;
                p_Var13 = *(__tree_node_base **)p_Var15;
                if (*(__tree_node_base **)p_Var15 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var15;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b534;
                }
              }
              if (*(int *)(p_Var15 + 0x20) == 0x1011590) break;
              p_Var14 = p_Var15 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var15 = p_Var14;
            p_Var13 = *(__tree_node_base **)p_Var15;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b534:
              p_Var13 = operator_new(0x40);
              *(undefined4 *)(p_Var13 + 0x20) = 0x1011590;
              *(undefined8 *)(p_Var13 + 0x30) = 0;
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x28) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(__tree_node_base **)(p_Var13 + 0x10) = p_Var8;
              *(__tree_node_base **)p_Var15 = p_Var13;
              p_Var8 = p_Var13;
              if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
                p_Var8 = *(__tree_node_base **)p_Var15;
                local_80 = *(__tree_node_base **)local_80;
              }
              goto LAB_0019b5c4;
            }
            break;
          case 2:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var8 = p_Var13, 0x10115e0 < *(int *)(p_Var8 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var8;
                p_Var14 = p_Var8;
                if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var8;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b4c8;
                }
              }
              if (*(int *)(p_Var8 + 0x20) == 0x10115e0) break;
              p_Var14 = p_Var8 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var13 = *(__tree_node_base **)p_Var14;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b4c8:
              p_Var13 = operator_new(0x40);
              uVar7 = 0x10115e0;
              goto LAB_0019b590;
            }
            break;
          case 3:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var8 = p_Var13, 0x10115d0 < *(int *)(p_Var8 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var8;
                p_Var14 = p_Var8;
                if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var8;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b4ec;
                }
              }
              if (*(int *)(p_Var8 + 0x20) == 0x10115d0) break;
              p_Var14 = p_Var8 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var13 = *(__tree_node_base **)p_Var14;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b4ec:
              p_Var13 = operator_new(0x40);
              uVar7 = 0x10115d0;
              goto LAB_0019b590;
            }
            break;
          case 4:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var8 = p_Var13, 0x10115c0 < *(int *)(p_Var8 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var8;
                p_Var14 = p_Var8;
                if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var8;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b4a4;
                }
              }
              if (*(int *)(p_Var8 + 0x20) == 0x10115c0) break;
              p_Var14 = p_Var8 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var13 = *(__tree_node_base **)p_Var14;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b4a4:
              p_Var13 = operator_new(0x40);
              uVar7 = 0x10115c0;
              goto LAB_0019b590;
            }
            break;
          case 5:
            p_Var13 = local_78;
            while (p_Var13 != (__tree_node_base *)0x0) {
              while (p_Var8 = p_Var13, 0x10115a0 < *(int *)(p_Var8 + 0x20)) {
                p_Var13 = *(__tree_node_base **)p_Var8;
                p_Var14 = p_Var8;
                if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) {
                  p_Var13 = *(__tree_node_base **)p_Var8;
                  if (p_Var13 != (__tree_node_base *)0x0) goto LAB_0019b5d8;
                  goto LAB_0019b580;
                }
              }
              if (*(int *)(p_Var8 + 0x20) == 0x10115a0) break;
              p_Var14 = p_Var8 + 8;
              p_Var13 = *(__tree_node_base **)p_Var14;
            }
            p_Var13 = *(__tree_node_base **)p_Var14;
            if (p_Var13 == (__tree_node_base *)0x0) {
LAB_0019b580:
              p_Var13 = operator_new(0x40);
              uVar7 = 0x10115a0;
              goto LAB_0019b590;
            }
          }
LAB_0019b5d8:
          std::string::operator=((string *)(p_Var13 + 0x28),(string *)(pmVar16 + 0x28));
LAB_0019b5e4:
          pmVar10 = *(map **)(pmVar16 + 8);
          if (*(map **)(pmVar16 + 8) != (map *)0x0) goto LAB_0019b5ec;
LAB_0019b6cc:
          pmVar10 = pmVar16 + 0x10;
          pmVar11 = *(map **)pmVar10;
          if (*(map **)pmVar11 != pmVar16) {
            do {
              lVar12 = *(long *)pmVar10;
              pmVar10 = (map *)(lVar12 + 0x10);
              pmVar11 = *(map **)pmVar10;
            } while (*(long *)pmVar11 != lVar12);
          }
        }
        else {
          p_Var13 = *(__tree_node_base **)p_Var1;
          p_Var8 = p_Var13;
          p_Var14 = p_Var1;
          if (p_Var13 == (__tree_node_base *)0x0) goto LAB_0019b5e4;
          do {
            if ((int)uVar6 <= *(int *)(p_Var8 + 0x20)) {
              p_Var14 = p_Var8;
            }
            p_Var15 = p_Var8 + (ulong)(*(int *)(p_Var8 + 0x20) < (int)uVar6) * 8;
            p_Var8 = *(__tree_node_base **)p_Var15;
          } while (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0);
          if ((p_Var14 == p_Var1) || ((int)uVar6 < *(int *)(p_Var14 + 0x20))) goto LAB_0019b5e4;
          plVar3 = *(long **)(p_Var14 + 8);
          if (*(long **)(p_Var14 + 8) == (long *)0x0) {
            p_Var8 = p_Var14 + 0x10;
            plVar9 = *(long **)p_Var8;
            if ((__tree_node_base *)*plVar9 != p_Var14) {
              do {
                lVar12 = *(long *)p_Var8;
                p_Var8 = (__tree_node_base *)(lVar12 + 0x10);
                plVar9 = *(long **)p_Var8;
              } while (*plVar9 != lVar12);
            }
          }
          else {
            do {
              plVar9 = plVar3;
              plVar3 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (*(__tree_node_base **)(this + 0x18) == p_Var14) {
            *(long **)(this + 0x18) = plVar9;
          }
          *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var13,p_Var14);
          if (((byte)p_Var14[0x28] & 1) != 0) {
            operator_delete(*(void **)(p_Var14 + 0x38));
          }
          operator_delete(p_Var14);
          pmVar10 = *(map **)(pmVar16 + 8);
          if (*(map **)(pmVar16 + 8) == (map *)0x0) goto LAB_0019b6cc;
LAB_0019b5ec:
          do {
            pmVar11 = pmVar10;
            pmVar10 = *(map **)pmVar11;
          } while (*(map **)pmVar11 != (map *)0x0);
        }
        pmVar16 = pmVar11;
      } while (pmVar11 != param_1 + 8);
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
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)&local_80,(__tree_node *)local_78);
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

