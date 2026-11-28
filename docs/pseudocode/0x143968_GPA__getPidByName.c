
/* WARNING: Type propagation algorithm not settling */
/* GPA::getPidByName(char const*, int, bool) */

void __thiscall GPA::getPidByName(GPA *this,char *param_1,int param_2,bool param_3)

{
  char *pcVar1;
  byte bVar2;
  GPA GVar3;
  long lVar4;
  string *psVar5;
  int iVar6;
  ulong *puVar7;
  byte *pbVar8;
  char *pcVar9;
  size_t sVar10;
  byte *pbVar11;
  void *__dest;
  char *pcVar12;
  string *extraout_x1;
  vector<unsigned_int,std::allocator<unsigned_int>> *in_x8;
  ulong uVar13;
  string *psVar14;
  ulong uVar15;
  string *psVar16;
  byte local_138;
  undefined4 local_137;
  undefined2 local_133;
  undefined1 local_131;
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
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  if ((int)param_1 == 0) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","scaning /proc dir",param_3);
    }
    std::string::assign((char *)&local_d8);
  }
  else {
    local_100 = 0;
    local_f8 = (void *)0x0;
    local_108 = 0x2f636f72702f0c;
    std::to_string((int)param_1);
    pcVar9 = (char *)((ulong)&local_120 | 1);
    if ((local_120 & 1) != 0) {
      pcVar9 = local_110;
    }
    puVar7 = (ulong *)std::string::append((char *)&local_108,(ulong)pcVar9);
    local_e0 = (byte *)puVar7[2];
    sStack_e8 = puVar7[1];
    local_f0 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    local_130 = 0;
    local_128 = (void *)0x0;
    local_138 = 0xc;
    local_137 = 0x7361742f;
    local_133 = 0x2f6b;
    local_131 = 0;
    pbVar8 = (byte *)std::string::append((char *)&local_f0,(ulong)&local_138 | 1);
    pcVar9 = *(char **)(pbVar8 + 0x10);
    bVar2 = *pbVar8;
    uStack_80 = (undefined7)((ulong)*(undefined8 *)(pbVar8 + 8) >> 8);
    uStack_88 = (undefined7)*(undefined8 *)(pbVar8 + 1);
    local_81 = (undefined1)((ulong)*(undefined8 *)(pbVar8 + 1) >> 0x38);
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar8[4] = 0;
    pbVar8[5] = 0;
    pbVar8[6] = 0;
    pbVar8[7] = 0;
    pbVar8[8] = 0;
    pbVar8[9] = 0;
    pbVar8[10] = 0;
    pbVar8[0xb] = 0;
    pbVar8[0xc] = 0;
    pbVar8[0xd] = 0;
    pbVar8[0xe] = 0;
    pbVar8[0xf] = 0;
    pbVar8[0x10] = 0;
    pbVar8[0x11] = 0;
    pbVar8[0x12] = 0;
    pbVar8[0x13] = 0;
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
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
    local_c8 = pcVar9;
    if ((local_138 & 1) != 0) {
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
      pcVar9 = (char *)((ulong)&local_d8 | 1);
      if ((local_d8 & 1) != 0) {
        pcVar9 = local_c8;
      }
      __android_log_print(3,"gameoptHal","scaning dir %s",pcVar9);
    }
  }
  pcVar9 = (char *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pcVar9 = local_c8;
  }
  iVar6 = getFileList(pcVar9,(vector *)&local_a8);
  psVar5 = local_a0;
  if (iVar6 == -1) {
    if (DAT_001f0800 < 0) goto joined_r0x001440c8;
    pcVar9 = "can not get proc file list";
  }
  else {
    if (local_a0 != local_a8) {
      pbVar8 = (byte *)((ulong)&local_f0 | 1);
      psVar14 = local_a8;
      do {
        if (((byte)*psVar14 & 1) == 0) {
          if (1 < (byte)*psVar14) {
            pcVar9 = (char *)__gnu_basename(psVar14 + 1);
joined_r0x00143bfc:
            if (pcVar9 != (char *)0x0) {
              local_f0 = 0;
              sStack_e8 = 0;
              local_e0 = (byte *)0x0;
              sVar10 = strlen(pcVar9);
              if (0xffffffffffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar10 < 0x17) {
                local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar10 << 1));
                pbVar11 = pbVar8;
                if (sVar10 != 0) goto LAB_00143c58;
              }
              else {
                uVar15 = sVar10 + 0x10 & 0xfffffffffffffff0;
                pbVar11 = operator_new(uVar15);
                local_f0 = uVar15 | 1;
                sStack_e8 = sVar10;
                local_e0 = pbVar11;
LAB_00143c58:
                memcpy(pbVar11,pcVar9,sVar10);
              }
              pbVar11[sVar10] = 0;
              if ((local_f0 & 1) == 0) {
                if ((byte)local_f0 < 2) goto LAB_00143bc0;
                pbVar11 = pbVar8;
                sVar10 = (ulong)((byte)local_f0 >> 1);
LAB_00143c9c:
                do {
                  bVar2 = *pbVar11;
                  if (sVar10 - 1 == 0) break;
                  pbVar11 = pbVar11 + 1;
                  sVar10 = sVar10 - 1;
                } while (bVar2 - 0x30 < 10);
                if (bVar2 - 0x30 < 10) {
                  local_108 = 0;
                  local_100 = 0;
                  local_f8 = (void *)0x0;
                  if (((byte)*psVar14 & 1) == 0) {
                    sVar10 = (size_t)((byte)*psVar14 >> 1);
                    psVar16 = psVar14 + 1;
                  }
                  else {
                    sVar10 = *(size_t *)(psVar14 + 8);
                    psVar16 = *(string **)(psVar14 + 0x10);
                  }
                  if (0xffffffffffffffef < sVar10 + 5) {
                    /* WARNING: Subroutine does not return */
                    std::__basic_string_common<true>::__throw_length_error();
                  }
                  if (sVar10 + 5 < 0x17) {
                    local_108 = (ulong)(byte)((int)sVar10 << 1);
                    __dest = (void *)((ulong)&local_108 | 1);
                    if (sVar10 != 0) goto LAB_00143d38;
                  }
                  else {
                    uVar15 = sVar10 + 0x15 & 0xfffffffffffffff0;
                    __dest = operator_new(uVar15);
                    local_108 = uVar15 | 1;
                    local_100 = sVar10;
                    local_f8 = __dest;
LAB_00143d38:
                    memcpy(__dest,psVar16,sVar10);
                  }
                  *(undefined1 *)((long)__dest + sVar10) = 0;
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
                  uVar15 = local_c0;
                  local_c0._0_1_ = (byte)local_120;
                  local_b0 = local_110;
                  local_c0 = uVar15;
                  if ((local_120 & 1) == 0) {
                    if (1 < (byte)local_c0) {
                      bVar2 = (byte)local_c0 >> 1;
                      if (*(char *)((long)&local_c0 + (ulong)bVar2) == '\n') {
                        local_c0 = CONCAT71((int7)(local_120 >> 8),(bVar2 - 1) * '\x02');
                        *(undefined1 *)((long)&local_c0 + (ulong)bVar2) = 0;
                      }
                      goto LAB_00143e04;
                    }
LAB_00143e8c:
                    iVar6 = 3;
                  }
                  else {
                    if (uStack_118 == 0) goto LAB_00143e8c;
                    if (local_110[uStack_118 - 1] == '\n') {
                      uStack_b8 = uStack_118 - 1;
                      local_110[uStack_b8] = '\0';
                    }
LAB_00143e04:
                    uVar15 = local_c0;
                    pcVar9 = (char *)((ulong)&local_c0 | 1);
                    if ((local_c0 & 1) != 0) {
                      pcVar9 = local_b0;
                    }
                    sVar10 = strlen((char *)this);
                    if (sVar10 == 0) {
LAB_00143eb0:
                      iVar6 = std::string::rfind((char)psVar14,0x2f);
                      local_120 = 0;
                      uStack_118 = 0;
                      local_110 = (char *)0x0;
                      std::string::string((string *)&local_120,psVar14,(long)(iVar6 + 1),
                                          0xffffffffffffffff,(allocator *)psVar14);
                      if (0 < DAT_001f0800) {
                        pcVar9 = (char *)((ulong)&local_120 | 1);
                        if ((local_120 & 1) != 0) {
                          pcVar9 = local_110;
                        }
                        __android_log_print(3,"gameoptHal","find thread %s, PID: %s\n",this,pcVar9);
                      }
                      pcVar9 = (char *)((ulong)&local_120 | 1);
                      if ((local_120 & 1) != 0) {
                        pcVar9 = local_110;
                      }
                      local_8c = atoi(pcVar9);
                      if (*(uint **)(in_x8 + 8) == *(uint **)(in_x8 + 0x10)) {
                        std::vector<unsigned_int,std::allocator<unsigned_int>>::
                        __push_back_slow_path<unsigned_int>(in_x8,&local_8c);
                      }
                      else {
                        **(uint **)(in_x8 + 8) = local_8c;
                        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 4;
                      }
                      if ((local_120 & 1) != 0) {
                        operator_delete(local_110);
                      }
                      if ((param_2 & 1U) == 0) {
                        iVar6 = 2;
                        goto joined_r0x00143f60;
                      }
                    }
                    else {
                      uVar13 = uVar15 >> 1 & 0x7f;
                      if ((uVar15 & 1) != 0) {
                        uVar13 = uStack_b8;
                      }
                      if ((long)sVar10 <= (long)uVar13) {
                        pcVar1 = pcVar9 + uVar13;
                        GVar3 = *this;
                        pcVar12 = pcVar9;
                        do {
                          if ((0xfffffffffffffffe < uVar13 - sVar10) ||
                             (pcVar12 = memchr(pcVar12,(uint)(byte)GVar3,(uVar13 - sVar10) + 1),
                             pcVar12 == (char *)0x0)) break;
                          iVar6 = memcmp(pcVar12,this,sVar10);
                          if (iVar6 == 0) {
                            if ((pcVar12 != pcVar1) && ((long)pcVar12 - (long)pcVar9 != -1))
                            goto LAB_00143eb0;
                            break;
                          }
                          pcVar12 = pcVar12 + 1;
                          uVar13 = (long)pcVar1 - (long)pcVar12;
                        } while ((long)sVar10 <= (long)uVar13);
                      }
                    }
                    iVar6 = 0;
                  }
joined_r0x00143f60:
                  if ((local_108 & 1) != 0) {
                    operator_delete(local_f8);
                  }
                }
                else {
                  iVar6 = 3;
                }
                if ((local_f0 & 1) != 0) goto LAB_00143f78;
              }
              else {
                pbVar11 = local_e0;
                sVar10 = sStack_e8;
                if (sStack_e8 != 0) goto LAB_00143c9c;
                iVar6 = 3;
LAB_00143f78:
                operator_delete(local_e0);
              }
              if ((iVar6 != 3) && (iVar6 != 0)) break;
            }
          }
        }
        else if (*(long *)(psVar14 + 8) != 0) {
          pcVar9 = (char *)__gnu_basename(*(undefined8 *)(psVar14 + 0x10));
          goto joined_r0x00143bfc;
        }
LAB_00143bc0:
        psVar14 = psVar14 + 0x18;
      } while (psVar14 != psVar5);
      if ((*(long *)(in_x8 + 8) == *(long *)in_x8) && (-1 < DAT_001f0800)) {
        __android_log_print(6,"gameoptHal","can not find task:%s",this);
      }
      goto joined_r0x001440c8;
    }
    if (DAT_001f0800 < 0) goto joined_r0x001440c8;
    pcVar9 = "return zero file list";
  }
  __android_log_print(5,"gameoptHal",pcVar9);
joined_r0x001440c8:
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  psVar5 = local_a8;
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
    psVar5 = local_a8;
  }
  local_a8 = psVar5;
  psVar14 = local_a0;
  if (psVar5 != (string *)0x0) {
    while (psVar16 = psVar14, psVar16 != psVar5) {
      psVar14 = psVar16 + -0x18;
      if (((byte)*psVar14 & 1) != 0) {
        operator_delete(*(void **)(psVar16 + -8));
      }
    }
    local_a0 = psVar5;
    operator_delete(local_a8);
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

