
/* WARNING: Removing unreachable block (ram,0x001a7080) */
/* WARNING: Removing unreachable block (ram,0x001a7094) */
/* SystemContainer::getGpuFreq() */

undefined8 SystemContainer::getGpuFreq(void)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  DataPipe::readGpulimitedFreq();
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

