
/* PartialControl::PartialControl() */

void __thiscall PartialControl::PartialControl(PartialControl *this)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  InfoReader *pIVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  undefined8 local_b0;
  ulong uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x30));
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar6 = operator_new(0x130);
    InfoReader::InfoReader(pIVar6);
    DAT_001f1a90 = pIVar6;
  }
  pIVar6 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar3 = InfoReader::getLeadingCore(pIVar6,2);
  if (iVar3 < 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","no TITANIUM cluster");
    }
  }
  else {
    local_70 = operator_new(0x20);
    builtin_strncpy(local_70,"/sys/devices/system/cpu/cpu",0x1c);
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    uStack_78 = 0x1b;
    local_80 = 0x21;
    local_88 = 0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      pIVar6 = operator_new(0x130);
      InfoReader::InfoReader(pIVar6);
      DAT_001f1a90 = pIVar6;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    InfoReader::getCpuClustersOrigin();
    if (local_90 == local_98) {
      iVar3 = 0;
    }
    else {
      lVar9 = 0;
      uVar10 = 0;
      iVar3 = 0;
      do {
        std::to_string(*(int *)((long)local_98 + uVar10 * 4));
        pcVar2 = (char *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pcVar2 = local_70;
        }
        puVar7 = (ulong *)std::string::insert((ulong)local_e8,(char *)0x0,(ulong)pcVar2);
        uStack_c8 = puVar7[1];
        local_d0 = *puVar7;
        local_c0 = (void *)puVar7[2];
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        puVar7 = (ulong *)std::string::append((char *)&local_d0);
        uStack_a8 = puVar7[1];
        local_b0 = *puVar7;
        local_a0 = (void *)puVar7[2];
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        puVar7 = *(ulong **)(this + 8);
        if (puVar7 < *(ulong **)(this + 0x10)) {
          puVar7[2] = (ulong)local_a0;
          puVar7[1] = uStack_a8;
          *puVar7 = local_b0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          local_b0 = 0;
          *(long *)(this + 8) = *(long *)(this + 8) + 0x18;
        }
        else {
          std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                    ((vector<std::string,std::allocator<std::string>> *)this,(string *)&local_b0);
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if ((local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
        lVar8 = *(long *)this;
        if ((*(byte *)(lVar8 + lVar9) & 1) == 0) {
          lVar8 = lVar8 + lVar9 + 1;
        }
        else {
          lVar8 = *(long *)(lVar8 + lVar9 + 0x10);
        }
        uVar4 = __open_2(lVar8,2);
        local_b0._0_4_ = uVar4;
        if (*(uint **)(this + 0x20) < *(uint **)(this + 0x28)) {
          **(uint **)(this + 0x20) = uVar4;
          *(long *)(this + 0x20) = *(long *)(this + 0x20) + 4;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x18),
                     (uint *)&local_b0);
        }
        uVar5 = partialCtrlRead(this,*(int *)(*(long *)(this + 0x18) + uVar10 * 4));
        local_b0 = CONCAT44(local_b0._4_4_,uVar5);
        if (*(undefined4 **)(this + 0x60) < *(undefined4 **)(this + 0x68)) {
          **(undefined4 **)(this + 0x60) = uVar5;
          *(long *)(this + 0x60) = *(long *)(this + 0x60) + 4;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x58),
                     (uint *)&local_b0);
        }
        if (uVar10 != 0) {
          iVar3 = *(int *)((long)local_98 + uVar10 * 4) - iVar3;
          local_b0._4_4_ = (undefined4)(local_b0 >> 0x20);
          local_b0 = CONCAT44(local_b0._4_4_,iVar3);
          if (*(int **)(this + 0x78) < *(int **)(this + 0x80)) {
            **(int **)(this + 0x78) = iVar3;
            *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
          }
          else {
            std::vector<unsigned_int,std::allocator<unsigned_int>>::
            __push_back_slow_path<unsigned_int>
                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x70),
                       (uint *)&local_b0);
          }
          iVar3 = *(int *)((long)local_98 + uVar10 * 4);
        }
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x18;
      } while (uVar10 < (ulong)((long)local_90 - (long)local_98 >> 2));
    }
    local_b0 = CONCAT44(local_b0._4_4_,8 - iVar3);
    if (*(int **)(this + 0x78) < *(int **)(this + 0x80)) {
      **(int **)(this + 0x78) = 8 - iVar3;
      *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
    }
    else {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x70),
                 (uint *)&local_b0);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

