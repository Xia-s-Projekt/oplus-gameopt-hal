
/* WARNING: Removing unreachable block (ram,0x0018c808) */
/* Intel::saveNewTable(std::string, std::shared_ptr<SysRecorder>&) */

undefined8 Intel::saveNewTable(undefined8 param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte local_58;
  void *local_48;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  SysRecorder::getPlatInfo();
  if ((*param_2 & 1) != 0) {
    **(undefined1 **)(param_2 + 0x10) = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    if ((*param_2 & 1) != 0) {
      operator_delete(*(void **)(param_2 + 0x10));
    }
  }
  *(undefined8 *)(param_2 + 0x10) = local_60;
  *(undefined8 *)(param_2 + 8) = uStack_68;
  *(undefined8 *)param_2 = local_70;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

