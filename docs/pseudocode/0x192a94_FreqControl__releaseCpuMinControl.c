
/* WARNING: Type propagation algorithm not settling */
/* FreqControl::releaseCpuMinControl(std::string const&, CLUSTERS) */

undefined4 __thiscall
FreqControl::releaseCpuMinControl(FreqControl *this,string *param_1,undefined4 param_3)

{
  FreqControl *pFVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  InfoReader *pIVar10;
  ulong uVar11;
  ulong *puVar12;
  OrmsControl *pOVar13;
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
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar10 = operator_new(0x130);
    InfoReader::InfoReader(pIVar10);
    DAT_001f1a90 = pIVar10;
  }
  pIVar10 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar7 = InfoReader::getLeadingCore(pIVar10,param_3);
  if (-1 < iVar7) {
    pFVar21 = this + 0x68;
    pFVar19 = *(FreqControl **)pFVar21;
    pFVar17 = pFVar21;
    pFVar15 = pFVar19;
    if (pFVar19 != (FreqControl *)0x0) {
      do {
        if (iVar7 <= *(int *)(pFVar15 + 0x20)) {
          pFVar17 = pFVar15;
        }
        pFVar1 = pFVar15 + (ulong)(*(int *)(pFVar15 + 0x20) < iVar7) * 8;
        pFVar15 = *(FreqControl **)pFVar1;
      } while (*(FreqControl **)pFVar1 != (FreqControl *)0x0);
      if ((pFVar17 != pFVar21) && (*(int *)(pFVar17 + 0x20) <= iVar7)) {
        pFVar17 = this + 0x68;
        do {
          pFVar15 = pFVar19;
          if (iVar7 < *(int *)(pFVar15 + 0x20)) {
            pFVar19 = *(FreqControl **)pFVar15;
            pFVar17 = pFVar15;
          }
          else {
            if (iVar7 <= *(int *)(pFVar15 + 0x20)) break;
            pFVar17 = pFVar15 + 8;
            pFVar19 = *(FreqControl **)pFVar17;
          }
        } while (pFVar19 != (FreqControl *)0x0);
        p_Var18 = *(__tree_node_base **)pFVar17;
        if (p_Var18 == (__tree_node_base *)0x0) {
          p_Var18 = operator_new(0x40);
          *(int *)(p_Var18 + 0x20) = iVar7;
          *(undefined8 *)(p_Var18 + 0x38) = 0;
          *(undefined8 *)(p_Var18 + 0x30) = 0;
          *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
          *(undefined8 *)p_Var18 = 0;
          *(undefined8 *)(p_Var18 + 8) = 0;
          *(FreqControl **)(p_Var18 + 0x10) = pFVar15;
          *(__tree_node_base **)pFVar17 = p_Var18;
          p_Var20 = p_Var18;
          if (**(long **)(this + 0x60) != 0) {
            *(long *)(this + 0x60) = **(long **)(this + 0x60);
            p_Var20 = *(__tree_node_base **)pFVar17;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x68),p_Var20);
          *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
        }
        p_Var18 = (__tree_node_base *)
                  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     *)(p_Var18 + 0x28),param_1);
        pFVar17 = pFVar21;
        pFVar19 = pFVar21;
        if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
