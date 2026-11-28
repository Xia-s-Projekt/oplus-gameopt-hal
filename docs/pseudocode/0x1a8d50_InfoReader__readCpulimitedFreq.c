
/* WARNING: Type propagation algorithm not settling */
/* InfoReader::readCpulimitedFreq() */

void InfoReader::readCpulimitedFreq(void)

{
  long lVar1;
  string *psVar2;
  int iVar3;
  byte *in_x0;
  byte *pbVar4;
  void *pvVar5;
  string *extraout_x1;
  string *extraout_x1_00;
  vector<unsigned_long,std::allocator<unsigned_long>> *in_x8;
  string *psVar6;
  size_t sVar7;
  string *psVar8;
  ulong uVar9;
  ulong local_e8;
  ulong local_e0;
  ulong local_d8;
  void *local_d0;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  ulong local_b0;
  ulong local_a8;
  void *local_a0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  string *local_80;
  string *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  local_80 = (string *)0x0;
  local_78 = (string *)0x0;
  local_70 = 0;
  if ((*in_x0 & 1) == 0) {
    pbVar4 = in_x0 + 1;
  }
  else {
    pbVar4 = *(byte **)(in_x0 + 0x10);
  }
  iVar3 = GPA::getFileList((char *)pbVar4,(vector *)&local_80);
  if (iVar3 < 0) {
    psVar8 = local_80;
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","Failed to read cpufreq info");
      psVar8 = local_80;
    }
  }
  else {
    std::__sort<std::__less<std::string,std::string>&,std::string*>
              (local_80,local_78,(__less *)&local_98);
    psVar8 = local_80;
    if (local_80 < local_78) {
      psVar6 = local_80;
      do {
        local_98 = 0;
        local_90 = 0;
        local_88 = (void *)0x0;
        if (((byte)*psVar6 & 1) == 0) {
          sVar7 = (size_t)((byte)*psVar6 >> 1);
          psVar8 = psVar6 + 1;
        }
        else {
          sVar7 = *(size_t *)(psVar6 + 8);
          psVar8 = *(string **)(psVar6 + 0x10);
        }
        if (0xffffffffffffffef < sVar7 + 0x11) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar7 + 0x11 < 0x17) {
          local_98 = (ulong)(byte)((int)sVar7 << 1);
          pvVar5 = (void *)((ulong)&local_98 | 1);
          if (sVar7 != 0) goto LAB_001a8e68;
        }
        else {
          uVar9 = sVar7 + 0x21 & 0xfffffffffffffff0;
          pvVar5 = operator_new(uVar9);
          local_98 = uVar9 | 1;
          local_90 = sVar7;
          local_88 = pvVar5;
LAB_001a8e68:
          memcpy(pvVar5,psVar8,sVar7);
        }
        *(undefined1 *)((long)pvVar5 + sVar7) = 0;
        std::string::append((char *)&local_98,0x10abcd);
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = (void *)0x0;
        GPA::getSystemFile((GPA *)&local_98,extraout_x1);
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = (void *)0x0;
        if (((byte)*psVar6 & 1) == 0) {
          sVar7 = (size_t)((byte)*psVar6 >> 1);
          psVar8 = psVar6 + 1;
        }
        else {
          sVar7 = *(size_t *)(psVar6 + 8);
          psVar8 = *(string **)(psVar6 + 0x10);
        }
        if (0xffffffffffffffef < sVar7 + 0x11) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar7 + 0x11 < 0x17) {
          local_c8 = (ulong)(byte)((int)sVar7 << 1);
          pvVar5 = (void *)((ulong)&local_c8 | 1);
          if (sVar7 != 0) goto LAB_001a8f08;
        }
        else {
          uVar9 = sVar7 + 0x21 & 0xfffffffffffffff0;
          pvVar5 = operator_new(uVar9);
          local_c8 = uVar9 | 1;
          local_c0 = sVar7;
          local_b8 = pvVar5;
LAB_001a8f08:
          memcpy(pvVar5,psVar8,sVar7);
        }
        *(undefined1 *)((long)pvVar5 + sVar7) = 0;
        std::string::append((char *)&local_c8,0x10b821);
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = (void *)0x0;
        GPA::getSystemFile((GPA *)&local_c8,extraout_x1_00);
        uVar9 = local_b0 >> 1 & 0x7f;
        if ((local_b0 & 1) != 0) {
          uVar9 = local_a8;
        }
        if (uVar9 != 0) {
          uVar9 = local_e0 >> 1 & 0x7f;
          if ((local_e0 & 1) != 0) {
            uVar9 = local_d8;
          }
          if (uVar9 != 0) {
            local_e8 = std::stoul((string *)&local_b0,(ulong *)0x0,10);
            if (*(ulong **)(in_x8 + 8) < *(ulong **)(in_x8 + 0x10)) {
              **(ulong **)(in_x8 + 8) = local_e8;
              *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
            }
            else {
              std::vector<unsigned_long,std::allocator<unsigned_long>>::
              __emplace_back_slow_path<unsigned_long>(in_x8,&local_e8);
            }
            local_e8 = std::stoul((string *)&local_e0,(ulong *)0x0,10);
            if (*(ulong **)(in_x8 + 8) < *(ulong **)(in_x8 + 0x10)) {
              **(ulong **)(in_x8 + 8) = local_e8;
              *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
            }
            else {
              std::vector<unsigned_long,std::allocator<unsigned_long>>::
              __emplace_back_slow_path<unsigned_long>(in_x8,&local_e8);
            }
          }
        }
        if ((local_e0 & 1) != 0) {
          operator_delete(local_d0);
        }
        if ((local_c8 & 1) != 0) {
          operator_delete(local_b8);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
        }
        psVar6 = psVar6 + 0x18;
        psVar8 = local_80;
      } while (psVar6 < local_78);
    }
  }
  local_80 = psVar8;
  psVar6 = local_78;
  if (psVar8 != (string *)0x0) {
    while (psVar2 = psVar6, psVar2 != psVar8) {
      psVar6 = psVar2 + -0x18;
      if (((byte)*psVar6 & 1) != 0) {
        operator_delete(*(void **)(psVar2 + -8));
      }
    }
    local_78 = psVar8;
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

