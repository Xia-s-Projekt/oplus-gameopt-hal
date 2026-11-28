
/* TaskManager::getWakeUpTasksByGL() */

void TaskManager::getWakeUpTasksByGL(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long in_x0;
  string *psVar8;
  ulong uVar9;
  string *in_x1;
  string *extraout_x1;
  byte *pbVar10;
  string *psVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  string *psVar18;
  string *local_d8;
  string *local_d0;
  undefined8 local_c8;
  byte *local_c0;
  byte *local_b8;
  undefined8 local_b0;
  ulong local_a8;
  ulong local_a0;
  void *local_98;
  GPA local_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined4 uStack_8c;
  string sStack_88;
  undefined6 uStack_87;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined6 uStack_7f;
  undefined1 uStack_79;
  void *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","find wake up task.");
    in_x1 = extraout_x1;
  }
  local_a8 = 0;
  local_a0 = 0;
  local_98 = (void *)0x0;
  local_90 = (GPA)0x2c;
  uStack_87 = 0x74706f5f656d;
  uStack_8f = 0x2f;
  uStack_8e = 0x70;
  uStack_8d = 0x72;
  uStack_8c = 0x672f636f;
  sStack_88 = (string)0x61;
  uStack_81 = 0x2f;
  uStack_80 = 0x72;
  uStack_7f = 0x6f666e695f74;
  uStack_79 = 0;
  GPA::getSystemFile(&local_90,in_x1);
  if (((byte)local_90 & 1) != 0) {
    operator_delete((void *)CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80)));
  }
  if (2 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)&local_a8 | 1);
    if ((local_a8 & 1) != 0) {
      pvVar1 = local_98;
    }
    __android_log_print(3,"gameoptHal->TaskManager","get wake up info: %s",pvVar1);
  }
  uVar14 = local_a8 >> 1 & 0x7f;
  if ((local_a8 & 1) != 0) {
    uVar14 = local_a0;
  }
  if (uVar14 == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","no wake up info");
    }
    goto LAB_0013c530;
  }
  local_c0 = (byte *)0x0;
  local_b8 = (byte *)0x0;
  local_b0 = 0;
  uStack_8d = 0;
  uStack_8c = 0;
  sStack_88 = (string)0x0;
  uStack_87 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
  uStack_7f = 0;
  uStack_79 = 0;
  local_90 = (GPA)0x2;
  uStack_8f = 10;
  uStack_8e = 0;
  GPA::splitString((string *)&local_a8,(vector *)&local_c0,(string *)&local_90);
  if (((byte)local_90 & 1) != 0) {
    operator_delete((void *)CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80)));
  }
  if (local_b8 == local_c0) {
    pbVar10 = local_b8;
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","wake up info is invalid!");
      pbVar10 = local_c0;
    }
  }
  else {
    lVar16 = *(long *)(in_x0 + 0x148);
    lVar13 = *(long *)(in_x0 + 0x150);
    if (lVar16 != lVar13) {
      if (DAT_001f0800 < 0) {
        if (lVar13 != lVar16) {
LAB_0013c600:
          do {
            lVar17 = lVar13 + -0x28;
            if ((*(byte *)(lVar13 + -0x20) & 1) != 0) {
              operator_delete(*(void **)(lVar13 + -0x10));
            }
            lVar13 = lVar17;
          } while (lVar16 != lVar17);
        }
      }
      else {
        __android_log_print(5,"gameoptHal->TaskManager",
                            "wake-up sort info map is not empty, clear first!");
        lVar16 = *(long *)(in_x0 + 0x148);
        lVar13 = *(long *)(in_x0 + 0x150);
        if (lVar13 != lVar16) goto LAB_0013c600;
      }
      *(long *)(in_x0 + 0x150) = lVar16;
    }
    uVar14 = ((long)local_b8 - (long)local_c0 >> 3) * -0x5555555555555555;
    iVar12 = (int)*(long *)(in_x0 + 0x140);
    pbVar10 = local_c0;
    if (((ulong)(long)iVar12 <= uVar14 && uVar14 - (long)iVar12 != 0) &&
       (uVar14 = (ulong)iVar12,
       uVar14 < (ulong)(*(long *)(in_x0 + 0x140) + (long)*(int *)(in_x0 + 0x38)))) {
      do {
        if (2 < DAT_001f0800) {
          if ((local_c0[uVar14 * 0x18] & 1) == 0) {
            pbVar10 = local_c0 + uVar14 * 0x18 + 1;
          }
          else {
            pbVar10 = *(byte **)(local_c0 + uVar14 * 0x18 + 0x10);
          }
          __android_log_print(3,"gameoptHal->TaskManager","wakeupItems: %s",pbVar10);
        }
        local_d8 = (string *)0x0;
        local_d0 = (string *)0x0;
        local_c8 = 0;
        psVar8 = (string *)GPA::stringTrim((string *)(local_c0 + uVar14 * 0x18));
        uStack_8d = 0;
        uStack_8c = 0;
        sStack_88 = (string)0x0;
        uStack_87 = 0;
        uStack_81 = 0;
        uStack_80 = 0;
        uStack_7f = 0;
        uStack_79 = 0;
        local_90 = (GPA)0x2;
        uStack_8f = 0x3b;
        uStack_8e = 0;
        GPA::splitString(psVar8,(vector *)&local_d8,(string *)&local_90);
        if (((byte)local_90 & 1) != 0) {
          operator_delete((void *)CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80)));
        }
        if (2 < DAT_001f0800) {
          if (((byte)*local_d8 & 1) == 0) {
            psVar8 = local_d8 + 1;
          }
          else {
            psVar8 = *(string **)(local_d8 + 0x10);
          }
          if (((byte)local_d8[0x18] & 1) == 0) {
            psVar18 = local_d8 + 0x19;
          }
          else {
            psVar18 = *(string **)(local_d8 + 0x28);
          }
          if (((byte)local_d8[0x30] & 1) == 0) {
            psVar11 = local_d8 + 0x31;
          }
          else {
            psVar11 = *(string **)(local_d8 + 0x40);
          }
          __android_log_print(3,"gameoptHal->TaskManager",
                              "wakeupItems waker: %s, wakerName: %s, inc_times: %s",psVar8,psVar18,
                              psVar11);
        }
        uVar9 = GPA::isNumeric(local_d8);
        if (((uVar9 & 1) == 0) || (uVar9 = GPA::isNumeric(local_d8 + 0x30), (uVar9 & 1) == 0)) {
          psVar8 = local_d8;
          if (-1 < DAT_001f0800) {
            if (((byte)*local_d8 & 1) == 0) {
              psVar8 = local_d8 + 1;
            }
            else {
              psVar8 = *(string **)(local_d8 + 0x10);
            }
            __android_log_print(5,"gameoptHal->TaskManager","tid %s is not a numeric, skip!",psVar8)
            ;
            psVar8 = local_d8;
          }
        }
        else {
          uVar6 = std::stoi(local_d8,(ulong *)0x0,10);
          psVar8 = local_d8 + 0x18;
          uVar7 = std::stoi(local_d8 + 0x30,(ulong *)0x0,10);
          local_90 = SUB41(uVar6,0);
          uStack_8f = (undefined1)((uint)uVar6 >> 8);
          uStack_8e = (undefined1)((uint)uVar6 >> 0x10);
          uStack_8d = (undefined1)((uint)uVar6 >> 0x18);
          std::string::string(&sStack_88,psVar8);
          puVar2 = *(undefined4 **)(in_x0 + 0x150);
          local_70 = uVar7;
          if (puVar2 < *(undefined4 **)(in_x0 + 0x158)) {
            *puVar2 = CONCAT13(uStack_8d,CONCAT12(uStack_8e,CONCAT11(uStack_8f,local_90)));
            *(void **)(puVar2 + 6) = local_78;
            *(ulong *)(puVar2 + 4) = CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80));
            *(ulong *)(puVar2 + 2) = CONCAT17(uStack_81,CONCAT61(uStack_87,sStack_88));
            puVar2[8] = uVar7;
            *(long *)(in_x0 + 0x150) = *(long *)(in_x0 + 0x150) + 0x28;
            psVar8 = local_d8;
          }
          else {
            std::
            vector<std::tuple<int,std::string,int>,std::allocator<std::tuple<int,std::string,int>>>
            ::__push_back_slow_path<std::tuple<int,std::string,int>>
                      ((vector<std::tuple<int,std::string,int>,std::allocator<std::tuple<int,std::string,int>>>
                        *)(in_x0 + 0x148),(tuple *)&local_90);
            psVar8 = local_d8;
            if (((byte)sStack_88 & 1) != 0) {
              operator_delete(local_78);
              psVar8 = local_d8;
            }
          }
        }
        local_d8 = psVar8;
        psVar18 = local_d0;
        if (psVar8 != (string *)0x0) {
          while (psVar11 = psVar18, psVar11 != psVar8) {
            psVar18 = psVar11 + -0x18;
            if (((byte)*psVar18 & 1) != 0) {
              operator_delete(*(void **)(psVar11 + -8));
            }
          }
          local_d0 = psVar8;
          operator_delete(local_d8);
        }
        uVar9 = ((long)local_b8 - (long)local_c0 >> 3) * -0x5555555555555555;
        uVar14 = uVar14 + 1;
        pbVar10 = local_c0;
      } while ((uVar14 <= uVar9 && uVar9 - uVar14 != 0) &&
              (uVar14 < (ulong)(*(long *)(in_x0 + 0x140) + (long)*(int *)(in_x0 + 0x38))));
    }
  }
  pbVar4 = pbVar10;
  pbVar15 = local_b8;
  if (pbVar10 != (byte *)0x0) {
    while (pbVar5 = pbVar15, pbVar5 != pbVar10) {
      pbVar15 = pbVar5 + -0x18;
      pbVar4 = local_c0;
      if ((*pbVar15 & 1) != 0) {
        operator_delete(*(void **)(pbVar5 + -8));
        pbVar4 = local_c0;
      }
    }
    local_b8 = pbVar10;
    operator_delete(pbVar4);
  }
LAB_0013c530:
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

