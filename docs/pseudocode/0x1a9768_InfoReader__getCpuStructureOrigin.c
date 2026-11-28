
/* InfoReader::getCpuStructureOrigin() */

void InfoReader::getCpuStructureOrigin(void)

{
  ulong uVar1;
  long lVar2;
  long in_x0;
  void *pvVar3;
  CpuCluster *this;
  undefined8 *in_x8;
  long lVar4;
  CpuCluster *pCVar5;
  CpuCluster *pCVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  pCVar5 = *(CpuCluster **)(in_x0 + 0x58);
  pCVar6 = *(CpuCluster **)(in_x0 + 0x60);
  if (pCVar6 == pCVar5) {
    readCpuStructure();
    pvVar3 = *(void **)(in_x0 + 0x70);
    if (pvVar3 != (void *)0x0) {
      *(void **)(in_x0 + 0x78) = pvVar3;
      operator_delete(pvVar3);
    }
    *(undefined8 *)(in_x0 + 0x78) = uStack_58;
    *(undefined8 *)(in_x0 + 0x70) = local_60;
    pCVar5 = *(CpuCluster **)(in_x0 + 0x58);
    pCVar6 = *(CpuCluster **)(in_x0 + 0x60);
    *(undefined8 *)(in_x0 + 0x80) = local_50;
  }
  uVar1 = (long)pCVar6 - (long)pCVar5;
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if (uVar1 != 0) {
    if (0x555555555555555 < (ulong)(((long)uVar1 >> 4) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    this = operator_new(uVar1);
    *in_x8 = this;
    in_x8[1] = this;
    in_x8[2] = this + ((long)uVar1 >> 4) * 0x10;
    for (; pCVar5 != pCVar6; pCVar5 = pCVar5 + 0x30) {
      CpuCluster::CpuCluster(this,pCVar5);
      this = (CpuCluster *)(in_x8[1] + 0x30);
      in_x8[1] = this;
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

