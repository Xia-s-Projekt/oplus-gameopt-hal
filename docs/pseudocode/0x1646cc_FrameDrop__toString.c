
/* FrameDrop::toString() */

void FrameDrop::toString(void)

{
  long lVar1;
  void *pvVar2;
  int *in_x0;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::to_string(*in_x0);
  puVar3 = (ulong *)std::string::append((char *)local_68);
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  local_40 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  std::to_string(in_x0[1]);
  pvVar2 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    pvVar2 = local_70;
  }
  puVar4 = (undefined8 *)std::string::append((char *)&local_50,(ulong)pvVar2);
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  in_x8[2] = puVar4[2];
  in_x8[1] = uVar6;
  *in_x8 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

