
/* WARNING: Type propagation algorithm not settling */
/* GPA::getTaskList(int, std::set<int, std::less<int>, std::allocator<int> >&) */

ulong GPA::getTaskList(int param_1,set *param_2)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  string *psVar4;
  string *psVar5;
  int iVar6;
  ulong *puVar7;
  char *pcVar8;
  size_t sVar9;
  byte *pbVar10;
  __tree_node_base *p_Var11;
  long lVar12;
  ulong uVar13;
  string *psVar14;
  set *psVar15;
  set *psVar16;
  set *psVar17;
  byte *pbVar18;
  set *psVar19;
  byte local_e8;
  undefined4 local_e7;
  undefined2 local_e3;
  undefined1 local_e1;
  undefined8 local_e0;
  void *local_d8;
  ulong local_d0;
  size_t local_c8;
  byte *local_c0;
  ulong local_b8;
  undefined8 local_b0;
  void *local_a8;
  string *local_a0;
  string *psStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  psVar19 = param_2 + 8;
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)param_2,*(__tree_node **)psVar19);
  *(set **)param_2 = psVar19;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)psVar19 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (char *)0x0;
  local_b0 = 0;
  local_a8 = (void *)0x0;
  local_b8 = 0x2f636f72702f0c;
  std::to_string(param_1);
  pbVar18 = (byte *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    pbVar18 = local_c0;
  }
  puVar7 = (ulong *)std::string::append((char *)&local_b8,(ulong)pbVar18);
  local_90 = (void *)puVar7[2];
  psStack_98 = (string *)puVar7[1];
  local_a0 = (string *)*puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  local_e0 = 0;
  local_d8 = (void *)0x0;
  local_e8 = 0xc;
  local_e7 = 0x7361742f;
  local_e3 = 0x2f6b;
  local_e1 = 0;
  puVar7 = (ulong *)std::string::append((char *)&local_a0,(ulong)&local_e8 | 1);
  uStack_78 = puVar7[1];
  local_80 = *puVar7;
  local_70 = (char *)puVar7[2];
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (((ulong)local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  pcVar8 = (char *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pcVar8 = local_70;
  }
  local_a0 = (string *)0x0;
  psStack_98 = (string *)0x0;
  local_90 = (void *)0x0;
  iVar6 = getFileList(pcVar8,(vector *)&local_a0);
  psVar5 = psStack_98;
  if ((-1 < iVar6) && (local_a0 != psStack_98)) {
    pbVar18 = (byte *)((ulong)&local_d0 | 1);
    psVar14 = local_a0;
    do {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = (void *)0x0;
      std::string::string((string *)&local_b8,psVar14);
      pvVar1 = (void *)((ulong)&local_b8 | 1);
      if ((local_b8 & 1) != 0) {
        pvVar1 = local_a8;
      }
      pcVar8 = (char *)__gnu_basename(pvVar1);
      if (pcVar8 != (char *)0x0) {
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = (byte *)0x0;
        sVar9 = strlen(pcVar8);
        if (0xffffffffffffffef < sVar9) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar9 < 0x17) {
          local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar9 << 1));
          pbVar10 = pbVar18;
          if (sVar9 != 0) goto LAB_001436e4;
        }
        else {
          uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
          pbVar10 = operator_new(uVar13);
          local_d0 = uVar13 | 1;
          local_c8 = sVar9;
          local_c0 = pbVar10;
LAB_001436e4:
          memcpy(pbVar10,pcVar8,sVar9);
        }
        pbVar10[sVar9] = 0;
        if ((local_d0 & 1) == 0) {
          if (1 < (byte)local_d0._0_1_) {
            pbVar10 = pbVar18;
            sVar9 = (ulong)((byte)local_d0._0_1_ >> 1);
LAB_00143724:
            do {
              bVar2 = *pbVar10;
              if (sVar9 - 1 == 0) break;
              pbVar10 = pbVar10 + 1;
              sVar9 = sVar9 - 1;
            } while (bVar2 - 0x30 < 10);
            if (bVar2 - 0x30 < 10) {
              iVar6 = std::stoi((string *)&local_d0,(ulong *)0x0,10);
              psVar16 = *(set **)psVar19;
              psVar15 = psVar19;
              psVar17 = psVar19;
              while (psVar16 != (set *)0x0) {
                while (psVar17 = psVar16, iVar6 < *(int *)(psVar17 + 0x1c)) {
                  psVar15 = psVar17;
                  psVar16 = *(set **)psVar17;
                  if (*(set **)psVar17 == (set *)0x0) {
                    lVar12 = *(long *)psVar17;
                    goto joined_r0x001437dc;
                  }
                }
                if (iVar6 <= *(int *)(psVar17 + 0x1c)) break;
                psVar15 = psVar17 + 8;
                psVar16 = *(set **)psVar15;
              }
              lVar12 = *(long *)psVar15;
joined_r0x001437dc:
              if (lVar12 == 0) {
                p_Var11 = operator_new(0x20);
                *(int *)(p_Var11 + 0x1c) = iVar6;
                *(undefined8 *)p_Var11 = 0;
                *(undefined8 *)(p_Var11 + 8) = 0;
                *(set **)(p_Var11 + 0x10) = psVar17;
                *(__tree_node_base **)psVar15 = p_Var11;
                if (**(long **)param_2 != 0) {
                  *(long *)param_2 = **(long **)param_2;
                  p_Var11 = *(__tree_node_base **)psVar15;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(param_2 + 8),p_Var11);
                *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
              }
            }
          }
        }
        else {
          pbVar10 = local_c0;
          sVar9 = local_c8;
          if (local_c8 != 0) goto LAB_00143724;
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
      }
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      psVar14 = psVar14 + 0x18;
    } while (psVar14 != psVar5);
  }
  psVar5 = local_a0;
  uVar13 = *(ulong *)(param_2 + 0x10);
  psVar14 = psStack_98;
  if (local_a0 != (string *)0x0) {
    while (psVar4 = psVar14, psVar4 != psVar5) {
      psVar14 = psVar4 + -0x18;
      if (((byte)*psVar14 & 1) != 0) {
        operator_delete(*(void **)(psVar4 + -8));
      }
    }
    psStack_98 = psVar5;
    operator_delete(local_a0);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

