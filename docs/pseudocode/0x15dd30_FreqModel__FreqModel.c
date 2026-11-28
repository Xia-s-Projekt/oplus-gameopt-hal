
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0015dec0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* FreqModel::FreqModel(FreqModel const&) */

void __thiscall FreqModel::FreqModel(FreqModel *this,FreqModel *param_1)

{
  undefined4 uVar1;
  FreqModel FVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  FreqModel *pFVar6;
  __tree_node_base *p_Var7;
  void *pvVar8;
  FreqModel *pFVar9;
  undefined8 uVar10;
  long lVar11;
  FreqModel *pFVar12;
  size_t sVar13;
  FreqModel *pFVar14;
  FreqModel *pFVar15;
  undefined8 uVar16;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)this = uVar10;
  pFVar12 = this + 0x18;
  *(undefined8 *)pFVar12 = 0;
  pFVar14 = this + 0x10;
  *(FreqModel **)pFVar14 = pFVar12;
  *(undefined8 *)(this + 0x20) = 0;
  pFVar15 = *(FreqModel **)(param_1 + 0x10);
  pFVar6 = this;
  while (pFVar15 != param_1 + 0x18) {
    local_78 = 0;
    local_70 = 0;
    pFVar6 = (FreqModel *)
             std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                       ((__tree<int,std::less<int>,std::allocator<int>> *)pFVar6,pFVar12,&local_70,
                        &local_78,pFVar15 + 0x1c);
    if (*(long *)pFVar6 == 0) {
      p_Var7 = operator_new(0x30);
      uVar10 = *(undefined8 *)(pFVar15 + 0x1c);
      uVar1 = *(undefined4 *)(pFVar15 + 0x2c);
      *(undefined8 *)(p_Var7 + 0x24) = *(undefined8 *)(pFVar15 + 0x24);
      *(undefined8 *)(p_Var7 + 0x1c) = uVar10;
      *(undefined4 *)(p_Var7 + 0x2c) = uVar1;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(undefined8 *)(p_Var7 + 0x10) = local_70;
      *(__tree_node_base **)pFVar6 = p_Var7;
      if (**(long **)pFVar14 != 0) {
        *(long *)pFVar14 = **(long **)pFVar14;
        p_Var7 = *(__tree_node_base **)pFVar6;
      }
      pFVar6 = *(FreqModel **)(this + 0x18);
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)pFVar6,p_Var7);
      *(long *)(this + 0x20) = *(long *)(this + 0x20) + 1;
      pFVar9 = *(FreqModel **)(pFVar15 + 8);
      if (*(FreqModel **)(pFVar15 + 8) == (FreqModel *)0x0) goto LAB_0015de48;
LAB_0015de38:
      do {
        pFVar15 = pFVar9;
        pFVar9 = *(FreqModel **)pFVar15;
      } while (*(FreqModel **)pFVar15 != (FreqModel *)0x0);
    }
    else {
      pFVar9 = *(FreqModel **)(pFVar15 + 8);
      if (*(FreqModel **)(pFVar15 + 8) != (FreqModel *)0x0) goto LAB_0015de38;
LAB_0015de48:
      pFVar9 = pFVar15 + 0x10;
      bVar5 = *(FreqModel **)*(FreqModel **)pFVar9 != pFVar15;
      pFVar15 = *(FreqModel **)pFVar9;
      if (bVar5) {
        do {
          lVar11 = *(long *)pFVar9;
          pFVar9 = (FreqModel *)(lVar11 + 0x10);
          pFVar15 = *(FreqModel **)pFVar9;
        } while (*(long *)pFVar15 != lVar11);
      }
    }
  }
  pFVar12 = this + 0x30;
  *(undefined8 *)pFVar12 = 0;
  pFVar14 = this + 0x28;
  *(FreqModel **)pFVar14 = pFVar12;
  *(undefined8 *)(this + 0x38) = 0;
  pFVar15 = *(FreqModel **)(param_1 + 0x28);
  while (pFVar15 != param_1 + 0x30) {
    local_78 = 0;
    local_70 = 0;
    pFVar6 = (FreqModel *)
             std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                       ((__tree<int,std::less<int>,std::allocator<int>> *)pFVar6,pFVar12,&local_70,
                        &local_78,pFVar15 + 0x1c);
    if (*(long *)pFVar6 == 0) {
      p_Var7 = operator_new(0x28);
      uVar1 = *(undefined4 *)(pFVar15 + 0x24);
      *(undefined8 *)(p_Var7 + 0x1c) = *(undefined8 *)(pFVar15 + 0x1c);
      *(undefined4 *)(p_Var7 + 0x24) = uVar1;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(undefined8 *)(p_Var7 + 0x10) = local_70;
      *(__tree_node_base **)pFVar6 = p_Var7;
      if (**(long **)pFVar14 != 0) {
        *(long *)pFVar14 = **(long **)pFVar14;
        p_Var7 = *(__tree_node_base **)pFVar6;
      }
      pFVar6 = *(FreqModel **)(this + 0x30);
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)pFVar6,p_Var7);
      *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      pFVar9 = *(FreqModel **)(pFVar15 + 8);
      if (*(FreqModel **)(pFVar15 + 8) == (FreqModel *)0x0) goto LAB_0015df4c;
