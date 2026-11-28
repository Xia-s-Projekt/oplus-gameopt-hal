
/* WARNING: Type propagation algorithm not settling */
/* CpuGovernor::writeTargetLoad(int, std::string&, std::string, bool) */

uint __thiscall
CpuGovernor::writeTargetLoad
          (undefined8 param_1_00,int param_1,string *param_2,byte *param_4,uint param_5)

{
  byte *pbVar1;
  void *pvVar2;
  string sVar3;
  long lVar4;
  uint uVar5;
  ulong *puVar6;
  string *psVar7;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  string local_70;
  undefined7 uStack_6f;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined1 *local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_70 = (string)0x0;
  uStack_6f = 0;
  local_68 = 0;
  uStack_67 = 0;
  local_60 = (undefined1 *)0x0;
  if ((param_5 & 1) == 0) {
    std::to_string(param_1);
    puVar6 = (ulong *)std::string::insert((ulong)local_e8,(char *)0x0);
    uStack_c8 = puVar6[1];
    local_d0 = *puVar6;
    local_c0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_d0);
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
    local_a0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    pbVar1 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar1 = param_4 + 1;
    }
    puVar6 = (ulong *)std::string::append((char *)&local_b0,(ulong)pbVar1);
    uStack_88 = puVar6[1];
    local_90 = *puVar6;
    local_80 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
  }
  else {
    std::to_string(param_1);
    puVar6 = (ulong *)std::string::insert((ulong)local_e8,(char *)0x0);
    uStack_c8 = puVar6[1];
    local_d0 = *puVar6;
    local_c0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_d0);
    uStack_a8 = puVar6[1];
    local_b0 = *puVar6;
    local_a0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    pbVar1 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar1 = param_4 + 1;
    }
    puVar6 = (ulong *)std::string::append((char *)&local_b0,(ulong)pbVar1);
    uStack_88 = puVar6[1];
    local_90 = *puVar6;
    local_80 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
  }
  psVar7 = (string *)std::string::append((char *)&local_90);
  pvVar2 = *(void **)(psVar7 + 0x10);
  sVar3 = *psVar7;
  uStack_50 = (undefined7)((ulong)*(undefined8 *)(psVar7 + 8) >> 8);
  uStack_58 = (undefined7)*(undefined8 *)(psVar7 + 1);
  local_51 = (undefined1)((ulong)*(undefined8 *)(psVar7 + 1) >> 0x38);
  *(undefined8 *)psVar7 = 0;
  *(undefined8 *)(psVar7 + 8) = 0;
  *(undefined8 *)(psVar7 + 0x10) = 0;
  if (((byte)local_70 & 1) != 0) {
    *local_60 = 0;
    local_68 = 0;
    uStack_67 = 0;
    if (((byte)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
  }
  uStack_6f = uStack_58;
  local_68 = local_51;
  uStack_67 = uStack_50;
  local_70 = sVar3;
  local_60 = pvVar2;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  uVar5 = GPA::writeSystemFile(&local_70,param_2);
  if (((byte)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return ~uVar5 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

