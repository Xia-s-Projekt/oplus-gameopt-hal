
/* SysRecorder::getCpuStructure() */

void SysRecorder::getCpuStructure(void)

{
  CpuCluster *pCVar1;
  CpuCluster *pCVar2;
  ulong uVar3;
  long in_x0;
  CpuCluster *this;
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  pCVar1 = *(CpuCluster **)(in_x0 + 200);
  pCVar2 = *(CpuCluster **)(in_x0 + 0xd0);
  uVar3 = (long)pCVar2 - (long)pCVar1;
  if (uVar3 != 0) {
    if (0x555555555555555 < (ulong)(((long)uVar3 >> 4) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    this = operator_new(uVar3);
    *in_x8 = this;
    in_x8[1] = this;
    in_x8[2] = this + ((long)uVar3 >> 4) * 0x10;
    for (; pCVar1 != pCVar2; pCVar1 = pCVar1 + 0x30) {
      CpuCluster::CpuCluster(this,pCVar1);
      this = (CpuCluster *)(in_x8[1] + 0x30);
      in_x8[1] = this;
    }
  }
  return;
}

