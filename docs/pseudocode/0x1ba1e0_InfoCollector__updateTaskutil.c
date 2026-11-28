
/* InfoCollector::updateTaskutil(unsigned long) */

void __thiscall InfoCollector::updateTaskutil(InfoCollector *this,ulong param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  
  lVar3 = *(long *)(this + 0xd0);
  uVar11 = (param_1 << 10) / 1000000;
  uVar4 = 0;
  if (*(long *)(this + 0xd8) - lVar3 != 0) {
    uVar4 = (*(long *)(this + 0xd8) - lVar3) * 0x40 - 1;
  }
  uVar6 = *(long *)(this + 0xf0) + *(long *)(this + 0xe8);
  if (uVar4 == uVar6) {
    std::deque<unsigned_long,std::allocator<unsigned_long>>::__add_back_capacity
              ((deque<unsigned_long,std::allocator<unsigned_long>> *)(this + 200));
    lVar3 = *(long *)(this + 0xd0);
    uVar6 = *(long *)(this + 0xe8) + *(long *)(this + 0xf0);
  }
  *(ulong *)(*(long *)(lVar3 + (uVar6 >> 6 & 0x3fffffffffffff8)) + (uVar6 & 0x1ff) * 8) = uVar11;
  uVar6 = *(ulong *)(this + 0xf0);
  uVar4 = uVar6 + 1;
  lVar3 = *(long *)(this + 0xf8) + uVar11;
  *(ulong *)(this + 0xf0) = uVar4;
  *(long *)(this + 0xf8) = lVar3;
  if ((ulong)(long)*(int *)(this + 0xc0) < uVar4) {
    uVar11 = *(ulong *)(this + 0xe8);
    lVar9 = *(long *)(*(long *)((long)*(undefined8 **)(this + 0xd0) +
                               (uVar11 >> 6 & 0x3fffffffffffff8)) + (uVar11 & 0x1ff) * 8);
    *(ulong *)(this + 0xf0) = uVar6;
    *(long *)(this + 0xf8) = lVar3 - lVar9;
    *(ulong *)(this + 0xe8) = uVar11 + 1;
    uVar4 = uVar6;
    if (0x3ff < uVar11 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0xd0));
      uVar4 = *(ulong *)(this + 0xf0);
      *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + 8;
      *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + -0x200;
    }
  }
  if (uVar4 != 0) {
    uVar11 = 0;
    if (uVar4 != 0) {
      uVar11 = *(ulong *)(this + 0xf8) / uVar4;
    }
    *(ulong *)(this + 0x100) = uVar11;
  }
  uVar11 = *(ulong *)(this + 0xe8);
  plVar7 = (long *)(*(long *)(this + 0xd0) + (uVar11 >> 6 & 0x3fffffffffffff8));
  puVar5 = (ulong *)(*plVar7 + (uVar11 & 0x1ff) * 8);
  puVar1 = (ulong *)(*(long *)(*(long *)(this + 0xd0) + (uVar4 + uVar11 >> 6 & 0x3fffffffffffff8)) +
                    (uVar4 + uVar11 & 0x1ff) * 8);
  if (puVar5 != puVar1) {
    puVar8 = (ulong *)*plVar7;
    puVar2 = puVar5;
    puVar10 = puVar5;
    while( true ) {
      puVar5 = puVar2;
      puVar10 = puVar10 + 1;
      if ((long)puVar10 - (long)puVar8 == 0x1000) {
        plVar7 = plVar7 + 1;
        puVar8 = (ulong *)*plVar7;
        puVar10 = puVar8;
      }
      if (puVar10 == puVar1) break;
      puVar2 = puVar10;
      if (*puVar10 <= *puVar5) {
        puVar2 = puVar5;
      }
    }
  }
  *(ulong *)(this + 0x108) = *puVar5;
  return;
}

