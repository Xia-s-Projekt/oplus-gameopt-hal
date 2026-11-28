
/* CpuGovernor::isMultiTLEnable(int) */

bool __thiscall CpuGovernor::isMultiTLEnable(CpuGovernor *this,int param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  byte local_88 [16];
  void *local_78;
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
  std::to_string(param_1);
  puVar4 = (ulong *)std::string::insert((ulong)local_88,(char *)0x0);
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  local_60 = (char *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar4 = (ulong *)std::string::append((char *)&local_70);
  local_40 = (char *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  pcVar1 = (char *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pcVar1 = local_40;
  }
  auVar6 = GPA::isFileExist(pcVar1);
  if ((auVar6._0_8_ & 1) == 0) {
    bVar5 = false;
  }
  else {
    GPA::getSystemFile((GPA *)&local_50,auVar6._8_8_);
    pcVar1 = local_60;
    if ((local_70 & 1) == 0) {
      iVar3 = atoi((char *)((ulong)&local_70 | 1));
    }
    else {
      iVar3 = atoi(local_60);
      operator_delete(pcVar1);
    }
    bVar5 = 0 < iVar3;
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

