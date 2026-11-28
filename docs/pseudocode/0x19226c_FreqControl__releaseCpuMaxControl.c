
/* WARNING: Type propagation algorithm not settling */
/* FreqControl::releaseCpuMaxControl(std::string const&, CLUSTERS) */

undefined4 __thiscall
FreqControl::releaseCpuMaxControl(FreqControl *this,string *param_1,undefined4 param_3)

{
  FreqControl *pFVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  InfoReader *pIVar8;
  ulong uVar9;
  ulong *puVar10;
  OrmsControl *pOVar11;
  void *pvVar12;
  ulong uVar13;
  __tree_node_base *p_Var14;
  FreqControl *pFVar15;
  long lVar16;
  FreqControl *pFVar17;
  __tree_node_base *p_Var18;
  FreqControl *pFVar19;
  __tree_node_base *p_Var20;
  FreqControl *pFVar21;
  byte local_f0 [16];
  void *local_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  __tree_node **local_80;
  __tree_node *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar8 = operator_new(0x130);
    InfoReader::InfoReader(pIVar8);
    DAT_001f1a90 = pIVar8;
  }
  pIVar8 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar5 = InfoReader::getLeadingCore(pIVar8,param_3);
  if (-1 < iVar5) {
    pFVar21 = this + 0x50;
    pFVar19 = *(FreqControl **)pFVar21;
    pFVar17 = pFVar21;
    pFVar15 = pFVar19;
    if (pFVar19 != (FreqControl *)0x0) {
      do {
        if (iVar5 <= *(int *)(pFVar15 + 0x20)) {
          pFVar17 = pFVar15;
        }
        pFVar1 = pFVar15 + (ulong)(*(int *)(pFVar15 + 0x20) < iVar5) * 8;
        pFVar15 = *(FreqControl **)pFVar1;
      } while (*(FreqControl **)pFVar1 != (FreqControl *)0x0);
      if ((pFVar17 != pFVar21) && (*(int *)(pFVar17 + 0x20) <= iVar5)) {
        pFVar17 = this + 0x50;
        do {
          pFVar15 = pFVar19;
          if (iVar5 < *(int *)(pFVar15 + 0x20)) {
            pFVar19 = *(FreqControl **)pFVar15;
            pFVar17 = pFVar15;
          }
          else {
            if (iVar5 <= *(int *)(pFVar15 + 0x20)) break;
            pFVar17 = pFVar15 + 8;
            pFVar19 = *(FreqControl **)pFVar17;
          }
        } while (pFVar19 != (FreqControl *)0x0);
        p_Var18 = *(__tree_node_base **)pFVar17;
        if (p_Var18 == (__tree_node_base *)0x0) {
          p_Var18 = operator_new(0x40);
          *(int *)(p_Var18 + 0x20) = iVar5;
          *(undefined8 *)(p_Var18 + 0x38) = 0;
          *(undefined8 *)(p_Var18 + 0x30) = 0;
          *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
          *(undefined8 *)p_Var18 = 0;
          *(undefined8 *)(p_Var18 + 8) = 0;
          *(FreqControl **)(p_Var18 + 0x10) = pFVar15;
          *(__tree_node_base **)pFVar17 = p_Var18;
          p_Var20 = p_Var18;
          if (**(long **)(this + 0x48) != 0) {
            *(long *)(this + 0x48) = **(long **)(this + 0x48);
            p_Var20 = *(__tree_node_base **)pFVar17;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x50),p_Var20);
          *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
        }
        p_Var18 = (__tree_node_base *)
                  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     *)(p_Var18 + 0x28),param_1);
        pFVar17 = pFVar21;
        pFVar19 = pFVar21;
        if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
