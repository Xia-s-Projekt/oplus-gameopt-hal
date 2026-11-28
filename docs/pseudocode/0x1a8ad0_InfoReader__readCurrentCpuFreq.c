
/* InfoReader::readCurrentCpuFreq() */

void InfoReader::readCurrentCpuFreq(void)

{
  long lVar1;
  string *psVar2;
  int iVar3;
  byte *in_x0;
  byte *pbVar4;
  void *__dest;
  string *extraout_x1;
  vector<unsigned_long,std::allocator<unsigned_long>> *in_x8;
  string *psVar5;
  size_t __n;
  string *psVar6;
  ulong uVar7;
  ulong local_b8;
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
    psVar6 = local_80;
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","Failed to read cpufreq info");
      psVar6 = local_80;
    }
  }
  else {
    std::__sort<std::__less<std::string,std::string>&,std::string*>
              (local_80,local_78,(__less *)&local_98);
    psVar6 = local_80;
    if (local_80 < local_78) {
      psVar5 = local_80;
      do {
        local_98 = 0;
        local_90 = 0;
        local_88 = (void *)0x0;
        if (((byte)*psVar5 & 1) == 0) {
          __n = (size_t)((byte)*psVar5 >> 1);
          psVar6 = psVar5 + 1;
        }
        else {
          __n = *(size_t *)(psVar5 + 8);
          psVar6 = *(string **)(psVar5 + 0x10);
        }
        if (0xffffffffffffffef < __n + 0x11) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (__n + 0x11 < 0x17) {
          local_98 = (ulong)(byte)((int)__n << 1);
          __dest = (void *)((ulong)&local_98 | 1);
          if (__n != 0) goto LAB_001a8bd4;
        }
        else {
          uVar7 = __n + 0x21 & 0xfffffffffffffff0;
          __dest = operator_new(uVar7);
          local_98 = uVar7 | 1;
          local_90 = __n;
          local_88 = __dest;
LAB_001a8bd4:
          memcpy(__dest,psVar6,__n);
        }
        *(undefined1 *)((long)__dest + __n) = 0;
        std::string::append((char *)&local_98,0x10b80f);
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = (void *)0x0;
        GPA::getSystemFile((GPA *)&local_98,extraout_x1);
        uVar7 = (ulong)((byte)local_b0._0_1_ >> 1);
        if ((local_b0 & 1) != 0) {
          uVar7 = local_a8;
        }
        if (uVar7 != 0) {
          local_b8 = std::stoul((string *)&local_b0,(ulong *)0x0,10);
          if (*(ulong **)(in_x8 + 8) < *(ulong **)(in_x8 + 0x10)) {
            **(ulong **)(in_x8 + 8) = local_b8;
            *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
          }
          else {
            std::vector<unsigned_long,std::allocator<unsigned_long>>::
            __emplace_back_slow_path<unsigned_long>(in_x8,&local_b8);
          }
        }
        if (((byte)local_b0._0_1_ & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
        }
        psVar5 = psVar5 + 0x18;
        psVar6 = local_80;
      } while (psVar5 < local_78);
    }
  }
  local_80 = psVar6;
  psVar5 = local_78;
  if (psVar6 != (string *)0x0) {
    while (psVar2 = psVar5, psVar2 != psVar6) {
      psVar5 = psVar2 + -0x18;
      if (((byte)*psVar5 & 1) != 0) {
        operator_delete(*(void **)(psVar2 + -8));
      }
    }
    local_78 = psVar6;
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

