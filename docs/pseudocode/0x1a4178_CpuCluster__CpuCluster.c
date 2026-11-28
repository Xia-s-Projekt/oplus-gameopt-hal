
/* CpuCluster::CpuCluster(CpuCluster const&) */

void __thiscall CpuCluster::CpuCluster(CpuCluster *this,CpuCluster *param_1)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) goto LAB_001a424c;
    pvVar2 = operator_new(uVar1);
    *(void **)this = pvVar2;
    *(void **)(this + 8) = pvVar2;
    *(void **)(this + 0x10) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)sVar3) {
      memcpy(pvVar2,*(void **)param_1,sVar3);
      *(size_t *)(this + 8) = *(long *)(this + 8) + sVar3;
    }
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  uVar1 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) {
LAB_001a424c:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x18) = pvVar2;
    *(void **)(this + 0x20) = pvVar2;
    *(void **)(this + 0x28) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
    sVar3 = *(long *)(param_1 + 0x20) - (long)*(void **)(param_1 + 0x18);
    if (0 < (long)sVar3) {
      memcpy(pvVar2,*(void **)(param_1 + 0x18),sVar3);
      *(size_t *)(this + 0x20) = *(long *)(this + 0x20) + sVar3;
    }
  }
  return;
}

