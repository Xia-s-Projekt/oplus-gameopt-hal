
/* CpuGovernor::getCpuGovernor(int) */

void CpuGovernor::getCpuGovernor(int param_1)

{
  char *pcVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  int in_w1;
  undefined8 *in_x8;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (char *)0x0;
  std::to_string(in_w1);
  puVar3 = (ulong *)std::string::insert((ulong)&local_90,(char *)0x0);
  uStack_68 = puVar3[1];
  local_70 = *puVar3;
  local_60 = (char *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3 = (ulong *)std::string::append((char *)&local_70);
  local_40 = (char *)puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (char *)0x0;
  std::to_string(in_w1);
  puVar3 = (ulong *)std::string::insert((ulong)local_a8,(char *)0x0);
  uStack_88 = puVar3[1];
  local_90 = *puVar3;
  local_80 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar3 = (ulong *)std::string::append((char *)&local_90);
  local_60 = (char *)puVar3[2];
  uStack_68 = puVar3[1];
  local_70 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  pcVar1 = (char *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pcVar1 = local_40;
  }
  uVar4 = GPA::isFileExist(pcVar1);
  if ((uVar4 & 1) == 0) {
    pcVar1 = (char *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pcVar1 = local_60;
    }
    uVar4 = GPA::isFileExist(pcVar1);
    if ((uVar4 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
    }
    else {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      *(undefined1 *)in_x8 = 8;
      *(undefined4 *)((long)in_x8 + 1) = 0x746c6177;
      *(undefined1 *)((long)in_x8 + 5) = 0;
    }
  }
  else {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    *(undefined1 *)in_x8 = 6;
    *(undefined4 *)((long)in_x8 + 1) = 0x676175;
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

