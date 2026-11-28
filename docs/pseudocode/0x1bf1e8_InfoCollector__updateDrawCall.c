
/* InfoCollector::updateDrawCall(int) */

void __thiscall InfoCollector::updateDrawCall(InfoCollector *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  long *plVar9;
  int *piVar10;
  int *piVar11;
  
  lVar4 = *(long *)(this + 0x180);
  uVar6 = 0;
  if (*(long *)(this + 0x188) - lVar4 != 0) {
    uVar6 = (*(long *)(this + 0x188) - lVar4) * 0x80 - 1;
  }
  uVar8 = *(long *)(this + 0x1a0) + *(long *)(this + 0x198);
  if (uVar6 == uVar8) {
    std::deque<int,std::allocator<int>>::__add_back_capacity
              ((deque<int,std::allocator<int>> *)(this + 0x178));
    lVar4 = *(long *)(this + 0x180);
    uVar8 = *(long *)(this + 0x198) + *(long *)(this + 0x1a0);
  }
  *(int *)(*(long *)(lVar4 + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) = param_1;
  uVar8 = *(ulong *)(this + 0x1a0);
  iVar2 = *(int *)(this + 0x1b0);
  uVar6 = uVar8 + 1;
  *(ulong *)(this + 0x1a0) = uVar6;
  *(int *)(this + 0x1b0) = iVar2 + param_1;
  if ((ulong)(long)*(int *)(this + 0x170) < uVar6) {
    uVar5 = *(ulong *)(this + 0x198);
    *(int *)(this + 0x1b0) =
         (iVar2 + param_1) -
         *(int *)(*(long *)((long)*(undefined8 **)(this + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8))
                 + (uVar5 & 0x3ff) * 4);
    *(ulong *)(this + 0x198) = uVar5 + 1;
    *(ulong *)(this + 0x1a0) = uVar8;
    uVar6 = uVar8;
    if (0x7ff < uVar5 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0x180));
      uVar6 = *(ulong *)(this + 0x1a0);
      *(long *)(this + 0x180) = *(long *)(this + 0x180) + 8;
      *(long *)(this + 0x198) = *(long *)(this + 0x198) + -0x400;
    }
  }
  if (uVar6 != 0) {
    uVar8 = 0;
    if (uVar6 != 0) {
      uVar8 = (ulong)(long)*(int *)(this + 0x1b0) / uVar6;
    }
    *(float *)(this + 0x1a8) = (float)uVar8;
  }
  uVar8 = *(ulong *)(this + 0x198);
  plVar9 = (long *)(*(long *)(this + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8));
  piVar7 = (int *)(*plVar9 + (uVar8 & 0x3ff) * 4);
  piVar1 = (int *)(*(long *)(*(long *)(this + 0x180) + (uVar6 + uVar8 >> 7 & 0x1fffffffffffff8)) +
                  (uVar6 + uVar8 & 0x3ff) * 4);
  if (piVar7 != piVar1) {
    piVar10 = (int *)*plVar9;
    piVar3 = piVar7;
    piVar11 = piVar7;
    while( true ) {
      piVar7 = piVar3;
      piVar11 = piVar11 + 1;
      if ((long)piVar11 - (long)piVar10 == 0x1000) {
        plVar9 = plVar9 + 1;
        piVar10 = (int *)*plVar9;
        piVar11 = piVar10;
      }
      if (piVar11 == piVar1) break;
      piVar3 = piVar11;
      if (*piVar11 <= *piVar7) {
        piVar3 = piVar7;
      }
    }
  }
  *(int *)(this + 0x1ac) = *piVar7;
  return;
}

