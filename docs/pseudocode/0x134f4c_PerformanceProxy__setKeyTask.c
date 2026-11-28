
/* WARNING: Type propagation algorithm not settling */
/* PerformanceProxy::setKeyTask(int, int, int) */

undefined4 __thiscall
PerformanceProxy::setKeyTask(PerformanceProxy *this,int param_1,int param_2,int param_3)

{
  char *pcVar1;
  string sVar2;
  long lVar3;
  void *pvVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  string *psVar10;
  undefined4 uVar11;
  long *plVar12;
  byte local_168;
  undefined7 uStack_167;
  undefined1 uStack_160;
  undefined2 local_15f;
  undefined1 local_15d;
  undefined4 uStack_15c;
  void *local_158;
  byte local_150 [16];
  void *local_140;
  byte local_138;
  undefined4 local_137;
  undefined2 local_133;
  undefined1 local_131;
  undefined8 local_130;
  void *local_128;
  byte local_120 [16];
  void *local_110;
  uint local_108;
  undefined1 uStack_104;
  undefined2 local_103;
  undefined1 local_101;
  undefined8 local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  string local_90;
  undefined7 uStack_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  char *local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)this);
  uVar7 = checkService(this);
  if ((uVar7 & 1) == 0) {
    local_90 = (string)0x0;
    uStack_8f = 0;
    uStack_88 = 0;
    uStack_87 = 0;
    local_80 = (char *)0x0;
    local_100 = 0;
    local_f8 = (void *)0x0;
    local_108 = 0x72702f0c;
    uStack_104 = 0x6f;
    local_103 = 0x2f63;
    local_101 = 0;
    std::to_string(param_1);
    pvVar4 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      pvVar4 = local_110;
    }
    puVar8 = (ulong *)std::string::append((char *)&local_108,(ulong)pvVar4);
    local_e0 = (void *)puVar8[2];
    uStack_e8 = puVar8[1];
    local_f0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    local_130 = 0;
    local_128 = (void *)0x0;
    local_138 = 0xc;
    local_137 = 0x7361742f;
    local_133 = 0x2f6b;
    local_131 = 0;
    puVar8 = (ulong *)std::string::append((char *)&local_f0,(ulong)&local_138 | 1);
    uStack_c8 = puVar8[1];
    local_d0 = *puVar8;
    local_c0 = (void *)puVar8[2];
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    std::to_string(param_2);
    pvVar4 = (void *)((ulong)local_150 | 1);
    if ((local_150[0] & 1) != 0) {
      pvVar4 = local_140;
    }
    puVar8 = (ulong *)std::string::append((char *)&local_d0,(ulong)pvVar4);
    local_a0 = (void *)puVar8[2];
    uStack_a8 = puVar8[1];
    local_b0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    uStack_15c = 0;
    local_168 = 0x14;
    local_15f = 0x7875;
    local_158 = (void *)0x0;
    uStack_167 = 0x6369746174732f;
    uStack_160 = 0x5f;
    local_15d = 0;
    puVar9 = (undefined8 *)std::string::append((char *)&local_b0,(ulong)&local_168 | 1);
    local_80 = (char *)puVar9[2];
    uStack_88 = (undefined1)puVar9[1];
    uStack_87 = (undefined7)((ulong)puVar9[1] >> 8);
    local_90 = SUB81(*puVar9,0);
    uStack_8f = (undefined7)((ulong)*puVar9 >> 8);
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_168 & 1) != 0) {
      operator_delete(local_158);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((local_150[0] & 1) != 0) {
      operator_delete(local_140);
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
    }
    if ((local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    pcVar1 = (char *)((ulong)&local_90 | 1);
    if (((byte)local_90 & 1) != 0) {
      pcVar1 = local_80;
    }
    uVar7 = GPA::isFileExist(pcVar1);
    if ((uVar7 & 1) == 0) {
      if (-1 < DAT_001f0800) {
        pcVar1 = (char *)((ulong)&local_90 | 1);
        if (((byte)local_90 & 1) != 0) {
          pcVar1 = local_80;
        }
        __android_log_print(5,"gameoptHal->TaskManager","%s is not exist",pcVar1);
      }
      local_100 = 0;
      local_f8 = (void *)0x0;
      local_108 = 0x72702f0c;
      uStack_104 = 0x6f;
      local_103 = 0x2f63;
      local_101 = 0;
      std::to_string(param_1);
      pvVar4 = (void *)((ulong)local_120 | 1);
      if ((local_120[0] & 1) != 0) {
        pvVar4 = local_110;
      }
      puVar8 = (ulong *)std::string::append((char *)&local_108,(ulong)pvVar4);
      local_e0 = (void *)puVar8[2];
      uStack_e8 = puVar8[1];
      local_f0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      local_130 = 0;
      local_128 = (void *)0x0;
      local_138 = 0xc;
      local_137 = 0x7361742f;
      local_133 = 0x2f6b;
      local_131 = 0;
      puVar8 = (ulong *)std::string::append((char *)&local_f0,(ulong)&local_138 | 1);
      uStack_c8 = puVar8[1];
      local_d0 = *puVar8;
      local_c0 = (void *)puVar8[2];
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      std::to_string(param_2);
      pvVar4 = (void *)((ulong)local_150 | 1);
      if ((local_150[0] & 1) != 0) {
        pvVar4 = local_140;
      }
      puVar8 = (ulong *)std::string::append((char *)&local_d0,(ulong)pvVar4);
      local_a0 = (void *)puVar8[2];
      uStack_a8 = puVar8[1];
      local_b0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      local_15d = 0;
      uStack_15c = 0;
      local_168 = 0x12;
      local_15f = 0x65;
      local_158 = (void *)0x0;
      uStack_167 = 0x6174735f78752f;
      uStack_160 = 0x74;
      psVar10 = (string *)std::string::append((char *)&local_b0,(ulong)&local_168 | 1);
      pcVar1 = *(char **)(psVar10 + 0x10);
      sVar2 = *psVar10;
      uStack_70 = (undefined7)((ulong)*(undefined8 *)(psVar10 + 8) >> 8);
      uStack_78 = (undefined7)*(undefined8 *)(psVar10 + 1);
      local_71 = (undefined1)((ulong)*(undefined8 *)(psVar10 + 1) >> 0x38);
      *(undefined8 *)psVar10 = 0;
      *(undefined8 *)(psVar10 + 8) = 0;
      *(undefined8 *)(psVar10 + 0x10) = 0;
      if (((byte)local_90 & 1) != 0) {
        *local_80 = '\0';
        uStack_88 = 0;
        uStack_87 = 0;
        if (((byte)local_90 & 1) != 0) {
          operator_delete(local_80);
        }
      }
      uStack_87 = uStack_70;
      uStack_88 = local_71;
      uStack_8f = uStack_78;
      uStack_78 = 0;
      local_71 = 0;
      uStack_70 = 0;
      local_90 = sVar2;
      local_80 = pcVar1;
      if ((local_168 & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_150[0] & 1) != 0) {
        operator_delete(local_140);
      }
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      if ((local_138 & 1) != 0) {
        operator_delete(local_128);
      }
      if ((local_f0 & 1) != 0) {
        operator_delete(local_e0);
      }
      if ((local_120[0] & 1) != 0) {
        operator_delete(local_110);
      }
      if ((local_108 & 1) != 0) {
        operator_delete(local_f8);
      }
    }
    std::to_string(param_3);
    iVar6 = GPA::writeSystemFile(&local_90,(string *)&local_b0);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if (-1 < iVar6) {
      if (((byte)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      goto LAB_00135450;
    }
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","set key thread %d failed, pid: %d, value: %d"
                          ,param_2,param_1,param_3);
    }
    if (((byte)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  else {
    local_108 = 0;
    local_f0 = 0;
    plVar12 = *(long **)(this + 0x28);
    std::to_string(param_3);
    std::to_string(param_1);
    std::to_string(param_2);
    (**(code **)(*plVar12 + 0x4e8))(&local_f0,plVar12,&local_90,&local_b0,&local_d0,&local_108);
    if ((local_d0 & 1) == 0) {
      if ((local_b0 & 1) == 0) goto LAB_00134ffc;
LAB_00135468:
      operator_delete(local_a0);
      if (((byte)local_90 & 1) != 0) goto LAB_00135478;
LAB_00135004:
      bVar5 = 0;
      if (local_f0 != 0) {
LAB_0013500c:
        bVar5 = AStatus_isOk();
      }
    }
    else {
      operator_delete(local_c0);
      if ((local_b0 & 1) != 0) goto LAB_00135468;
LAB_00134ffc:
      if (((byte)local_90 & 1) == 0) goto LAB_00135004;
LAB_00135478:
      operator_delete(local_80);
      if (local_f0 != 0) goto LAB_0013500c;
      bVar5 = 0;
    }
    bVar5 = bVar5 & local_108 == 0;
    if ((bVar5 == 0) && (-1 < DAT_001f0800)) {
      __android_log_print(5,"gameoptHal->TaskManager","set key thread %d failed, pid: %d, value: %d"
                          ,param_2,param_1,param_3);
    }
    AStatus_delete(local_f0);
    if (bVar5 != 0) {
LAB_00135450:
      uVar11 = 1;
      goto LAB_00135524;
    }
  }
  uVar11 = 0;
LAB_00135524:
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)this);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}

