
/* FStabModel::FStabModel(FStabModel const&) */

void __thiscall FStabModel::FStabModel(FStabModel *this,FStabModel *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  bool bVar3;
  void *pvVar4;
  FStabModel *pFVar5;
  undefined8 uVar6;
  long lVar7;
  size_t sVar8;
  FStabModel *pFVar9;
  FStabModel *pFVar10;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)this = uVar1;
  *(undefined8 *)(this + 8) = 0;
  uVar2 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) goto LAB_0015e774;
    pvVar4 = operator_new(uVar2);
    *(void **)(this + 8) = pvVar4;
    *(void **)(this + 0x10) = pvVar4;
    *(void **)(this + 0x18) = (void *)((long)pvVar4 + ((long)uVar2 >> 2) * 4);
    sVar8 = *(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 8);
    if (0 < (long)sVar8) {
      memcpy(pvVar4,*(void **)(param_1 + 8),sVar8);
      *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + sVar8;
    }
  }
  pFVar9 = this + 0x28;
  *(undefined8 *)pFVar9 = 0;
  *(FStabModel **)(this + 0x20) = pFVar9;
  *(undefined8 *)(this + 0x30) = 0;
  pFVar10 = *(FStabModel **)(param_1 + 0x20);
  while (pFVar10 != param_1 + 0x28) {
    std::
    __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
    ::
    __emplace_hint_unique_key_args<int,std::pair<int_const,std::vector<Range,std::allocator<Range>>>const&>
              ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                *)(this + 0x20),pFVar9,pFVar10 + 0x20,pFVar10 + 0x20);
    pFVar5 = *(FStabModel **)(pFVar10 + 8);
    if (*(FStabModel **)(pFVar10 + 8) == (FStabModel *)0x0) {
      pFVar5 = pFVar10 + 0x10;
      bVar3 = *(FStabModel **)*(FStabModel **)pFVar5 != pFVar10;
      pFVar10 = *(FStabModel **)pFVar5;
      if (bVar3) {
        do {
          lVar7 = *(long *)pFVar5;
          pFVar5 = (FStabModel *)(lVar7 + 0x10);
          pFVar10 = *(FStabModel **)pFVar5;
        } while (*(long *)pFVar10 != lVar7);
      }
    }
    else {
      do {
        pFVar10 = pFVar5;
        pFVar5 = *(FStabModel **)pFVar10;
      } while (*(FStabModel **)pFVar10 != (FStabModel *)0x0);
    }
  }
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = uVar6;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  uVar2 = *(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40);
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) goto LAB_0015e774;
    pvVar4 = operator_new(uVar2);
    *(void **)(this + 0x40) = pvVar4;
    *(void **)(this + 0x48) = pvVar4;
    *(void **)(this + 0x50) = (void *)((long)pvVar4 + ((long)uVar2 >> 2) * 4);
    sVar8 = *(long *)(param_1 + 0x48) - (long)*(void **)(param_1 + 0x40);
    if (0 < (long)sVar8) {
      memcpy(pvVar4,*(void **)(param_1 + 0x40),sVar8);
      *(size_t *)(this + 0x48) = *(long *)(this + 0x48) + sVar8;
    }
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  uVar2 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58);
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
LAB_0015e774:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar4 = operator_new(uVar2);
    *(void **)(this + 0x58) = pvVar4;
    *(void **)(this + 0x60) = pvVar4;
    *(void **)(this + 0x68) = (void *)((long)pvVar4 + ((long)uVar2 >> 2) * 4);
    sVar8 = *(long *)(param_1 + 0x60) - (long)*(void **)(param_1 + 0x58);
    if (0 < (long)sVar8) {
      memcpy(pvVar4,*(void **)(param_1 + 0x58),sVar8);
      *(size_t *)(this + 0x60) = *(long *)(this + 0x60) + sVar8;
    }
  }
  return;
}

