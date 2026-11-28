
/* MemWrapper::MemWrapper(std::string, bool) */

void __thiscall MemWrapper::MemWrapper(MemWrapper *this,byte *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  byte *__filename;
  FILE *pFVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  ulong *puVar7;
  size_t sVar8;
  int __flags;
  void *pvVar9;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  size_t local_a0;
  void *local_98;
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  this[0x18] = (MemWrapper)0x0;
  this[0x28] = (MemWrapper)0x0;
  if (DAT_001f0800 < 1) {
    if ((*param_2 & 1) == 0) goto LAB_001cbfcc;
LAB_001cbff4:
    __filename = *(byte **)(param_2 + 0x10);
  }
  else {
    __android_log_print(3,"gameoptHal","start construct memwrapper");
    if ((*param_2 & 1) != 0) goto LAB_001cbff4;
LAB_001cbfcc:
    __filename = param_2 + 1;
  }
  pFVar3 = fopen((char *)__filename,"r+");
  *(FILE **)this = pFVar3;
  if (pFVar3 == (FILE *)0x0) {
    if (DAT_001f0800 < 0) {
      if ((*param_2 & 1) == 0) goto LAB_001cc108;
LAB_001cc3c0:
      param_2 = *(byte **)(param_2 + 0x10);
    }
    else {
      __android_log_print(4,"gameoptHal","no existed table, create new");
      if ((*param_2 & 1) != 0) goto LAB_001cc3c0;
LAB_001cc108:
      param_2 = param_2 + 1;
    }
    pFVar3 = fopen((char *)param_2,"w");
    *(FILE **)this = pFVar3;
    if (pFVar3 == (FILE *)0x0) {
      GPA::Error::enableError(4);
      local_80 = operator_new(0x30);
      builtin_strncpy(local_80,"Unable to create new table, error is ",0x26);
      uStack_88 = 0x25;
      local_90 = 0x31;
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      local_a0 = 0;
      local_98 = (void *)0x0;
      local_a8 = 0;
      sVar8 = strlen(pcVar6);
      if (0xffffffffffffffef < sVar8) {
LAB_001cc58c:
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar8 < 0x17) {
        pvVar9 = (void *)((ulong)&local_a8 | 1);
        local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_001cc488;
      }
      else {
        uVar4 = sVar8 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar4);
        local_a8 = uVar4 | 1;
        local_a0 = sVar8;
        local_98 = pvVar9;
LAB_001cc488:
        memcpy(pvVar9,pcVar6,sVar8);
      }
      *(undefined1 *)((long)pvVar9 + sVar8) = 0;
      pvVar9 = local_98;
      if ((local_a8 & 1) == 0) {
        pvVar9 = (void *)((long)&local_a8 + 1);
      }
      puVar7 = (ulong *)std::string::append((char *)&local_90,(ulong)pvVar9);
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      local_60 = (void *)puVar7[2];
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      GPA::Error::writeMsg(&local_70);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
    }
    else {
      fclose(pFVar3);
    }
    this[0x28] = (MemWrapper)0x1;
    goto LAB_001cc504;
  }
  iVar2 = fileno(pFVar3);
  *(int *)(this + 8) = iVar2;
  if (iVar2 == -1) {
    if (DAT_001f0800 < 0) {
      pFVar3 = *(FILE **)this;
    }
    else {
      if ((*param_2 & 1) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(byte **)(param_2 + 0x10);
      }
      __android_log_print(6,"gameoptHal","file %s open failed",param_2);
      pFVar3 = *(FILE **)this;
    }
    if (pFVar3 != (FILE *)0x0) {
      fclose(pFVar3);
    }
    *(undefined8 *)this = 0;
    this[0x18] = (MemWrapper)0x0;
    *(undefined4 *)(this + 8) = 0xffffffff;
    *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
    *(undefined8 *)(this + 0x20) = 0;
    goto LAB_001cc504;
  }
  this[0x18] = (MemWrapper)0x1;
  lseek(iVar2,0,0);
  uVar4 = lseek(*(int *)(this + 8),0,2);
  *(ulong *)(this + 0x20) = uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU);
  lseek(*(int *)(this + 8),0,0);
  sVar8 = *(size_t *)(this + 0x20);
  if (sVar8 == 0) {
    iVar2 = ftruncate(*(int *)(this + 8),0x20);
    if (iVar2 == -1) {
      GPA::Error::enableError(4);
      local_80 = operator_new(0x30);
      builtin_strncpy(local_80,"Unable to modify memory size, error is ",0x28);
      uStack_88 = 0x27;
      local_90 = 0x31;
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      local_a0 = 0;
      local_98 = (void *)0x0;
      local_a8 = 0;
      sVar8 = strlen(pcVar6);
      if (0xffffffffffffffef < sVar8) goto LAB_001cc58c;
      if (sVar8 < 0x17) {
        pvVar9 = (void *)((ulong)&local_a8 | 1);
        local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_001cc168;
      }
      else {
        uVar4 = sVar8 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar4);
        local_a8 = uVar4 | 1;
        local_a0 = sVar8;
        local_98 = pvVar9;
LAB_001cc168:
        memcpy(pvVar9,pcVar6,sVar8);
      }
      *(undefined1 *)((long)pvVar9 + sVar8) = 0;
      pvVar9 = local_98;
      if ((local_a8 & 1) == 0) {
        pvVar9 = (void *)((long)&local_a8 + 1);
      }
      puVar7 = (ulong *)std::string::append((char *)&local_90,(ulong)pvVar9);
      uStack_b8 = puVar7[1];
      local_c0 = *puVar7;
      local_b0 = (void *)puVar7[2];
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      GPA::Error::writeMsg(&local_c0);
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
    }
    sVar8 = 0x20;
    *(undefined8 *)(this + 0x20) = 0x20;
  }
  if ((param_3 & 1) == 0) {
    iVar2 = 1;
    __flags = 2;
  }
  else {
    iVar2 = 3;
    __flags = 1;
  }
  pvVar9 = mmap64((void *)0x0,sVar8,iVar2,__flags,*(int *)(this + 8),0);
  *(void **)(this + 0x10) = pvVar9;
  if (pvVar9 != (void *)0xffffffffffffffff) goto LAB_001cc504;
  GPA::Error::enableError(4);
  local_80 = operator_new(0x20);
  builtin_strncpy(local_80,"Unable to map memory, error is ",0x20);
  uStack_88 = 0x1f;
  local_90 = 0x21;
  piVar5 = (int *)__errno();
  pcVar6 = strerror(*piVar5);
  local_a0 = 0;
  local_98 = (void *)0x0;
  local_a8 = 0;
  sVar8 = strlen(pcVar6);
  if (0xffffffffffffffef < sVar8) goto LAB_001cc58c;
  if (sVar8 < 0x17) {
    pvVar9 = (void *)((ulong)&local_a8 | 1);
    local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar8 << 1));
    if (sVar8 != 0) goto LAB_001cc2c0;
  }
  else {
    uVar4 = sVar8 + 0x10 & 0xfffffffffffffff0;
    pvVar9 = operator_new(uVar4);
    local_a8 = uVar4 | 1;
    local_a0 = sVar8;
    local_98 = pvVar9;
LAB_001cc2c0:
    memcpy(pvVar9,pcVar6,sVar8);
  }
  *(undefined1 *)((long)pvVar9 + sVar8) = 0;
  pvVar9 = local_98;
  if ((local_a8 & 1) == 0) {
    pvVar9 = (void *)((long)&local_a8 + 1);
  }
  puVar7 = (ulong *)std::string::append((char *)&local_90,(ulong)pvVar9);
  uStack_d8 = puVar7[1];
  local_e0 = *puVar7;
  local_d0 = (void *)puVar7[2];
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  GPA::Error::writeMsg(&local_e0);
  if ((local_e0 & 1) == 0) {
    if ((local_a8 & 1) == 0) goto LAB_001cc324;
LAB_001cc358:
    operator_delete(local_98);
    if ((local_90 & 1) != 0) goto LAB_001cc368;
LAB_001cc32c:
    pFVar3 = *(FILE **)this;
  }
  else {
    operator_delete(local_d0);
    if ((local_a8 & 1) != 0) goto LAB_001cc358;
LAB_001cc324:
    if ((local_90 & 1) == 0) goto LAB_001cc32c;
LAB_001cc368:
    operator_delete(local_80);
    pFVar3 = *(FILE **)this;
  }
  if (pFVar3 != (FILE *)0x0) {
    fclose(pFVar3);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
LAB_001cc504:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

