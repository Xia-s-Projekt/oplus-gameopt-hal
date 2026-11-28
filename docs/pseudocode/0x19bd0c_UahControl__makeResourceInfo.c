
/* UahControl::makeResourceInfo(UahRuleCmd, int, std::vector<UahClient::Resource,
   std::allocator<UahClient::Resource> >&) */

void __thiscall
UahControl::makeResourceInfo
          (undefined8 param_1,int param_2,int param_3,
          vector<UahClient::Resource,std::allocator<UahClient::Resource>> *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  string local_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined5 uStack_9d;
  undefined1 uStack_98;
  undefined1 local_97;
  undefined6 uStack_96;
  void *local_90;
  string local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  undefined8 local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)param_4;
  lVar7 = *(long *)(param_4 + 8);
  while (lVar3 = lVar7, lVar3 != lVar6) {
    lVar7 = lVar3 + -0x28;
    if ((*(char *)(lVar3 + -8) != '\0') && ((*(byte *)(lVar3 + -0x20) & 1) != 0)) {
      operator_delete(*(void **)(lVar3 + -0x10));
    }
  }
  *(long *)(param_4 + 8) = lVar6;
  if (param_2 == 9) {
    if (param_3 == 0) {
      local_a0 = (string)0x10;
      uStack_9f = 0x65;
      uStack_9e = 0x6e;
      uStack_9d = 0x20656c6261;
      uStack_98 = 0x31;
      uVar5 = 0x12f0;
LAB_0019bf3c:
      uVar5 = uVar5 | 0x1010000;
      goto LAB_0019bf40;
    }
    if (param_3 == 1) {
      uStack_96 = 0;
      local_90 = (void *)0x0;
      local_a0 = (string)0x10;
      uStack_9f = 0x65;
      uStack_9e = 0x6e;
      uStack_9d = 0x20656c6261;
      uStack_98 = 0x30;
      local_97 = 0;
      uStack_68 = 0;
      local_58 = (void *)0x0;
      local_60 = 0;
      local_50 = 0;
      local_70 = 0x10112f0;
      std::string::string(local_88,&local_a0);
      std::string::string((string *)((ulong)&local_70 | 8),local_88);
      local_50 = CONCAT71(local_50._1_7_,1);
      if (((byte)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      puVar1 = *(undefined4 **)(param_4 + 8);
      if (puVar1 < *(undefined4 **)(param_4 + 0x10)) {
        *puVar1 = (undefined4)local_70;
        *(undefined1 *)(puVar1 + 2) = 0;
        *(undefined1 *)(puVar1 + 8) = 0;
        if ((char)local_50 != '\0') {
          *(void **)(puVar1 + 6) = local_58;
          *(undefined8 *)(puVar1 + 4) = local_60;
          *(ulong *)(puVar1 + 2) = uStack_68;
          local_60 = 0;
          local_58 = (void *)0x0;
          uStack_68 = 0;
          *(undefined1 *)(puVar1 + 8) = 1;
        }
        *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x28;
      }
      else {
        std::vector<UahClient::Resource,std::allocator<UahClient::Resource>>::
        __push_back_slow_path<UahClient::Resource>(param_4,(Resource *)&local_70);
      }
      if (((char)local_50 != '\0') && ((uStack_68 & 1) != 0)) {
        operator_delete(local_58);
      }
      if (((byte)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      uStack_9d = 0;
      uStack_98 = 0;
      local_a0 = (string)0x2;
      uStack_9f = 0x30;
      uStack_9e = 0;
      uVar5 = 0x1910;
      goto LAB_0019bf3c;
    }
    bVar4 = false;
  }
  else {
    if (param_2 == 8) {
      if (1 < param_3 - 1U) {
        lVar6 = *(long *)(lVar2 + 0x28);
        bVar4 = param_3 == 0;
        goto LAB_0019c020;
      }
      uStack_9d = 0;
      uStack_98 = 0;
      local_a0 = (string)0x2;
      uStack_9f = 0x30;
      uStack_9e = 0;
      uVar5 = 0x10103a0;
LAB_0019bf40:
      uStack_96 = 0;
      local_97 = 0;
      local_90 = (void *)0x0;
      uStack_68 = 0;
      local_58 = (void *)0x0;
      local_60 = 0;
      local_50 = 0;
      local_70 = (ulong)uVar5;
      std::string::string(local_88,&local_a0);
      std::string::string((string *)((ulong)&local_70 | 8),local_88);
      local_50 = CONCAT71(local_50._1_7_,1);
      if (((byte)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      puVar1 = *(undefined4 **)(param_4 + 8);
      if (puVar1 < *(undefined4 **)(param_4 + 0x10)) {
        *puVar1 = (undefined4)local_70;
        *(undefined1 *)(puVar1 + 2) = 0;
        *(undefined1 *)(puVar1 + 8) = 0;
        if ((char)local_50 != '\0') {
          *(void **)(puVar1 + 6) = local_58;
          *(undefined8 *)(puVar1 + 4) = local_60;
          *(ulong *)(puVar1 + 2) = uStack_68;
          local_60 = 0;
          local_58 = (void *)0x0;
          uStack_68 = 0;
          *(undefined1 *)(puVar1 + 8) = 1;
        }
        *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x28;
      }
      else {
        std::vector<UahClient::Resource,std::allocator<UahClient::Resource>>::
        __push_back_slow_path<UahClient::Resource>(param_4,(Resource *)&local_70);
      }
      if (((char)local_50 != '\0') && ((uStack_68 & 1) != 0)) {
        operator_delete(local_58);
      }
      if (((byte)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
    bVar4 = true;
  }
  lVar6 = *(long *)(lVar2 + 0x28);
LAB_0019c020:
  if (lVar6 != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}

