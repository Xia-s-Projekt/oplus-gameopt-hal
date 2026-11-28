
/* InfoReader::readPlatformName() */

void InfoReader::readPlatformName(void)

{
  long lVar1;
  int iVar2;
  long in_x0;
  size_t __n;
  string *in_x8;
  string *psVar3;
  void *__dest;
  ulong uVar4;
  ulong local_d8;
  size_t sStack_d0;
  void *local_c8;
  char local_c0 [104];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  psVar3 = (string *)(in_x0 + 0xa0);
  if (((byte)*psVar3 & 1) == 0) {
    if ((byte)*psVar3 >> 1 == 0) {
LAB_001a92e8:
      local_c0[0x54] = '\0';
      local_c0[0x55] = '\0';
      local_c0[0x56] = '\0';
      local_c0[0x57] = '\0';
      local_c0[0x58] = '\0';
      local_c0[0x59] = '\0';
      local_c0[0x5a] = '\0';
      local_c0[0x5b] = '\0';
      local_c0[0x50] = '\0';
      local_c0[0x51] = '\0';
      local_c0[0x52] = '\0';
      local_c0[0x53] = '\0';
      local_c0[0x38] = '\0';
      local_c0[0x39] = '\0';
      local_c0[0x3a] = '\0';
      local_c0[0x3b] = '\0';
      local_c0[0x3c] = '\0';
      local_c0[0x3d] = '\0';
      local_c0[0x3e] = '\0';
      local_c0[0x3f] = '\0';
      local_c0[0x30] = '\0';
      local_c0[0x31] = '\0';
      local_c0[0x32] = '\0';
      local_c0[0x33] = '\0';
      local_c0[0x34] = '\0';
      local_c0[0x35] = '\0';
      local_c0[0x36] = '\0';
      local_c0[0x37] = '\0';
      local_c0[0x48] = '\0';
      local_c0[0x49] = '\0';
      local_c0[0x4a] = '\0';
      local_c0[0x4b] = '\0';
      local_c0[0x4c] = '\0';
      local_c0[0x4d] = '\0';
      local_c0[0x4e] = '\0';
      local_c0[0x4f] = '\0';
      local_c0[0x40] = '\0';
      local_c0[0x41] = '\0';
      local_c0[0x42] = '\0';
      local_c0[0x43] = '\0';
      local_c0[0x44] = '\0';
      local_c0[0x45] = '\0';
      local_c0[0x46] = '\0';
      local_c0[0x47] = '\0';
      local_c0[0x18] = '\0';
      local_c0[0x19] = '\0';
      local_c0[0x1a] = '\0';
      local_c0[0x1b] = '\0';
      local_c0[0x1c] = '\0';
      local_c0[0x1d] = '\0';
      local_c0[0x1e] = '\0';
      local_c0[0x1f] = '\0';
      local_c0[0x10] = '\0';
      local_c0[0x11] = '\0';
      local_c0[0x12] = '\0';
      local_c0[0x13] = '\0';
      local_c0[0x14] = '\0';
      local_c0[0x15] = '\0';
      local_c0[0x16] = '\0';
      local_c0[0x17] = '\0';
      local_c0[0x28] = '\0';
      local_c0[0x29] = '\0';
      local_c0[0x2a] = '\0';
      local_c0[0x2b] = '\0';
      local_c0[0x2c] = '\0';
      local_c0[0x2d] = '\0';
      local_c0[0x2e] = '\0';
      local_c0[0x2f] = '\0';
      local_c0[0x20] = '\0';
      local_c0[0x21] = '\0';
      local_c0[0x22] = '\0';
      local_c0[0x23] = '\0';
      local_c0[0x24] = '\0';
      local_c0[0x25] = '\0';
      local_c0[0x26] = '\0';
      local_c0[0x27] = '\0';
      local_c0[8] = '\0';
      local_c0[9] = '\0';
      local_c0[10] = '\0';
      local_c0[0xb] = '\0';
      local_c0[0xc] = '\0';
      local_c0[0xd] = '\0';
      local_c0[0xe] = '\0';
      local_c0[0xf] = '\0';
      local_c0[0] = '\0';
      local_c0[1] = '\0';
      local_c0[2] = '\0';
      local_c0[3] = '\0';
      local_c0[4] = '\0';
      local_c0[5] = '\0';
      local_c0[6] = '\0';
      local_c0[7] = '\0';
      iVar2 = property_get("ro.board.platform",local_c0,0);
      if (iVar2 < 0) {
        *(undefined8 *)in_x8 = 0;
        *(undefined8 *)(in_x8 + 8) = 0;
        *(undefined8 *)(in_x8 + 0x10) = 0;
        goto LAB_001a93d8;
      }
      local_d8 = 0;
      sStack_d0 = 0;
      local_c8 = (void *)0x0;
      __n = strlen(local_c0);
      if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_001a937c;
      }
      else {
        uVar4 = __n + 0x10 & 0xfffffffffffffff0;
        __dest = operator_new(uVar4);
        local_d8 = uVar4 | 1;
        sStack_d0 = __n;
        local_c8 = __dest;
LAB_001a937c:
        memcpy(__dest,local_c0,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      if (((byte)*psVar3 & 1) == 0) {
        *(undefined1 *)(in_x0 + 0xa1) = 0;
      }
      else {
        **(undefined1 **)(in_x0 + 0xb0) = 0;
        *(undefined8 *)(in_x0 + 0xa8) = 0;
        if ((*(byte *)(in_x0 + 0xa0) & 1) != 0) {
          operator_delete(*(void **)(in_x0 + 0xb0));
        }
      }
      *(void **)(in_x0 + 0xb0) = local_c8;
      *(size_t *)(in_x0 + 0xa8) = sStack_d0;
      *(ulong *)psVar3 = local_d8;
    }
  }
  else if (*(long *)(in_x0 + 0xa8) == 0) goto LAB_001a92e8;
  std::string::string(in_x8,psVar3);
LAB_001a93d8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

