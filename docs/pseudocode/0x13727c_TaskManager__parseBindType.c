
/* TaskManager::parseBindType(std::string const&, BindType&) */

void __thiscall TaskManager::parseBindType(TaskManager *this,string *param_1,BindType *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  string *psVar5;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((byte)*param_1 & 1) == 0) {
    if (5 < (byte)*param_1) {
      psVar5 = param_1 + 1;
LAB_001372c8:
      if (psVar5[1] == (string)0x5f) {
        *(undefined4 *)param_2 = 0xffffffff;
        psVar5 = *(string **)(param_1 + 0x10);
        if (((byte)*param_1 & 1) == 0) {
          psVar5 = param_1 + 1;
        }
        if (*psVar5 == (string)0x67) {
          local_50 = 0;
          local_48 = 0;
          local_40 = (void *)0x0;
          std::string::string((string *)&local_50,param_1,2,0xffffffffffffffff,(allocator *)param_1)
          ;
          uVar4 = local_50 >> 1 & 0x7f;
          if ((local_50 & 1) != 0) {
            uVar4 = local_48;
          }
          if (((uVar4 != 0) && (uVar4 = GPA::isNumeric((string *)&local_50), (uVar4 & 1) != 0)) &&
             (uVar3 = std::stoi((string *)&local_50,(ulong *)0x0,10), uVar3 < 10)) {
            *(undefined4 *)param_2 = 1;
            *(uint *)(param_2 + 8) = uVar3;
          }
LAB_001373bc:
          if ((local_50 & 1) != 0) {
            operator_delete(local_40);
          }
        }
        else if (*psVar5 == (string)0x70) {
          local_50 = 0;
          local_48 = 0;
          local_40 = (void *)0x0;
          std::string::string((string *)&local_50,param_1,2,0xffffffffffffffff,(allocator *)param_1)
          ;
          std::string::string(local_68,(string *)&local_50);
          iVar2 = GPA::toDecimal(local_68);
          if (((byte)local_68[0] & 1) != 0) {
            operator_delete(local_58);
          }
          if (iVar2 != 0) {
            *(undefined4 *)param_2 = 0;
            *(int *)(param_2 + 4) = iVar2;
          }
          goto LAB_001373bc;
        }
        uVar3 = ~*(uint *)param_2 >> 0x1f;
        goto LAB_001373d8;
      }
    }
  }
  else if (2 < *(ulong *)(param_1 + 8)) {
    psVar5 = *(string **)(param_1 + 0x10);
    goto LAB_001372c8;
  }
  uVar3 = 0;
LAB_001373d8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