LAB_00192c68:
          p_Var20 = *(__tree_node_base **)pFVar19;
        }
        else {
          pFVar15 = *(FreqControl **)pFVar21;
          pFVar19 = this + 0x68;
          do {
            while (pFVar17 = pFVar15, *(int *)(pFVar17 + 0x20) <= iVar7) {
              if (iVar7 <= *(int *)(pFVar17 + 0x20)) goto LAB_00192c68;
              pFVar19 = pFVar17 + 8;
              pFVar15 = *(FreqControl **)pFVar19;
              if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) goto LAB_00192c68;
            }
            pFVar15 = *(FreqControl **)pFVar17;
            pFVar19 = pFVar17;
          } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
          p_Var20 = *(__tree_node_base **)pFVar17;
        }
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x40);
          *(int *)(p_Var20 + 0x20) = iVar7;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(FreqControl **)(p_Var20 + 0x10) = pFVar17;
          *(__tree_node_base **)pFVar19 = p_Var20;
          p_Var14 = p_Var20;
          if (**(long **)(this + 0x60) != 0) {
            *(long *)(this + 0x60) = **(long **)(this + 0x60);
            p_Var14 = *(__tree_node_base **)pFVar19;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x68),p_Var14);
          *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
        }
        if (p_Var20 + 0x30 != p_Var18) {
          pFVar17 = pFVar21;
          pFVar19 = pFVar21;
          if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
LAB_00192d48:
            p_Var18 = *(__tree_node_base **)pFVar19;
          }
          else {
            pFVar15 = *(FreqControl **)pFVar21;
            pFVar19 = this + 0x68;
            do {
              while (pFVar17 = pFVar15, *(int *)(pFVar17 + 0x20) <= iVar7) {
                if (iVar7 <= *(int *)(pFVar17 + 0x20)) goto LAB_00192d48;
                pFVar19 = pFVar17 + 8;
                pFVar15 = *(FreqControl **)pFVar19;
                if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) goto LAB_00192d48;
              }
              pFVar15 = *(FreqControl **)pFVar17;
              pFVar19 = pFVar17;
            } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
            p_Var18 = *(__tree_node_base **)pFVar17;
          }
          if (p_Var18 == (__tree_node_base *)0x0) {
            p_Var18 = operator_new(0x40);
            *(int *)(p_Var18 + 0x20) = iVar7;
            *(undefined8 *)(p_Var18 + 0x38) = 0;
            *(undefined8 *)(p_Var18 + 0x30) = 0;
            *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
            *(undefined8 *)p_Var18 = 0;
            *(undefined8 *)(p_Var18 + 8) = 0;
            *(FreqControl **)(p_Var18 + 0x10) = pFVar17;
            *(__tree_node_base **)pFVar19 = p_Var18;
            p_Var20 = p_Var18;
            if (**(long **)(this + 0x60) != 0) {
              *(long *)(this + 0x60) = **(long **)(this + 0x60);
              p_Var20 = *(__tree_node_base **)pFVar19;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x68),p_Var20);
            *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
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
            pFVar17 = this + 0x68;
            do {
              while (pFVar21 = pFVar19, iVar7 < *(int *)(pFVar21 + 0x20)) {
                pFVar19 = *(FreqControl **)pFVar21;
                pFVar17 = pFVar21;
                if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) {
                  p_Var18 = *(__tree_node_base **)pFVar21;
                  goto joined_r0x00192e38;
                }
              }
              if (iVar7 <= *(int *)(pFVar21 + 0x20)) break;
              pFVar17 = pFVar21 + 8;
              pFVar19 = *(FreqControl **)pFVar17;
            } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
            p_Var18 = *(__tree_node_base **)pFVar17;
          }
