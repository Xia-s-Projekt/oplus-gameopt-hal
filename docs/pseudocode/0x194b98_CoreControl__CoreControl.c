
/* WARNING: Type propagation algorithm not settling */
/* CoreControl::CoreControl() */

void __thiscall CoreControl::CoreControl(CoreControl *this)

{
  long lVar1;
  InfoReader *this_00;
  char *pcVar2;
  ulong *puVar3;
  void *pvVar4;
  vector<unsigned_int,std::allocator<unsigned_int>> *this_01;
  void *pvVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  int iVar9;
  CoreControl *pCVar10;
  ulong uVar11;
  size_t sVar12;
  byte local_120 [16];
  void *local_110;
  ulong local_108;
  size_t local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined8 local_d0;
  ulong uStack_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  size_t sStack_98;
  char *local_90;
  undefined ***local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::recursive_mutex((recursive_mutex *)this);
  this_01 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x70);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)this_01 = 0;
  pCVar10 = this + 0x30;
  *(undefined8 *)pCVar10 = 0;
  *(CoreControl **)(this + 0x28) = pCVar10;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  if (local_b0 != local_b8) {
    pcVar2 = operator_new(0x20);
    iVar9 = 0;
    uVar11 = 0;
    builtin_strncpy(pcVar2,"/sys/devices/system/cpu",0x18);
    sStack_98 = 0x17;
    local_a0 = (undefined **)0x21;
    pvVar5 = (void *)((ulong)&local_108 | 1);
    sVar12 = 0x17;
    uVar6 = 0x1b;
    local_90 = pcVar2;
    do {
      local_f8 = (void *)0x0;
      local_100 = 0;
      local_108 = 0;
      if (uVar6 < 0x17) {
        local_108 = (ulong)(byte)((int)sVar12 << 1);
        pvVar4 = pvVar5;
        if (sVar12 != 0) goto LAB_00194d28;
      }
      else {
        uVar6 = sVar12 + 0x14 & 0xfffffffffffffff0;
        pvVar4 = operator_new(uVar6);
        local_108 = uVar6 | 1;
        local_100 = sVar12;
        local_f8 = pvVar4;
LAB_00194d28:
        memcpy(pvVar4,pcVar2,sVar12);
      }
      *(undefined1 *)((long)pvVar4 + sVar12) = 0;
      std::string::append((char *)&local_108,0x10cb81);
      std::to_string(*(int *)((long)local_b8 + uVar11 * 4));
      pvVar4 = (void *)((ulong)local_120 | 1);
      if ((local_120[0] & 1) != 0) {
        pvVar4 = local_110;
      }
      puVar3 = (ulong *)std::string::append((char *)&local_108,(ulong)pvVar4);
      uStack_e8 = puVar3[1];
      local_f0 = *puVar3;
      local_e0 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_f0);
      uStack_c8 = puVar3[1];
      local_d0 = *puVar3;
      local_c0 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      puVar3 = *(ulong **)(this + 0x60);
      if (puVar3 < *(ulong **)(this + 0x68)) {
        puVar3[2] = (ulong)local_c0;
        puVar3[1] = uStack_c8;
        *puVar3 = local_d0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        local_d0 = 0;
        *(long *)(this + 0x60) = *(long *)(this + 0x60) + 0x18;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x58),
                   (string *)&local_d0);
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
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
      pcVar2 = (char *)((ulong)&local_a0 | 1);
      sVar12 = (ulong)local_a0 >> 1 & 0x7f;
      if (((ulong)local_a0 & 1) != 0) {
        pcVar2 = local_90;
        sVar12 = sStack_98;
      }
      local_108 = 0;
      local_100 = 0;
      local_f8 = (void *)0x0;
      if (0xffffffffffffffef < sVar12 + 4) break;
      if (sVar12 + 4 < 0x17) {
        local_108 = (ulong)(byte)((int)sVar12 << 1);
        pvVar4 = pvVar5;
        if (sVar12 != 0) goto LAB_00194e94;
      }
      else {
        uVar6 = sVar12 + 0x14 & 0xfffffffffffffff0;
        pvVar4 = operator_new(uVar6);
        local_108 = uVar6 | 1;
        local_100 = sVar12;
        local_f8 = pvVar4;
LAB_00194e94:
        memcpy(pvVar4,pcVar2,sVar12);
      }
      *(undefined1 *)((long)pvVar4 + sVar12) = 0;
      std::string::append((char *)&local_108,0x10cb81);
      std::to_string(*(int *)((long)local_b8 + uVar11 * 4));
      pvVar4 = (void *)((ulong)local_120 | 1);
      if ((local_120[0] & 1) != 0) {
        pvVar4 = local_110;
      }
      puVar3 = (ulong *)std::string::append((char *)&local_108,(ulong)pvVar4);
      uStack_e8 = puVar3[1];
      local_f0 = *puVar3;
      local_e0 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_f0);
      uStack_c8 = puVar3[1];
      local_d0 = *puVar3;
      local_c0 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      puVar3 = *(ulong **)(this + 0x60);
      if (puVar3 < *(ulong **)(this + 0x68)) {
        puVar3[2] = (ulong)local_c0;
        puVar3[1] = uStack_c8;
        *puVar3 = local_d0;
        uStack_c8 = 0;
        local_c0 = (void *)0x0;
        local_d0 = 0;
        *(long *)(this + 0x60) = *(long *)(this + 0x60) + 0x18;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x58),
                   (string *)&local_d0);
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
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
      if (uVar11 != 0) {
        iVar9 = *(int *)((long)local_b8 + uVar11 * 4) - iVar9;
        local_d0._4_4_ = (undefined4)(local_d0 >> 0x20);
        local_d0 = CONCAT44(local_d0._4_4_,iVar9);
        if (*(int **)(this + 0x78) < *(int **)(this + 0x80)) {
          **(int **)(this + 0x78) = iVar9;
          *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>(this_01,(uint *)&local_d0);
        }
        iVar9 = *(int *)((long)local_b8 + uVar11 * 4);
      }
      uVar11 = uVar11 + 1;
      if ((ulong)((long)local_b0 - (long)local_b8 >> 2) <= uVar11) {
        if (*(uint **)(this + 0x78) < *(uint **)(this + 0x80)) {
          **(uint **)(this + 0x78) = 8U - iVar9;
          *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
        }
        else {
          local_d0._0_4_ = 8U - iVar9;
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>(this_01,(uint *)&local_d0);
        }
        local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
        lVar8 = *(long *)(this + 0x60) - *(long *)(this + 0x58) >> 3;
        uVar11 = lVar8 * -0x5555555555555555;
        uVar6 = *(long *)(this + 0x90) - *(long *)(this + 0x88) >> 2;
        if (uVar11 < uVar6 || uVar11 - uVar6 == 0) {
          if (uVar11 < uVar6) {
            *(long *)(this + 0x90) = *(long *)(this + 0x88) + lVar8 * -0x5555555555555554;
          }
        }
        else {
          std::vector<int,std::allocator<int>>::__append
                    ((vector<int,std::allocator<int>> *)(this + 0x88),uVar11 - uVar6,
                     (int *)&local_d0);
        }
        std::
        __tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
        ::destroy((__tree<std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::vector<int,std::allocator<int>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::vector<int,std::allocator<int>>>>>
                   *)(this + 0x28),*(__tree_node **)(this + 0x30));
        *(undefined8 *)(this + 0x30) = 0;
        *(undefined8 *)(this + 0x38) = 0;
        *(CoreControl **)(this + 0x28) = pCVar10;
        if (((ulong)local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
        goto LAB_00195178;
      }
      pcVar2 = (char *)((ulong)&local_a0 | 1);
      sVar12 = (ulong)local_a0 >> 1 & 0x7f;
      if (((ulong)local_a0 & 1) != 0) {
        pcVar2 = local_90;
        sVar12 = sStack_98;
      }
      uVar6 = sVar12 + 4;
    } while (uVar6 < 0xfffffffffffffff0);
    local_f8 = (void *)0x0;
    local_100 = 0;
    local_108 = 0;
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(6,"gameoptHal","core control get leading core failed");
  }
LAB_00195178:
  local_a0 = &PTR___on_zero_shared_001ec8e0;
  local_80 = &local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0xa0));
  if (&local_a0 == local_80) {
    pcVar7 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_001951c0;
    pcVar7 = (code *)(*local_80)[5];
  }
  (*pcVar7)();
LAB_001951c0:
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

