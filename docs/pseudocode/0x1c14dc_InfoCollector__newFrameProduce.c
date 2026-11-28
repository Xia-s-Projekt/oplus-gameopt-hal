
/* InfoCollector::newFrameProduce(unsigned long) */

void __thiscall InfoCollector::newFrameProduce(InfoCollector *this,ulong param_1)

{
  long *plVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined8 *puVar17;
  int *piVar18;
  int *piVar19;
  undefined8 *puVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((this[0xc] == (InfoCollector)0x0) || (uVar8 = *(ulong *)(this + 0x10), param_1 < uVar8))
  goto LAB_001c17e8;
  if (uVar8 == 0) {
    *(ulong *)(this + 0x10) = param_1;
    goto LAB_001c17e8;
  }
  lVar9 = *(long *)(this + 0x30);
  uVar3 = 0;
  if (*(long *)(this + 0x38) - lVar9 != 0) {
    uVar3 = (*(long *)(this + 0x38) - lVar9) * 0x40 - 1;
  }
  uVar10 = *(long *)(this + 0x50) + *(long *)(this + 0x48);
  if (uVar3 == uVar10) {
    std::deque<unsigned_long,std::allocator<unsigned_long>>::__add_back_capacity
              ((deque<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
    lVar9 = *(long *)(this + 0x30);
    uVar10 = *(long *)(this + 0x48) + *(long *)(this + 0x50);
  }
  *(ulong *)(*(long *)(lVar9 + (uVar10 >> 6 & 0x3fffffffffffff8)) + (uVar10 & 0x1ff) * 8) =
       (param_1 - uVar8) / 1000000;
  lVar9 = *(long *)(this + 0x50);
  uVar8 = lVar9 + 1;
  *(ulong *)(this + 0x50) = uVar8;
  if ((ulong)(long)*(int *)(this + 8) < uVar8) {
    lVar11 = *(long *)(this + 0x48);
    *(ulong *)(this + 0x48) = lVar11 + 1U;
    *(long *)(this + 0x50) = lVar9;
    if (0x3ff < lVar11 + 1U) {
      operator_delete((void *)**(undefined8 **)(this + 0x30));
      *(long *)(this + 0x30) = *(long *)(this + 0x30) + 8;
      *(long *)(this + 0x48) = *(long *)(this + 0x48) + -0x200;
    }
  }
  if (this[4] == (InfoCollector)0x0) goto LAB_001c17e8;
  uStack_58 = 0;
  local_60 = (undefined8 *)0x0;
  local_48 = 0;
  local_50 = 0;
  puStack_68 = (undefined8 *)0x0;
  local_70 = (void *)0x0;
  uVar8 = *(ulong *)(this + 0x48);
  lVar9 = *(long *)(this + 0x30);
  plVar1 = (long *)(lVar9 + (uVar8 >> 6 & 0x3fffffffffffff8));
  if (*(long *)(this + 0x38) == lVar9) {
    lVar11 = 0;
    lVar7 = 0;
    plVar6 = (long *)(lVar9 + (*(long *)(this + 0x50) + uVar8 >> 6 & 0x3fffffffffffff8));
  }
  else {
    plVar6 = (long *)(lVar9 + (*(long *)(this + 0x50) + uVar8 >> 6 & 0x3fffffffffffff8));
    lVar11 = *plVar1 + (uVar8 & 0x1ff) * 8;
    lVar7 = *plVar6 + (*(long *)(this + 0x50) + uVar8 & 0x1ff) * 8;
  }
  std::deque<unsigned_long,std::allocator<unsigned_long>>::
  __append<std::__deque_iterator<unsigned_long,unsigned_long_const*,unsigned_long_const&,unsigned_long_const*const*,long,512l>>
            (&local_70,plVar1,lVar11,plVar6,lVar7,0);
  lVar9 = (long)local_60 - (long)puStack_68;
  if (lVar9 == 0) {
    dVar21 = (double)NEON_ucvtf(local_48);
LAB_001c1740:
    dVar22 = 0.0;
  }
  else {
    puVar12 = (undefined8 *)((long)puStack_68 + (local_50 >> 6 & 0x3fffffffffffff8));
    piVar13 = (int *)*puVar12;
    piVar14 = piVar13 + (local_50 & 0x1ff) * 2;
    piVar2 = (int *)(*(long *)((long)puStack_68 + (local_48 + local_50 >> 6 & 0x3fffffffffffff8)) +
                    (local_48 + local_50 & 0x1ff) * 8);
    if (piVar14 == piVar2) {
      dVar21 = (double)local_48;
      goto LAB_001c1740;
    }
    iVar15 = 0;
    piVar16 = piVar13;
    puVar17 = puVar12;
    piVar18 = piVar14;
    do {
      piVar19 = piVar18 + 2;
      iVar4 = *piVar18;
      piVar18 = piVar19;
      if ((long)piVar19 - (long)piVar16 == 0x1000) {
        puVar17 = puVar17 + 1;
        piVar16 = (int *)*puVar17;
        piVar18 = piVar16;
      }
      iVar15 = iVar15 + iVar4;
    } while (piVar18 != piVar2);
    dVar21 = (double)local_48;
    dVar22 = 0.0;
    do {
      piVar16 = piVar14 + 2;
      uVar24 = *(undefined8 *)piVar14;
      piVar14 = piVar16;
      if ((long)piVar16 - (long)piVar13 == 0x1000) {
        puVar12 = puVar12 + 1;
        piVar13 = (int *)*puVar12;
        piVar14 = piVar13;
      }
      dVar23 = (double)NEON_ucvtf(uVar24);
      dVar23 = dVar23 - (double)(ulong)(long)iVar15 / dVar21;
      dVar22 = dVar22 + dVar23 * dVar23;
    } while (piVar14 != piVar2);
  }
  *(double *)(this + 0x20) = dVar22 / dVar21;
  local_48 = 0;
  puVar12 = local_60;
  while (uVar8 = lVar9 >> 3, local_60 = puVar12, 2 < uVar8) {
    operator_delete((void *)*puStack_68);
    puStack_68 = puStack_68 + 1;
    puVar12 = local_60;
    lVar9 = (long)local_60 - (long)puStack_68;
  }
  if (uVar8 == 1) {
    local_50 = 0x100;
  }
  else if (uVar8 == 2) {
    local_50 = 0x200;
  }
  puVar17 = puStack_68;
  if (puStack_68 != puVar12) {
    do {
      puVar20 = puVar17 + 1;
      operator_delete((void *)*puVar17);
      puVar17 = puVar20;
    } while (puVar12 != puVar20);
    if ((long)local_60 - (long)puStack_68 != 0) {
      local_60 = local_60 + (((long)local_60 - (long)puStack_68) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  this[4] = (InfoCollector)0x0;
LAB_001c17e8:
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