LAB_00192440:
          p_Var20 = *(__tree_node_base **)pFVar19;
        }
        else {
          pFVar15 = *(FreqControl **)pFVar21;
          pFVar19 = this + 0x50;
          do {
            while (pFVar17 = pFVar15, *(int *)(pFVar17 + 0x20) <= iVar5) {
              if (iVar5 <= *(int *)(pFVar17 + 0x20)) goto LAB_00192440;
              pFVar19 = pFVar17 + 8;
              pFVar15 = *(FreqControl **)pFVar19;
              if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) goto LAB_00192440;
            }
            pFVar15 = *(FreqControl **)pFVar17;
            pFVar19 = pFVar17;
          } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
          p_Var20 = *(__tree_node_base **)pFVar17;
        }
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x40);
          *(int *)(p_Var20 + 0x20) = iVar5;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(FreqControl **)(p_Var20 + 0x10) = pFVar17;
          *(__tree_node_base **)pFVar19 = p_Var20;
          p_Var14 = p_Var20;
          if (**(long **)(this + 0x48) != 0) {
            *(long *)(this + 0x48) = **(long **)(this + 0x48);
            p_Var14 = *(__tree_node_base **)pFVar19;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x50),p_Var14);
          *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
        }
        if (p_Var20 + 0x30 != p_Var18) {
          pFVar17 = pFVar21;
          pFVar19 = pFVar21;
          if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
LAB_00192520:
            p_Var18 = *(__tree_node_base **)pFVar19;
          }
          else {
            pFVar15 = *(FreqControl **)pFVar21;
            pFVar19 = this + 0x50;
            do {
              while (pFVar17 = pFVar15, *(int *)(pFVar17 + 0x20) <= iVar5) {
                if (iVar5 <= *(int *)(pFVar17 + 0x20)) goto LAB_00192520;
                pFVar19 = pFVar17 + 8;
                pFVar15 = *(FreqControl **)pFVar19;
                if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) goto LAB_00192520;
              }
              pFVar15 = *(FreqControl **)pFVar17;
              pFVar19 = pFVar17;
            } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
            p_Var18 = *(__tree_node_base **)pFVar17;
          }
          if (p_Var18 == (__tree_node_base *)0x0) {
            p_Var18 = operator_new(0x40);
            *(int *)(p_Var18 + 0x20) = iVar5;
            *(undefined8 *)(p_Var18 + 0x38) = 0;
            *(undefined8 *)(p_Var18 + 0x30) = 0;
            *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
            *(undefined8 *)p_Var18 = 0;
            *(undefined8 *)(p_Var18 + 8) = 0;
            *(FreqControl **)(p_Var18 + 0x10) = pFVar17;
            *(__tree_node_base **)pFVar19 = p_Var18;
            p_Var20 = p_Var18;
            if (**(long **)(this + 0x48) != 0) {
              *(long *)(this + 0x48) = **(long **)(this + 0x48);
              p_Var20 = *(__tree_node_base **)pFVar19;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x50),p_Var20);
            *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
          }
          std::
          map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
          ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
                   *)(p_Var18 + 0x28),param_1);
          if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
            p_Var18 = *(__tree_node_base **)pFVar21;
            pFVar17 = pFVar21;
          }
          else {
            pFVar19 = *(FreqControl **)pFVar21;
            pFVar17 = this + 0x50;
            do {
              while (pFVar21 = pFVar19, iVar5 < *(int *)(pFVar21 + 0x20)) {
                pFVar19 = *(FreqControl **)pFVar21;
                pFVar17 = pFVar21;
                if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
                  p_Var18 = *(__tree_node_base **)pFVar21;
                  goto joined_r0x00192610;
                }
              }
              if (iVar5 <= *(int *)(pFVar21 + 0x20)) break;
              pFVar17 = pFVar21 + 8;
              pFVar19 = *(FreqControl **)pFVar17;
            } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
            p_Var18 = *(__tree_node_base **)pFVar17;
          }
