
/* WARNING: Type propagation algorithm not settling */
/* GPA::getPidByName(std::set<std::string, std::less<std::string >, std::allocator<std::string > >,
   int, bool) */

void __thiscall
GPA::getPidByName(__tree<std::string,std::less<std::string>,std::allocator<std::string>> *param_1,
                 GPA *this,int param_3,ulong param_4)

{
  char *pcVar1;
  byte bVar2;
  GPA GVar3;
  long lVar4;
  string *psVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  byte *pbVar11;
  char *pcVar12;
  size_t sVar13;
  byte *pbVar14;
  void *__dest;
  char *pcVar15;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var16;
  __tree_node_base **pp_Var17;
  uint *puVar18;
  string *extraout_x1;
  __tree_node_base *p_Var19;
  ulong uVar20;
  GPA *pGVar21;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var22;
  long lVar23;
  string *psVar24;
  string *psVar25;
  GPA *pGVar26;
  __tree_node_base *p_Var27;
  __tree_end_node *local_138;
  undefined8 local_130;
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  char *local_110;
  ulong local_108;
  size_t local_100;
  void *local_f8;
  ulong local_f0;
  size_t sStack_e8;
  byte *local_e0;
  byte local_d8;
  undefined7 uStack_d7;
  undefined1 local_d0;
  undefined7 uStack_cf;
  char *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  string *local_a8;
  string *local_a0;
  undefined8 local_98;
  uint local_8c;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_8c = 0;
  local_a8 = (string *)0x0;
  local_a0 = (string *)0x0;
  local_98 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = (char *)0x0;
  local_d8 = 0;
  uStack_d7 = 0;
  local_d0 = 0;
  uStack_cf = 0;
  local_c8 = (char *)0x0;
  p_Var22 = param_1 + 8;
  *(undefined8 *)p_Var22 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)param_1 = p_Var22;
  if (param_3 == 0) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","scaning /proc dir");
    }
    std::string::assign((char *)&local_d8);
  }
  else {
    local_100 = 0;
    local_f8 = (void *)0x0;
    local_108 = 0x2f636f72702f0c;
    std::to_string(param_3);
    pcVar12 = (char *)((ulong)&local_120 | 1);
    if ((local_120 & 1) != 0) {
      pcVar12 = local_110;
    }
    puVar10 = (ulong *)std::string::append((char *)&local_108,(ulong)pcVar12);
    local_e0 = (byte *)puVar10[2];
    sStack_e8 = puVar10[1];
    local_f0 = *puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    local_130 = 0;
    local_128 = (void *)0x0;
    local_138 = (__tree_end_node *)0x2f6b7361742f0c;
    pbVar11 = (byte *)std::string::append((char *)&local_f0,(ulong)&local_138 | 1);
    pcVar12 = *(char **)(pbVar11 + 0x10);
    bVar2 = *pbVar11;
    uStack_80 = (undefined7)((ulong)*(undefined8 *)(pbVar11 + 8) >> 8);
    uStack_88 = (undefined7)*(undefined8 *)(pbVar11 + 1);
    local_81 = (undefined1)((ulong)*(undefined8 *)(pbVar11 + 1) >> 0x38);
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    pbVar11[4] = 0;
    pbVar11[5] = 0;
    pbVar11[6] = 0;
    pbVar11[7] = 0;
    pbVar11[8] = 0;
    pbVar11[9] = 0;
    pbVar11[10] = 0;
    pbVar11[0xb] = 0;
    pbVar11[0xc] = 0;
    pbVar11[0xd] = 0;
    pbVar11[0xe] = 0;
    pbVar11[0xf] = 0;
    pbVar11[0x10] = 0;
    pbVar11[0x11] = 0;
    pbVar11[0x12] = 0;
    pbVar11[0x13] = 0;
    pbVar11[0x14] = 0;
    pbVar11[0x15] = 0;
    pbVar11[0x16] = 0;
    pbVar11[0x17] = 0;
    if ((local_d8 & 1) != 0) {
      *local_c8 = '\0';
      local_d0 = 0;
      uStack_cf = 0;
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
    }
    uStack_d7 = uStack_88;
    local_d0 = local_81;
    uStack_cf = uStack_80;
    local_d8 = bVar2;
    local_c8 = pcVar12;
    if (((ulong)local_138 & 1) != 0) {
      operator_delete(local_128);
    }
    if ((local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_120 & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    if (0 < DAT_001f0800) {
      pcVar12 = (char *)((ulong)&local_d8 | 1);
      if ((local_d8 & 1) != 0) {
        pcVar12 = local_c8;
      }
      __android_log_print(3,"gameoptHal","scaning dir %s",pcVar12);
    }
  }
  pcVar12 = (char *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pcVar12 = local_c8;
  }
  iVar8 = getFileList(pcVar12,(vector *)&local_a8);
  psVar5 = local_a0;
  if (iVar8 == -1) {
    if (DAT_001f0800 < 0) goto joined_r0x00144a88;
    pcVar12 = "can not get proc file list";
  }
  else {
    if (local_a0 != local_a8) {
      pbVar11 = (byte *)((ulong)&local_f0 | 1);
      iVar8 = 0;
      psVar24 = local_a8;
      if ((param_4 & 1) == 0) {
        iVar8 = 2;
      }
      do {
        if (((byte)*psVar24 & 1) == 0) {
          if (1 < (byte)*psVar24) {
            pcVar12 = (char *)__gnu_basename(psVar24 + 1);
joined_r0x00144428:
            if (pcVar12 != (char *)0x0) {
              local_f0 = 0;
              sStack_e8 = 0;
              local_e0 = (byte *)0x0;
              sVar13 = strlen(pcVar12);
              if (0xffffffffffffffef < sVar13) {
                    /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar13 < 0x17) {
                local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar13 << 1));
                pbVar14 = pbVar11;
                if (sVar13 != 0) goto LAB_00144488;
              }
              else {
                uVar20 = sVar13 + 0x10 & 0xfffffffffffffff0;
                pbVar14 = operator_new(uVar20);
                local_f0 = uVar20 | 1;
                sStack_e8 = sVar13;
                local_e0 = pbVar14;
LAB_00144488:
                memcpy(pbVar14,pcVar12,sVar13);
              }
              pbVar14[sVar13] = 0;
              if ((local_f0 & 1) == 0) {
                if ((byte)local_f0 < 2) goto LAB_001443ec;
                pbVar14 = pbVar11;
                sVar13 = (ulong)((byte)local_f0 >> 1);
LAB_001444cc:
                do {
                  bVar2 = *pbVar14;
                  if (sVar13 - 1 == 0) break;
                  pbVar14 = pbVar14 + 1;
                  sVar13 = sVar13 - 1;
                } while (bVar2 - 0x30 < 10);
                if (bVar2 - 0x30 < 10) {
                  local_108 = 0;
                  local_100 = 0;
                  local_f8 = (void *)0x0;
                  if (((byte)*psVar24 & 1) == 0) {
                    sVar13 = (size_t)((byte)*psVar24 >> 1);
                    psVar25 = psVar24 + 1;
                  }
                  else {
                    sVar13 = *(size_t *)(psVar24 + 8);
                    psVar25 = *(string **)(psVar24 + 0x10);
                  }
                  if (0xffffffffffffffef < sVar13 + 5) {
                    /* WARNING: Subroutine does not return */
                    std::__basic_string_common<true>::__throw_length_error();
                  }
                  if (sVar13 + 5 < 0x17) {
                    local_108 = (ulong)(byte)((int)sVar13 << 1);
                    __dest = (void *)((ulong)&local_108 | 1);
                    if (sVar13 != 0) goto LAB_0014456c;
                  }
                  else {
                    uVar20 = sVar13 + 0x15 & 0xfffffffffffffff0;
                    __dest = operator_new(uVar20);
                    local_108 = uVar20 | 1;
                    local_100 = sVar13;
                    local_f8 = __dest;
LAB_0014456c:
                    memcpy(__dest,psVar25,sVar13);
                  }
                  *(undefined1 *)((long)__dest + sVar13) = 0;
                  std::string::append((char *)&local_108,0x10bd89);
                  getSystemFile((GPA *)&local_108,extraout_x1);
                  if ((local_c0 & 1) != 0) {
                    *local_b0 = '\0';
                    uStack_b8 = 0;
                    if ((local_c0 & 1) != 0) {
                      operator_delete(local_b0);
                    }
                  }
                  uStack_b8 = uStack_118;
                  local_c0 = local_120;
                  uVar20 = local_c0;
                  local_c0._0_1_ = (byte)local_120;
                  local_b0 = local_110;
                  local_c0 = uVar20;
                  if ((local_120 & 1) == 0) {
                    if ((byte)local_c0 < 2) goto LAB_0014498c;
                    bVar2 = (byte)local_c0 >> 1;
                    if (*(char *)((long)&local_c0 + (ulong)bVar2) == '\n') {
                      local_c0 = CONCAT71((int7)(local_120 >> 8),(bVar2 - 1) * '\x02');
                      *(undefined1 *)((long)&local_c0 + (ulong)bVar2) = 0;
                    }
LAB_0014463c:
                    pGVar26 = *(GPA **)this;
                    while (iVar9 = iVar8, pGVar26 != this + 8) {
                      psVar25 = (string *)(pGVar26 + 0x20);
                      sVar13 = *(size_t *)(pGVar26 + 0x28);
                      pGVar21 = *(GPA **)(pGVar26 + 0x30);
                      pcVar12 = (char *)((ulong)&local_c0 | 1);
                      if ((local_c0 & 1) != 0) {
                        pcVar12 = local_b0;
                      }
                      if (((byte)*psVar25 & 1) == 0) {
                        pGVar21 = pGVar26 + 0x21;
                        sVar13 = (ulong)((byte)*psVar25 >> 1);
                      }
                      if (sVar13 == 0) {
LAB_00144718:
                        iVar9 = std::string::rfind((char)psVar24,0x2f);
                        local_120 = 0;
                        uStack_118 = 0;
                        local_110 = (char *)0x0;
                        std::string::string((string *)&local_120,psVar24,(long)(iVar9 + 1),
                                            0xffffffffffffffff,(allocator *)psVar24);
                        pcVar12 = (char *)((ulong)&local_120 | 1);
                        if ((local_120 & 1) != 0) {
                          pcVar12 = local_110;
                        }
                        local_8c = atoi(pcVar12);
                        p_Var16 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                   *)std::
                                     __tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     ::find<std::string>(param_1,psVar25);
                        uVar6 = local_8c;
                        if (p_Var22 == p_Var16) {
                          puVar18 = operator_new(4);
                          *puVar18 = uVar6;
                          local_138 = (__tree_end_node *)0x0;
                          pp_Var17 = std::
                                     __tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     ::__find_equal<std::string>(param_1,&local_138,psVar25);
                          p_Var27 = *pp_Var17;
                          if (p_Var27 == (__tree_node_base *)0x0) {
                            p_Var27 = operator_new(0x50);
                            std::string::string((string *)(p_Var27 + 0x20),psVar25);
                            *(undefined8 *)(p_Var27 + 0x38) = 0;
                            *(undefined8 *)(p_Var27 + 0x40) = 0;
                            *(undefined8 *)(p_Var27 + 0x48) = 0;
                            *(undefined8 *)p_Var27 = 0;
                            *(undefined8 *)(p_Var27 + 8) = 0;
                            *(__tree_end_node **)(p_Var27 + 0x10) = local_138;
                            *pp_Var17 = p_Var27;
                            p_Var19 = p_Var27;
                            if (**(long **)param_1 != 0) {
                              *(long *)param_1 = **(long **)param_1;
                              p_Var19 = *pp_Var17;
                            }
                            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                      (*(__tree_node_base **)(param_1 + 8),p_Var19);
                            *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
                          }
                          std::vector<int,std::allocator<int>>::assign<int*>
                                    ((vector<int,std::allocator<int>> *)(p_Var27 + 0x38),
                                     (int *)puVar18,(int *)(puVar18 + 1));
                          operator_delete(puVar18);
                        }
                        else {
                          local_138 = (__tree_end_node *)0x0;
                          pp_Var17 = std::
                                     __tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                     ::__find_equal<std::string>(param_1,&local_138,psVar25);
                          p_Var27 = *pp_Var17;
                          if (p_Var27 == (__tree_node_base *)0x0) {
                            p_Var27 = operator_new(0x50);
                            std::string::string((string *)(p_Var27 + 0x20),psVar25);
                            *(undefined8 *)(p_Var27 + 0x38) = 0;
                            *(undefined8 *)(p_Var27 + 0x40) = 0;
                            *(undefined8 *)(p_Var27 + 0x48) = 0;
                            *(undefined8 *)p_Var27 = 0;
                            *(undefined8 *)(p_Var27 + 8) = 0;
                            *(__tree_end_node **)(p_Var27 + 0x10) = local_138;
                            *pp_Var17 = p_Var27;
                            p_Var19 = p_Var27;
                            if (**(long **)param_1 != 0) {
                              *(long *)param_1 = **(long **)param_1;
                              p_Var19 = *pp_Var17;
                            }
                            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                      (*(__tree_node_base **)(param_1 + 8),p_Var19);
                            *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
                          }
                          if (*(uint **)(p_Var27 + 0x40) == *(uint **)(p_Var27 + 0x48)) {
                            std::vector<unsigned_int,std::allocator<unsigned_int>>::
                            __push_back_slow_path<unsigned_int>
                                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                                       (p_Var27 + 0x38),&local_8c);
                          }
                          else {
                            **(uint **)(p_Var27 + 0x40) = local_8c;
                            *(long *)(p_Var27 + 0x40) = *(long *)(p_Var27 + 0x40) + 4;
                          }
                        }
                        if (0 < DAT_001f0800) {
                          pcVar12 = (char *)((ulong)&local_c0 | 1);
                          if ((local_c0 & 1) != 0) {
                            pcVar12 = local_b0;
                          }
                          __android_log_print(3,"gameoptHal","find thread %s, PID: %d\n",pcVar12,
                                              local_8c);
                        }
                        if ((local_120 & 1) != 0) {
                          operator_delete(local_110);
                        }
                      }
                      else {
                        uVar20 = local_c0 >> 1 & 0x7f;
                        if ((local_c0 & 1) != 0) {
                          uVar20 = uStack_b8;
                        }
                        if ((long)sVar13 <= (long)uVar20) {
                          pcVar1 = pcVar12 + uVar20;
                          GVar3 = *pGVar21;
                          pcVar15 = pcVar12;
                          do {
                            if ((0xfffffffffffffffe < uVar20 - sVar13) ||
                               (pcVar15 = memchr(pcVar15,(uint)(byte)GVar3,(uVar20 - sVar13) + 1),
                               pcVar15 == (char *)0x0)) break;
                            iVar9 = memcmp(pcVar15,pGVar21,sVar13);
                            if (iVar9 == 0) {
                              if ((pcVar15 != pcVar1) && ((long)pcVar15 - (long)pcVar12 != -1))
                              goto LAB_00144718;
                              break;
                            }
                            pcVar15 = pcVar15 + 1;
                            uVar20 = (long)pcVar1 - (long)pcVar15;
                          } while ((long)sVar13 <= (long)uVar20);
                        }
                      }
                      pGVar21 = *(GPA **)(pGVar26 + 8);
                      if (*(GPA **)(pGVar26 + 8) == (GPA *)0x0) {
                        pGVar21 = pGVar26 + 0x10;
                        bVar7 = *(GPA **)*(GPA **)pGVar21 != pGVar26;
                        pGVar26 = *(GPA **)pGVar21;
                        if (bVar7) {
                          do {
                            lVar23 = *(long *)pGVar21;
                            pGVar21 = (GPA *)(lVar23 + 0x10);
                            pGVar26 = *(GPA **)pGVar21;
                          } while (*(long *)pGVar26 != lVar23);
                        }
                      }
                      else {
                        do {
                          pGVar26 = pGVar21;
                          pGVar21 = *(GPA **)pGVar26;
                        } while (*(GPA **)pGVar26 != (GPA *)0x0);
                      }
                    }
                  }
                  else {
                    if (uStack_118 != 0) {
                      if (local_110[uStack_118 - 1] == '\n') {
                        uStack_b8 = uStack_118 - 1;
                        local_110[uStack_b8] = '\0';
                      }
                      goto LAB_0014463c;
                    }
LAB_0014498c:
                    iVar9 = 3;
                  }
                  if ((local_108 & 1) != 0) {
                    operator_delete(local_f8);
                  }
                }
                else {
                  iVar9 = 3;
                }
                if ((local_f0 & 1) != 0) goto LAB_001449c4;
              }
              else {
                pbVar14 = local_e0;
                sVar13 = sStack_e8;
                if (sStack_e8 != 0) goto LAB_001444cc;
                iVar9 = 3;
LAB_001449c4:
                operator_delete(local_e0);
              }
              if ((iVar9 != 3) && (iVar9 != 0)) break;
            }
          }
        }
        else if (*(long *)(psVar24 + 8) != 0) {
          pcVar12 = (char *)__gnu_basename(*(undefined8 *)(psVar24 + 0x10));
          goto joined_r0x00144428;
        }
LAB_001443ec:
        psVar24 = psVar24 + 0x18;
      } while (psVar24 != psVar5);
      goto joined_r0x00144a88;
    }
    if (DAT_001f0800 < 0) goto joined_r0x00144a88;
    pcVar12 = "return zero file list";
  }
  __android_log_print(5,"gameoptHal",pcVar12);
joined_r0x00144a88:
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  psVar5 = local_a8;
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
    psVar5 = local_a8;
  }
  local_a8 = psVar5;
  psVar24 = local_a0;
  if (psVar5 != (string *)0x0) {
    while (psVar25 = psVar24, psVar25 != psVar5) {
      psVar24 = psVar25 + -0x18;
      if (((byte)*psVar24 & 1) != 0) {
        operator_delete(*(void **)(psVar25 + -8));
      }
    }
    local_a0 = psVar5;
    operator_delete(local_a8);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