LAB_0015df3c:
      do {
        pFVar15 = pFVar9;
        pFVar9 = *(FreqModel **)pFVar15;
      } while (*(FreqModel **)pFVar15 != (FreqModel *)0x0);
    }
    else {
      pFVar9 = *(FreqModel **)(pFVar15 + 8);
      if (*(FreqModel **)(pFVar15 + 8) != (FreqModel *)0x0) goto LAB_0015df3c;
LAB_0015df4c:
      pFVar9 = pFVar15 + 0x10;
      bVar5 = *(FreqModel **)*(FreqModel **)pFVar9 != pFVar15;
      pFVar15 = *(FreqModel **)pFVar9;
      if (bVar5) {
        do {
          lVar11 = *(long *)pFVar9;
          pFVar9 = (FreqModel *)(lVar11 + 0x10);
          pFVar15 = *(FreqModel **)pFVar9;
        } while (*(long *)pFVar15 != lVar11);
      }
    }
  }
  FVar2 = param_1[0x50];
  uVar16 = *(undefined8 *)(param_1 + 0x48);
  uVar10 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x58) = 0;
  this[0x50] = FVar2;
  *(undefined8 *)(this + 0x48) = uVar16;
  *(undefined8 *)(this + 0x40) = uVar10;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  uVar3 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58);
  if (uVar3 != 0) {
    if ((long)uVar3 < 0) goto LAB_0015e154;
    pvVar8 = operator_new(uVar3);
    *(void **)(this + 0x58) = pvVar8;
    *(void **)(this + 0x60) = pvVar8;
    *(void **)(this + 0x68) = (void *)((long)pvVar8 + ((long)uVar3 >> 2) * 4);
    sVar13 = *(long *)(param_1 + 0x60) - (long)*(void **)(param_1 + 0x58);
    if (0 < (long)sVar13) {
      memcpy(pvVar8,*(void **)(param_1 + 0x58),sVar13);
      *(size_t *)(this + 0x60) = *(long *)(this + 0x60) + sVar13;
    }
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  uVar3 = *(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70);
  if (uVar3 != 0) {
    if ((long)uVar3 < 0) goto LAB_0015e154;
    pvVar8 = operator_new(uVar3);
    *(void **)(this + 0x70) = pvVar8;
    *(void **)(this + 0x78) = pvVar8;
    *(void **)(this + 0x80) = (void *)((long)pvVar8 + ((long)uVar3 >> 2) * 4);
    sVar13 = *(long *)(param_1 + 0x78) - (long)*(void **)(param_1 + 0x70);
    if (0 < (long)sVar13) {
      memcpy(pvVar8,*(void **)(param_1 + 0x70),sVar13);
      *(size_t *)(this + 0x78) = *(long *)(this + 0x78) + sVar13;
    }
  }
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = uVar10;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  uVar3 = *(long *)(param_1 + 0x98) - *(long *)(param_1 + 0x90);
  if (uVar3 != 0) {
    if (0x1555555555555555 < (ulong)(((long)uVar3 >> 2) * -0x5555555555555555)) goto LAB_0015e154;
    pvVar8 = operator_new(uVar3);
    *(void **)(this + 0x90) = pvVar8;
    *(void **)(this + 0x98) = pvVar8;
    *(void **)(this + 0xa0) = (void *)((long)pvVar8 + ((long)uVar3 >> 2) * 4);
    sVar13 = *(long *)(param_1 + 0x98) - (long)*(void **)(param_1 + 0x90);
    if (0 < (long)sVar13) {
      memcpy(pvVar8,*(void **)(param_1 + 0x90),sVar13);
      *(ulong *)(this + 0x98) = *(long *)(this + 0x98) + (sVar13 / 0xc) * 0xc;
    }
  }
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  uVar3 = *(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8);
  if (uVar3 != 0) {
    if ((long)uVar3 < 0) {
LAB_0015e154:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar8 = operator_new(uVar3);
    *(void **)(this + 0xa8) = pvVar8;
    *(void **)(this + 0xb0) = pvVar8;
    *(void **)(this + 0xb8) = (void *)((long)pvVar8 + ((long)uVar3 >> 2) * 4);
    sVar13 = *(long *)(param_1 + 0xb0) - (long)*(void **)(param_1 + 0xa8);
    if (0 < (long)sVar13) {
      memcpy(pvVar8,*(void **)(param_1 + 0xa8),sVar13);
      *(size_t *)(this + 0xb0) = *(long *)(this + 0xb0) + sVar13;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

