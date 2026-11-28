
/* WARNING: Type propagation algorithm not settling */
/* InfoReader::readCpuStructure() */

void InfoReader::readCpuStructure(void)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  string *psVar5;
  int iVar6;
  byte *in_x0;
  void *__s;
  int *piVar7;
  ulong uVar8;
  ulong *puVar9;
  void *pvVar10;
  string *extraout_x1;
  string *extraout_x1_00;
  string *extraout_x1_01;
  string *extraout_x1_02;
  vector<unsigned_int,std::allocator<unsigned_int>> *in_x8;
  void *pvVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  string *psVar15;
  vector<CpuCluster,std::allocator<CpuCluster>> *this;
  long lVar16;
  string *psVar17;
  size_t sVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint local_17c;
  byte *local_178;
  byte *pbStack_170;
  undefined1 *local_168;
  ulong *local_160;
  ulong *local_158;
  ulong *local_150;
  byte *local_148;
  byte *local_140;
  void *local_138;
  byte *local_130;
  byte *pbStack_128;
  undefined1 *local_120;
  ulong local_110;
  size_t local_108;
  void *local_100;
  ulong local_f8;
  size_t local_f0;
  void *local_e8;
  int *local_e0;
  int *piStack_d8;
  int *local_d0;
  ulong *puStack_c8;
  ulong *local_c0;
  ulong *puStack_b8;
  ulong local_a8;
  ulong local_a0;
  void *local_98;
  string *local_90;
  string *local_88;
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  this = (vector<CpuCluster,std::allocator<CpuCluster>> *)(in_x0 + 0x58);
  lVar14 = *(long *)this;
  lVar16 = *(long *)(in_x0 + 0x60);
  while (lVar3 = lVar16, lVar3 != lVar14) {
    pvVar11 = *(void **)(lVar3 + -0x18);
    if (pvVar11 != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = pvVar11;
      operator_delete(pvVar11);
    }
    pvVar11 = *(void **)(lVar3 + -0x30);
    lVar16 = lVar3 + -0x30;
    if (pvVar11 != (void *)0x0) {
      *(void **)(lVar3 + -0x28) = pvVar11;
      operator_delete(pvVar11);
    }
  }
  *(long *)(in_x0 + 0x60) = lVar14;
  local_90 = (string *)0x0;
  local_88 = (string *)0x0;
  local_80 = 0;
  if ((*in_x0 & 1) == 0) {
    pbVar13 = in_x0 + 1;
  }
  else {
    pbVar13 = *(byte **)(in_x0 + 0x10);
  }
  iVar6 = GPA::getFileList((char *)pbVar13,(vector *)&local_90);
  if (iVar6 < 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","Failed to read cpufreq info");
    }
  }
  else {
    std::__sort<std::__less<std::string,std::string>&,std::string*>
              (local_90,local_88,(__less *)&local_e0);
    if (local_90 < local_88) {
      local_17c = 0;
      pvVar11 = (void *)((ulong)&local_f8 | 1);
      psVar17 = local_90;
      do {
        local_a8 = 0;
        local_a0 = 0;
        local_98 = (void *)0x0;
        std::string::string((string *)&local_a8,psVar17);
        uVar12 = local_a8 >> 1 & 0x7f;
        pvVar10 = (void *)((ulong)&local_a8 | 1);
        if ((local_a8 & 1) != 0) {
          uVar12 = local_a0;
          pvVar10 = local_98;
        }
        if (5 < (long)uVar12) {
          piVar1 = (int *)((long)pvVar10 + uVar12);
          __s = pvVar10;
LAB_001a7c88:
          piVar7 = memchr(__s,0x70,uVar12 - 5);
          if (piVar7 != (int *)0x0) {
            if (*piVar7 != 0x696c6f70 || (short)piVar7[1] != 0x7963) goto code_r0x001a7cb0;
            if ((piVar7 != piVar1) && ((long)piVar7 - (long)pvVar10 != -1)) {
              puStack_c8 = (ulong *)0x0;
              local_d0 = (int *)0x0;
              puStack_b8 = (ulong *)0x0;
              local_c0 = (ulong *)0x0;
              piStack_d8 = (int *)0x0;
              local_e0 = (int *)0x0;
              local_f8 = 0;
              local_f0 = 0;
              local_e8 = (void *)0x0;
              if (((byte)*psVar17 & 1) == 0) {
                sVar18 = (size_t)((byte)*psVar17 >> 1);
                psVar15 = psVar17 + 1;
              }
              else {
                sVar18 = *(size_t *)(psVar17 + 8);
                psVar15 = *(string **)(psVar17 + 0x10);
              }
              if (0xffffffffffffffef < sVar18 + 0x1e) goto LAB_001a84c4;
              if (sVar18 + 0x1e < 0x17) {
                local_f8 = (ulong)(byte)((int)sVar18 << 1);
                pvVar10 = pvVar11;
LAB_001a7d6c:
                memcpy(pvVar10,psVar15,sVar18);
              }
              else {
                uVar12 = sVar18 + 0x2e & 0xfffffffffffffff0;
                pvVar10 = operator_new(uVar12);
                local_f8 = uVar12 | 1;
                local_f0 = sVar18;
                local_e8 = pvVar10;
                if (sVar18 != 0) goto LAB_001a7d6c;
              }
              *(undefined1 *)((long)pvVar10 + sVar18) = 0;
              std::string::append((char *)&local_f8,0x10cebc);
              local_110 = 0;
              local_108 = 0;
              local_100 = (void *)0x0;
              if (((byte)*psVar17 & 1) == 0) {
                sVar18 = (size_t)((byte)*psVar17 >> 1);
                psVar15 = psVar17 + 1;
              }
              else {
                sVar18 = *(size_t *)(psVar17 + 8);
                psVar15 = *(string **)(psVar17 + 0x10);
              }
              if (0xffffffffffffffef < sVar18 + 0x1a) {
                    /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar18 + 0x1a < 0x17) {
                local_110 = (ulong)(byte)((int)sVar18 << 1);
                pvVar10 = (void *)((ulong)&local_110 | 1);
LAB_001a7e0c:
                memcpy(pvVar10,psVar15,sVar18);
              }
              else {
                uVar12 = sVar18 + 0x2a & 0xfffffffffffffff0;
                pvVar10 = operator_new(uVar12);
                local_110 = uVar12 | 1;
                local_108 = sVar18;
                local_100 = pvVar10;
                if (sVar18 != 0) goto LAB_001a7e0c;
              }
              *(undefined1 *)((long)pvVar10 + sVar18) = 0;
              std::string::append((char *)&local_110,0x10c3c2);
              local_130 = (byte *)0x0;
              pbStack_128 = (byte *)0x0;
              local_120 = (undefined1 *)0x0;
              GPA::getSystemFile((GPA *)&local_f8,extraout_x1);
              if (((ulong)local_130 & 1) == 0) {
                if ((byte)local_130._0_1_ < 2) {
joined_r0x001a80a0:
                  if ((local_110 & 1) == 0) goto LAB_001a8298;
                  goto LAB_001a8290;
                }
              }
              else if (pbStack_128 == (byte *)0x0) {
                operator_delete(local_120);
                goto joined_r0x001a80a0;
              }
              local_148 = (byte *)0x0;
              local_140 = (byte *)0x0;
              local_138 = (void *)0x0;
              local_160 = (ulong *)0x0;
              local_158 = (ulong *)0x0;
              local_150 = (ulong *)0x0;
              pbStack_170 = (byte *)0x0;
              local_168 = (undefined1 *)0x0;
              local_178 = (byte *)0x2002;
              GPA::splitString((string *)&local_130,(vector *)&local_148,(string *)&local_178);
              psVar15 = extraout_x1_00;
              if (((ulong)local_178 & 1) != 0) {
                operator_delete(local_168);
                psVar15 = extraout_x1_01;
              }
              GPA::getSystemFile((GPA *)&local_110,psVar15);
              if (((ulong)local_130 & 1) != 0) {
                *local_120 = 0;
                pbStack_128 = (byte *)0x0;
                if (((ulong)local_130 & 1) != 0) {
                  operator_delete(local_120);
                }
              }
              pbStack_128 = pbStack_170;
              local_130 = local_178;
              pbVar13 = (byte *)((ulong)local_178 >> 1 & 0x7f);
              if (((ulong)local_178 & 1) != 0) {
                pbVar13 = pbStack_170;
              }
              local_120 = local_168;
              if (pbVar13 != (byte *)0x0) {
                pbStack_170 = (byte *)0x0;
                local_168 = (undefined1 *)0x0;
                local_178 = (byte *)0x2002;
                GPA::splitString((string *)&local_130,(vector *)&local_148,(string *)&local_178);
                if (((ulong)local_178 & 1) != 0) {
                  operator_delete(local_168);
                }
              }
              if (local_140 != local_148) {
                lVar16 = 0;
                uVar12 = 0;
                do {
                  uVar8 = GPA::isNumeric((string *)(local_148 + lVar16));
                  if ((uVar8 & 1) != 0) {
                    local_178 = (byte *)std::stoul((string *)(local_148 + lVar16),(ulong *)0x0,10);
                    if (local_158 < local_150) {
                      *local_158 = (ulong)local_178;
                      local_158 = local_158 + 1;
                    }
                    else {
                      std::vector<unsigned_long,std::allocator<unsigned_long>>::
                      __emplace_back_slow_path<unsigned_long>
                                ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_160,
                                 (ulong *)&local_178);
                    }
                  }
                  uVar8 = ((long)local_140 - (long)local_148 >> 3) * -0x5555555555555555;
                  uVar12 = uVar12 + 1;
                  lVar16 = lVar16 + 0x18;
                } while (uVar12 <= uVar8 && uVar8 - uVar12 != 0);
              }
              std::__sort<std::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                        (local_160,local_158,(__less *)&local_178);
              puVar9 = local_158;
              if (local_158 != local_160) {
                lVar16 = 0;
                uVar12 = 0;
                do {
                  if (local_c0 == puStack_b8) {
                    std::vector<unsigned_long,std::allocator<unsigned_long>>::
                    __emplace_back_slow_path<unsigned_long>
                              ((vector<unsigned_long,std::allocator<unsigned_long>> *)&puStack_c8,
                               (ulong *)((long)local_160 + lVar16));
                  }
                  else {
                    *local_c0 = *(ulong *)((long)local_160 + lVar16);
                    local_c0 = local_c0 + 1;
                  }
                  uVar12 = uVar12 + 1;
                  lVar16 = lVar16 + 8;
                  puVar9 = local_160;
                } while (uVar12 < (ulong)((long)local_158 - (long)local_160 >> 3));
              }
              if (puVar9 != (ulong *)0x0) {
                local_158 = puVar9;
                operator_delete(puVar9);
              }
              pbVar13 = local_148;
              pbVar19 = local_140;
              if (local_148 != (byte *)0x0) {
                while (pbVar20 = pbVar19, pbVar20 != pbVar13) {
                  pbVar19 = pbVar20 + -0x18;
                  if ((*pbVar19 & 1) != 0) {
                    operator_delete(*(void **)(pbVar20 + -8));
                  }
                }
                local_140 = pbVar13;
                operator_delete(local_148);
              }
              if (((ulong)local_130 & 1) != 0) {
                operator_delete(local_120);
              }
              if ((local_110 & 1) != 0) {
                operator_delete(local_100);
              }
              if ((local_f8 & 1) != 0) {
                operator_delete(local_e8);
              }
              local_f8 = 0;
              local_f0 = 0;
              local_e8 = (void *)0x0;
              if (((byte)*psVar17 & 1) == 0) {
                sVar18 = (size_t)((byte)*psVar17 >> 1);
                psVar15 = psVar17 + 1;
              }
              else {
                sVar18 = *(size_t *)(psVar17 + 8);
                psVar15 = *(string **)(psVar17 + 0x10);
              }
              if (0xffffffffffffffef < sVar18 + 0xd) {
LAB_001a84c4:
                local_e8 = (void *)0x0;
                local_f0 = 0;
                local_f8 = 0;
                    /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar18 + 0xd < 0x17) {
                local_f8 = (ulong)(byte)((int)sVar18 << 1);
                pvVar10 = pvVar11;
                if (sVar18 != 0) goto LAB_001a8168;
              }
              else {
                uVar12 = sVar18 + 0x1d & 0xfffffffffffffff0;
                pvVar10 = operator_new(uVar12);
                local_f8 = uVar12 | 1;
                local_f0 = sVar18;
                local_e8 = pvVar10;
LAB_001a8168:
                memcpy(pvVar10,psVar15,sVar18);
              }
              *(undefined1 *)((long)pvVar10 + sVar18) = 0;
              std::string::append((char *)&local_f8,0x108e40);
              local_110 = 0;
              local_108 = 0;
              local_100 = (void *)0x0;
              GPA::getSystemFile((GPA *)&local_f8,extraout_x1_02);
              if ((local_110 & 1) == 0) {
                if (1 < (byte)local_110._0_1_) goto LAB_001a81c0;
LAB_001a8298:
                if ((local_f8 & 1) != 0) {
                  operator_delete(local_e8);
                }
              }
              else {
                if (local_108 == 0) {
LAB_001a8290:
                  operator_delete(local_100);
                  goto LAB_001a8298;
                }
LAB_001a81c0:
                local_130 = (byte *)0x0;
                pbStack_128 = (byte *)0x0;
                local_120 = (undefined1 *)0x0;
                local_140 = (byte *)0x0;
                local_138 = (void *)0x0;
                local_148 = (byte *)0x2002;
                GPA::splitString((string *)&local_110,(vector *)&local_130,(string *)&local_148);
                if (((ulong)local_148 & 1) != 0) {
                  operator_delete(local_138);
                }
                pbVar13 = pbStack_128;
                if (pbStack_128 != local_130) {
                  lVar16 = 0;
                  uVar12 = 0;
                  do {
                    if ((local_130[lVar16] & 1) == 0) {
                      pbVar13 = local_130 + lVar16 + 1;
                    }
                    else {
                      pbVar13 = *(byte **)(local_130 + lVar16 + 0x10);
                    }
                    local_148 = (byte *)CONCAT44(local_148._4_4_,*pbVar13 - 0x30);
                    if (piStack_d8 < local_d0) {
                      *piStack_d8 = *pbVar13 - 0x30;
                      piStack_d8 = piStack_d8 + 1;
                    }
                    else {
                      std::vector<unsigned_int,std::allocator<unsigned_int>>::
                      __push_back_slow_path<unsigned_int>
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_e0,
                                 (uint *)&local_148);
                    }
                    uVar8 = ((long)pbStack_128 - (long)local_130 >> 3) * -0x5555555555555555;
                    uVar12 = uVar12 + 1;
                    lVar16 = lVar16 + 0x18;
                    pbVar13 = local_130;
                  } while (uVar12 <= uVar8 && uVar8 - uVar12 != 0);
                }
                pbVar19 = pbVar13;
                pbVar20 = pbStack_128;
                if (pbVar13 != (byte *)0x0) {
                  while (pbVar4 = pbVar20, pbVar4 != pbVar13) {
                    pbVar20 = pbVar4 + -0x18;
                    pbVar19 = local_130;
                    if ((*pbVar20 & 1) != 0) {
                      operator_delete(*(void **)(pbVar4 + -8));
                      pbVar19 = local_130;
                    }
                  }
                  pbStack_128 = pbVar13;
                  operator_delete(pbVar19);
                }
                if ((local_110 & 1) != 0) {
                  operator_delete(local_100);
                }
                if ((local_f8 & 1) != 0) {
                  operator_delete(local_e8);
                }
                if (*(CpuCluster **)(in_x0 + 0x60) == *(CpuCluster **)(in_x0 + 0x68)) {
                  std::vector<CpuCluster,std::allocator<CpuCluster>>::
                  __push_back_slow_path<CpuCluster_const&>(this,(CpuCluster *)&local_e0);
                }
                else {
                  CpuCluster::CpuCluster(*(CpuCluster **)(in_x0 + 0x60),(CpuCluster *)&local_e0);
                  *(long *)(in_x0 + 0x60) = *(long *)(in_x0 + 0x60) + 0x30;
                }
                local_17c = local_17c + 1;
              }
              if (puStack_c8 != (ulong *)0x0) {
                local_c0 = puStack_c8;
                operator_delete(puStack_c8);
              }
              if (local_e0 != (int *)0x0) {
                piStack_d8 = local_e0;
                operator_delete(local_e0);
              }
              goto LAB_001a7d0c;
            }
          }
        }
LAB_001a7d04:
        if (-1 < DAT_001f0800) {
          if (((byte)*psVar17 & 1) == 0) {
            psVar15 = psVar17 + 1;
          }
          else {
            psVar15 = *(string **)(psVar17 + 0x10);
          }
          __android_log_print(6,"gameoptHal"," %s is not a cpu policy dir",psVar15);
        }
LAB_001a7d0c:
        if ((local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
        psVar17 = psVar17 + 0x18;
      } while (psVar17 < local_88);
      if (0 < (int)local_17c) {
        lVar16 = 0;
        do {
          if (*(uint **)(in_x8 + 8) == *(uint **)(in_x8 + 0x10)) {
            std::vector<unsigned_int,std::allocator<unsigned_int>>::
            __push_back_slow_path<unsigned_int>(in_x8,*(uint **)(*(long *)this + lVar16));
          }
          else {
            **(uint **)(in_x8 + 8) = **(uint **)(*(long *)this + lVar16);
            *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 4;
          }
          lVar16 = lVar16 + 0x30;
        } while ((ulong)local_17c * 0x30 - lVar16 != 0);
      }
    }
  }
  psVar17 = local_90;
  psVar15 = local_88;
  if (local_90 != (string *)0x0) {
    while (psVar5 = psVar15, psVar5 != psVar17) {
      psVar15 = psVar5 + -0x18;
      if (((byte)*psVar15 & 1) != 0) {
        operator_delete(*(void **)(psVar5 + -8));
      }
    }
    local_88 = psVar17;
    operator_delete(local_90);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x001a7cb0:
  __s = (void *)((long)piVar7 + 1);
  uVar12 = (long)piVar1 - (long)__s;
  if ((long)uVar12 < 6) goto LAB_001a7d04;
  goto LAB_001a7c88;
}

