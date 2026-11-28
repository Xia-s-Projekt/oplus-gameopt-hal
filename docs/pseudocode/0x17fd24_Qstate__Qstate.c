
/* Qstate::Qstate(Qstate const&) */

void __thiscall Qstate::Qstate(Qstate *this,Qstate *param_1)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  size_t sVar9;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar8 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar8 != 0) {
    if ((long)uVar8 < 0) goto LAB_0017fed4;
    pvVar3 = operator_new(uVar8);
    *(void **)this = pvVar3;
    *(void **)(this + 8) = pvVar3;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + ((long)uVar8 >> 2) * 4);
    sVar9 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)sVar9) {
      memcpy(pvVar3,*(void **)param_1,sVar9);
      *(size_t *)(this + 8) = *(long *)(this + 8) + sVar9;
    }
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  uVar8 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
  if (uVar8 != 0) {
    if ((long)uVar8 < 0) goto LAB_0017fed4;
    pvVar3 = operator_new(uVar8);
    *(void **)(this + 0x18) = pvVar3;
    *(void **)(this + 0x20) = pvVar3;
    *(void **)(this + 0x28) = (void *)((long)pvVar3 + ((long)uVar8 >> 2) * 4);
    sVar9 = *(long *)(param_1 + 0x20) - (long)*(void **)(param_1 + 0x18);
    if (0 < (long)sVar9) {
      memcpy(pvVar3,*(void **)(param_1 + 0x18),sVar9);
      *(size_t *)(this + 0x20) = *(long *)(this + 0x20) + sVar9;
    }
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = uVar7;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  uVar8 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
  if (uVar8 != 0) {
    if ((long)uVar8 < 0) {
LAB_0017fed4:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar3 = operator_new(uVar8);
    *(void **)(this + 0x38) = pvVar3;
    *(void **)(this + 0x40) = pvVar3;
    *(void **)(this + 0x48) = (void *)((long)pvVar3 + ((long)uVar8 >> 2) * 4);
    sVar9 = *(long *)(param_1 + 0x40) - (long)*(void **)(param_1 + 0x38);
    if (0 < (long)sVar9) {
      memcpy(pvVar3,*(void **)(param_1 + 0x38),sVar9);
      *(size_t *)(this + 0x40) = *(long *)(this + 0x40) + sVar9;
    }
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  uVar8 = *(ulong *)(param_1 + 0x70);
  lVar2 = *(long *)(param_1 + 0x58);
  plVar1 = (long *)(lVar2 + (uVar8 >> 7 & 0x1fffffffffffff8));
  if (*(long *)(param_1 + 0x60) == lVar2) {
    lVar4 = 0;
    lVar6 = 0;
    plVar5 = (long *)(lVar2 + (*(long *)(param_1 + 0x78) + uVar8 >> 7 & 0x1fffffffffffff8));
  }
  else {
    plVar5 = (long *)(lVar2 + (*(long *)(param_1 + 0x78) + uVar8 >> 7 & 0x1fffffffffffff8));
    lVar4 = *plVar1 + (uVar8 & 0x3ff) * 4;
    lVar6 = *plVar5 + (*(long *)(param_1 + 0x78) + uVar8 & 0x3ff) * 4;
  }
  std::deque<int,std::allocator<int>>::
  __append<std::__deque_iterator<int,int_const*,int_const&,int_const*const*,long,1024l>>
            (this + 0x50,plVar1,lVar4,plVar5,lVar6,0);
  return;
}

