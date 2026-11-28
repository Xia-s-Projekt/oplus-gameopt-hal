
/* GPA::getTaskNameByTid(int, int) */

void __thiscall GPA::getTaskNameByTid(GPA *this,int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  ulong *puVar7;
  char *pcVar8;
  string *extraout_x1;
  byte *in_x8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  byte bVar13;
  ulong uVar14;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (char *)0x0;
  std::to_string((int)this);
  puVar7 = (ulong *)std::string::insert((ulong)local_c8,(char *)0x0);
  uStack_a8 = puVar7[1];
  local_b0 = *puVar7;
  local_a0 = (void *)puVar7[2];
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  puVar7 = (ulong *)std::string::append((char *)&local_b0);
  uStack_88 = puVar7[1];
  local_90 = *puVar7;
  local_80 = (void *)puVar7[2];
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  std::to_string(param_1);
  pvVar5 = (void *)((ulong)local_e0 | 1);
  if ((local_e0[0] & 1) != 0) {
    pvVar5 = local_d0;
  }
  puVar7 = (ulong *)std::string::append((char *)&local_90,(ulong)pvVar5);
  uStack_68 = puVar7[1];
  local_70 = *puVar7;
  local_60 = (void *)puVar7[2];
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  puVar7 = (ulong *)std::string::append((char *)&local_70);
  local_40 = (char *)puVar7[2];
  uStack_48 = puVar7[1];
  local_50 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_70 & 1) == 0) {
    if ((local_e0[0] & 1) != 0) goto LAB_00142d74;
LAB_00142d38:
    if ((local_90 & 1) != 0) goto LAB_00142d84;
LAB_00142d40:
    if ((local_b0 & 1) != 0) goto LAB_00142d94;
LAB_00142d48:
    if ((local_c8[0] & 1) != 0) goto LAB_00142da4;
LAB_00142d50:
    if ((local_50 & 1) != 0) goto LAB_00142db4;
LAB_00142d58:
    pcVar8 = (char *)((ulong)&local_50 | 1);
LAB_00142dbc:
    iVar6 = access(pcVar8,0);
    if (iVar6 == 0) {
      in_x8[0] = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      in_x8[3] = 0;
      in_x8[4] = 0;
      in_x8[5] = 0;
      in_x8[6] = 0;
      in_x8[7] = 0;
      in_x8[8] = 0;
      in_x8[9] = 0;
      in_x8[10] = 0;
      in_x8[0xb] = 0;
      in_x8[0xc] = 0;
      in_x8[0xd] = 0;
      in_x8[0xe] = 0;
      in_x8[0xf] = 0;
      in_x8[0x10] = 0;
      in_x8[0x11] = 0;
      in_x8[0x12] = 0;
      in_x8[0x13] = 0;
      in_x8[0x14] = 0;
      in_x8[0x15] = 0;
      in_x8[0x16] = 0;
      in_x8[0x17] = 0;
      getSystemFile((GPA *)&local_50,extraout_x1);
      bVar3 = *in_x8;
      uVar14 = *(ulong *)(in_x8 + 8);
      pbVar9 = *(byte **)(in_x8 + 0x10);
      bVar13 = bVar3 & 1;
      pbVar11 = pbVar9;
      if ((bVar3 & 1) == 0) {
        pbVar11 = in_x8 + 1;
        uVar14 = (ulong)(bVar3 >> 1);
      }
      pbVar2 = in_x8 + 1;
      if (uVar14 != 0) {
        pbVar1 = pbVar11 + uVar14;
        pbVar10 = pbVar11;
        do {
          pbVar11 = pbVar10;
          uVar14 = uVar14 - 1;
          if (*pbVar11 == 10) {
            if ((pbVar11 != pbVar1) && (pbVar11 + 1 != pbVar1)) {
              lVar12 = 1;
              pbVar9 = pbVar11;
              do {
                pbVar10 = pbVar9;
                if (pbVar11[lVar12] != 10) {
                  pbVar10 = pbVar9 + 1;
                  *pbVar9 = pbVar11[lVar12];
                }
                uVar14 = uVar14 - 1;
                lVar12 = lVar12 + 1;
                pbVar9 = pbVar10;
              } while (uVar14 != 0);
              pbVar9 = *(byte **)(in_x8 + 0x10);
              bVar13 = *in_x8 & 1;
              pbVar11 = pbVar10;
            }
            break;
          }
          pbVar10 = pbVar11 + 1;
          pbVar11 = pbVar1;
        } while (pbVar10 != pbVar1);
      }
      if (bVar13 != 0) {
        pbVar2 = pbVar9;
      }
      std::string::erase((ulong)in_x8,(long)pbVar11 - (long)pbVar2);
      goto joined_r0x00142ef0;
    }
  }
  else {
    operator_delete(local_60);
    if ((local_e0[0] & 1) == 0) goto LAB_00142d38;
LAB_00142d74:
    operator_delete(local_d0);
    if ((local_90 & 1) == 0) goto LAB_00142d40;
LAB_00142d84:
    operator_delete(local_80);
    if ((local_b0 & 1) == 0) goto LAB_00142d48;
LAB_00142d94:
    operator_delete(local_a0);
    if ((local_c8[0] & 1) == 0) goto LAB_00142d50;
LAB_00142da4:
    operator_delete(local_b8);
    if ((local_50 & 1) == 0) goto LAB_00142d58;
LAB_00142db4:
    pcVar8 = local_40;
    if (local_40 != (char *)0x0) goto LAB_00142dbc;
  }
  if (-1 < DAT_001f0800) {
    pcVar8 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pcVar8 = local_40;
    }
    __android_log_print(6,"gameoptHal","%s is not exist.",pcVar8);
  }
  in_x8[0] = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[0xc] = 0;
  in_x8[0xd] = 0;
  in_x8[0xe] = 0;
  in_x8[0xf] = 0;
  in_x8[0x10] = 0;
  in_x8[0x11] = 0;
  in_x8[0x12] = 0;
  in_x8[0x13] = 0;
  in_x8[0x14] = 0;
  in_x8[0x15] = 0;
  in_x8[0x16] = 0;
  in_x8[0x17] = 0;
joined_r0x00142ef0:
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

