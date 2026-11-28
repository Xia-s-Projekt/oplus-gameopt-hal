
/* WARNING: Type propagation algorithm not settling */
/* CpuBusyThreshold::toString() */

void CpuBusyThreshold::toString(void)

{
  long lVar1;
  void *pvVar2;
  int *in_x0;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::to_string(*in_x0);
  puVar3 = (ulong *)std::string::append((char *)local_b8);
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  local_90 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  std::to_string(in_x0[1]);
  pvVar2 = (void *)((ulong)local_d0 | 1);
  if ((local_d0[0] & 1) != 0) {
    pvVar2 = local_c0;
  }
  puVar3 = (ulong *)std::string::append((char *)&local_a0,(ulong)pvVar2);
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  local_70 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3 = (ulong *)std::string::append((char *)&local_80);
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  local_50 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  std::to_string(in_x0[2]);
  pvVar2 = (void *)((ulong)local_e8 | 1);
  if ((local_e8[0] & 1) != 0) {
    pvVar2 = local_d8;
  }
  puVar4 = (undefined8 *)std::string::append((char *)&local_60,(ulong)pvVar2);
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  in_x8[2] = puVar4[2];
  in_x8[1] = uVar6;
  *in_x8 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

