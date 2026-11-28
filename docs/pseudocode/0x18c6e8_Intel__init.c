
/* WARNING: Removing unreachable block (ram,0x0018c73c) */
/* Intel::init(std::shared_ptr<SysRecorder>&) */

undefined8 Intel::init(shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 local_70;
  undefined8 local_60;
  undefined1 local_58;
  undefined8 local_48;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  SysRecorder::getPlatInfo();
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