joined_r0x00192e38:
          if (p_Var18 == (__tree_node_base *)0x0) {
            p_Var18 = operator_new(0x40);
            *(int *)(p_Var18 + 0x20) = iVar7;
            *(undefined8 *)(p_Var18 + 0x38) = 0;
            *(undefined8 *)(p_Var18 + 0x30) = 0;
            *(__tree_node_base **)(p_Var18 + 0x28) = p_Var18 + 0x30;
            *(undefined8 *)p_Var18 = 0;
            *(undefined8 *)(p_Var18 + 8) = 0;
            *(FreqControl **)(p_Var18 + 0x10) = pFVar21;
            *(__tree_node_base **)pFVar17 = p_Var18;
            p_Var20 = p_Var18;
            if (**(long **)(this + 0x60) != 0) {
              *(long *)(this + 0x60) = **(long **)(this + 0x60);
              p_Var20 = *(__tree_node_base **)pFVar17;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x68),p_Var20);
            *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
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
              bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var14 != p_Var20;
              p_Var20 = *(__tree_node_base **)p_Var14;
              if (bVar6) {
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
          uVar11 = decideMin(this,&local_80);
          std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                    ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                     &local_80,local_78);
          pFVar15 = this + 0xf8;
          pFVar19 = *(FreqControl **)pFVar15;
          pFVar17 = pFVar15;
          pFVar21 = pFVar19;
          if (pFVar19 != (FreqControl *)0x0) {
            do {
              if (iVar7 <= *(int *)(pFVar21 + 0x20)) {
                pFVar17 = pFVar21;
              }
              pFVar1 = pFVar21 + (ulong)(*(int *)(pFVar21 + 0x20) < iVar7) * 8;
              pFVar21 = *(FreqControl **)pFVar1;
            } while (*(FreqControl **)pFVar1 != (FreqControl *)0x0);
            if ((pFVar17 != pFVar15) && (*(int *)(pFVar17 + 0x20) <= iVar7)) {
              pFVar17 = this + 0xf8;
              do {
                pFVar21 = pFVar19;
                if (iVar7 < *(int *)(pFVar21 + 0x20)) {
                  pFVar19 = *(FreqControl **)pFVar21;
                  pFVar17 = pFVar21;
                }
                else {
                  if (iVar7 <= *(int *)(pFVar21 + 0x20)) break;
                  pFVar17 = pFVar21 + 8;
                  pFVar19 = *(FreqControl **)pFVar17;
                }
              } while (pFVar19 != (FreqControl *)0x0);
              p_Var18 = *(__tree_node_base **)pFVar17;
              if (p_Var18 == (__tree_node_base *)0x0) {
                p_Var18 = operator_new(0x30);
                *(int *)(p_Var18 + 0x20) = iVar7;
                *(undefined8 *)(p_Var18 + 0x28) = 0;
                *(undefined8 *)p_Var18 = 0;
                *(undefined8 *)(p_Var18 + 8) = 0;
                *(FreqControl **)(p_Var18 + 0x10) = pFVar21;
                *(__tree_node_base **)pFVar17 = p_Var18;
                p_Var20 = p_Var18;
                if (**(long **)(this + 0xf0) != 0) {
                  *(long *)(this + 0xf0) = **(long **)(this + 0xf0);
                  p_Var20 = *(__tree_node_base **)pFVar17;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(this + 0xf8),p_Var20);
                *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
              }
              if (*(ulong *)(p_Var18 + 0x28) == uVar11) goto LAB_00193014;
            }
          }
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          uStack_d0 = 0;
          local_c8 = (void *)0x0;
          local_d8 = 0x75704306;
          std::to_string(iVar7);
          pvVar4 = (void *)((ulong)local_f0 | 1);
          if ((local_f0[0] & 1) != 0) {
            pvVar4 = local_e0;
          }
          puVar12 = (ulong *)std::string::append((char *)&local_d8,(ulong)pvVar4);
          uStack_b8 = puVar12[1];
          local_c0 = *puVar12;
          local_b0 = (void *)puVar12[2];
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          puVar12 = (ulong *)std::string::append((char *)&local_c0);
          local_90 = (void *)puVar12[2];
          uStack_98 = puVar12[1];
          local_a0 = *puVar12;
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          if ((local_c0 & 1) != 0) {
            operator_delete(local_b0);
          }
          if ((local_f0[0] & 1) != 0) {
            operator_delete(local_e0);
          }
          if ((local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          pvVar4 = local_90;
          uVar5 = local_a0;
          if (DAT_001f0800 < 2) {
LAB_0019313c:
            if (this[0x17c] == (FreqControl)0x0) goto LAB_00193250;
LAB_00193144:
            if (this[0x17d] == (FreqControl)0x0) goto LAB_00193250;
            if (uVar11 == 0) {
              uVar11 = 0xffffffffffffffff;
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
            if (DAT_001f1510 == (OrmsControl *)0x0) {
              pOVar13 = operator_new(0xe0);
              OrmsControl::OrmsControl(pOVar13);
              DAT_001f1510 = pOVar13;
            }
            pOVar13 = DAT_001f1510;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
            pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
            if (DAT_001f1a90 == (InfoReader *)0x0) {
              pIVar10 = operator_new(0x130);
              InfoReader::InfoReader(pIVar10);
              DAT_001f1a90 = pIVar10;
            }
            pIVar10 = DAT_001f1a90;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
            uVar9 = InfoReader::getCoreIndex(pIVar10,param_3);
            OrmsControl::freqControlData(pOVar13,uVar9,1,uVar11);
          }
          else {
            uVar8 = atrace_get_enabled_tags();
            if ((uVar8 >> 1 & 1) != 0) {
              pvVar2 = (void *)((ulong)&local_a0 | 1);
              if ((uVar5 & 1) != 0) {
                pvVar2 = pvVar4;
              }
              atrace_int_body(pvVar2,uVar11 & 0xffffffff);
            }
            if (DAT_001f0800 < 3) goto LAB_0019313c;
            __android_log_print(3,"gameoptHal","set cpu%d min freq %ld",iVar7,uVar11);
            if (this[0x17c] != (FreqControl)0x0) goto LAB_00193144;
LAB_00193250:
            addMinRequest(this,iVar7,uVar11);
          }
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          uVar9 = 1;
          goto LAB_00193018;
        }
      }
    }
  }
LAB_00193014:
  uVar9 = 0;
LAB_00193018:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