joined_r0x00192610:
          if (p_Var18 == (__tree_node_base *)0x0) {
            p_Var18 = operator_new(0x40);
            *(int *)(p_Var18 + 0x20) = iVar5;
            *(undefined8 *)(p_Var18 + 0x38) = 0;
            *(undefined8 *)(p_Var18 + 0x30) = 0;
            *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
            *(undefined8 *)p_Var18 = 0;
            *(undefined8 *)(p_Var18 + 8) = 0;
            *(FreqControl **)(p_Var18 + 0x10) = pFVar21;
            *(__tree_node_base **)pFVar17 = p_Var18;
            p_Var20 = p_Var18;
            if (**(long **)(this + 0x48) != 0) {
              *(long *)(this + 0x48) = **(long **)(this + 0x48);
              p_Var20 = *(__tree_node_base **)pFVar17;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x50),p_Var20);
            *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
          }
          local_78 = (__tree_node *)0x0;
          uStack_70 = 0;
          p_Var20 = *(__tree_node_base **)(p_Var18 + 0x28);
          local_80 = &local_78;
          while (p_Var20 != p_Var18 + 0x30) {
            std::
            __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
            ::
            __emplace_hint_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>const&>
                      ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                        *)&local_80,&local_78,p_Var20 + 0x20,p_Var20 + 0x20);
            p_Var14 = *(__tree_node_base **)(p_Var20 + 8);
            if (*(__tree_node_base **)(p_Var20 + 8) == (__tree_node_base *)0x0) {
              p_Var14 = p_Var20 + 0x10;
              bVar4 = *(__tree_node_base **)*(__tree_node_base **)p_Var14 != p_Var20;
              p_Var20 = *(__tree_node_base **)p_Var14;
              if (bVar4) {
                do {
                  lVar16 = *(long *)p_Var14;
                  p_Var14 = (__tree_node_base *)(lVar16 + 0x10);
                  p_Var20 = *(__tree_node_base **)p_Var14;
                } while (*(long *)p_Var20 != lVar16);
              }
            }
            else {
              do {
                p_Var20 = p_Var14;
                p_Var14 = *(__tree_node_base **)p_Var20;
              } while (*(__tree_node_base **)p_Var20 != (__tree_node_base *)0x0);
            }
          }
          uVar9 = decideMax(this,&local_80);
          std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                    ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                     &local_80,local_78);
          pFVar15 = this + 0xe0;
          pFVar19 = *(FreqControl **)pFVar15;
          pFVar17 = pFVar15;
          pFVar21 = pFVar19;
          if (pFVar19 != (FreqControl *)0x0) {
            do {
              if (iVar5 <= *(int *)(pFVar21 + 0x20)) {
                pFVar17 = pFVar21;
              }
              pFVar1 = pFVar21 + (ulong)(*(int *)(pFVar21 + 0x20) < iVar5) * 8;
              pFVar21 = *(FreqControl **)pFVar1;
            } while (*(FreqControl **)pFVar1 != (FreqControl *)0x0);
            if ((pFVar17 != pFVar15) && (*(int *)(pFVar17 + 0x20) <= iVar5)) {
              pFVar17 = this + 0xe0;
              do {
                pFVar21 = pFVar19;
                if (iVar5 < *(int *)(pFVar21 + 0x20)) {
                  pFVar19 = *(FreqControl **)pFVar21;
                  pFVar17 = pFVar21;
                }
                else {
                  if (iVar5 <= *(int *)(pFVar21 + 0x20)) break;
                  pFVar17 = pFVar21 + 8;
                  pFVar19 = *(FreqControl **)pFVar17;
                }
              } while (pFVar19 != (FreqControl *)0x0);
              p_Var18 = *(__tree_node_base **)pFVar17;
              if (p_Var18 == (__tree_node_base *)0x0) {
                p_Var18 = operator_new(0x30);
                *(int *)(p_Var18 + 0x20) = iVar5;
                *(undefined8 *)(p_Var18 + 0x28) = 0;
                *(undefined8 *)p_Var18 = 0;
                *(undefined8 *)(p_Var18 + 8) = 0;
                *(FreqControl **)(p_Var18 + 0x10) = pFVar21;
                *(__tree_node_base **)pFVar17 = p_Var18;
                p_Var20 = p_Var18;
                if (**(long **)(this + 0xd8) != 0) {
                  *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
                  p_Var20 = *(__tree_node_base **)pFVar17;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xe0),p_Var20);
                *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
              }
              if (*(ulong *)(p_Var18 + 0x28) == uVar9) goto LAB_001927ec;
            }
          }
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          uStack_d0 = 0;
          local_c8 = (void *)0x0;
          local_d8 = 0x75704306;
          std::to_string(iVar5);
          pvVar3 = (void *)((ulong)local_f0 | 1);
          if ((local_f0[0] & 1) != 0) {
            pvVar3 = local_e0;
          }
          puVar10 = (ulong *)std::string::append((char *)&local_d8,(ulong)pvVar3);
          uStack_b8 = puVar10[1];
          local_c0 = *puVar10;
          local_b0 = (void *)puVar10[2];
          puVar10[1] = 0;
          puVar10[2] = 0;
          *puVar10 = 0;
          puVar10 = (ulong *)std::string::append((char *)&local_c0);
          local_90 = (void *)puVar10[2];
          uStack_98 = puVar10[1];
          local_a0 = *puVar10;
          puVar10[1] = 0;
          puVar10[2] = 0;
          *puVar10 = 0;
          if ((local_c0 & 1) != 0) {
            operator_delete(local_b0);
          }
          if ((local_f0[0] & 1) != 0) {
            operator_delete(local_e0);
          }
          if ((local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          pvVar3 = local_90;
          uVar13 = local_a0;
          if (uVar9 == 0x7fffffff) {
            if (DAT_001f0800 < 2) goto LAB_00192974;
            uVar6 = atrace_get_enabled_tags();
            if ((uVar6 >> 1 & 1) != 0) {
              pvVar12 = (void *)((ulong)&local_a0 | 1);
              if ((uVar13 & 1) != 0) {
                pvVar12 = pvVar3;
              }
              uVar13 = 0;
LAB_00192a88:
              atrace_int_body(pvVar12,uVar13);
            }
LAB_00192968:
            if (DAT_001f0800 < 3) goto LAB_00192974;
            __android_log_print(3,"gameoptHal","set cpu%d max freq %ld",iVar5,uVar9);
            if (this[0x17c] != (FreqControl)0x0) goto LAB_0019297c;
LAB_00192a4c:
            addMaxRequest(this,iVar5,uVar9);
          }
          else {
            if (1 < DAT_001f0800) {
              uVar6 = atrace_get_enabled_tags();
              if ((uVar6 >> 1 & 1) != 0) {
                pvVar12 = (void *)((ulong)&local_a0 | 1);
                if ((uVar13 & 1) != 0) {
                  pvVar12 = pvVar3;
                }
                uVar13 = uVar9 & 0xffffffff;
                goto LAB_00192a88;
              }
              goto LAB_00192968;
            }
LAB_00192974:
            if (this[0x17c] == (FreqControl)0x0) goto LAB_00192a4c;
LAB_0019297c:
            if (this[0x17d] == (FreqControl)0x0) goto LAB_00192a4c;
            if (uVar9 == 0x7fffffff) {
              uVar9 = 0xffffffffffffffff;
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
            if (DAT_001f1510 == (OrmsControl *)0x0) {
              pOVar11 = operator_new(0xe0);
              OrmsControl::OrmsControl(pOVar11);
              DAT_001f1510 = pOVar11;
            }
            pOVar11 = DAT_001f1510;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
            if (DAT_001f1a90 == (InfoReader *)0x0) {
              pIVar8 = operator_new(0x130);
              InfoReader::InfoReader(pIVar8);
              DAT_001f1a90 = pIVar8;
            }
            pIVar8 = DAT_001f1a90;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
            uVar7 = InfoReader::getCoreIndex(pIVar8,param_3);
            OrmsControl::freqControlData(pOVar11,uVar7,0,uVar9);
          }
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          uVar7 = 1;
          goto LAB_001927f0;
        }
      }
    }
  }
LAB_001927ec:
  uVar7 = 0;
LAB_001927f0:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

