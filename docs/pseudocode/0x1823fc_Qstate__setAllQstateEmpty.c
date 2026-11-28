
/* Qstate::setAllQstateEmpty() */

void __thiscall Qstate::setAllQstateEmpty(Qstate *this)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar8 = *(ulong *)(this + 0x70);
  lVar7 = *(long *)(this + 0x58);
  plVar3 = (long *)(lVar7 + (uVar8 >> 7 & 0x1fffffffffffff8));
  if (*(long *)(this + 0x60) != lVar7) {
    plVar1 = (long *)(lVar7 + (*(long *)(this + 0x78) + uVar8 >> 7 & 0x1fffffffffffff8));
    puVar4 = (undefined4 *)(*plVar3 + (uVar8 & 0x3ff) * 4);
    puVar5 = (undefined4 *)(*plVar1 + (*(long *)(this + 0x78) + uVar8 & 0x3ff) * 4);
    if (puVar5 != puVar4) {
      uVar10 = (long)puVar5 - *plVar1;
      uVar8 = (long)puVar4 - *plVar3;
      if (0 < (((long)uVar10 >> 2) + ((long)plVar1 - (long)plVar3) * 0x80) - ((long)uVar8 >> 2)) {
        uVar2 = uVar10;
        if ((long)uVar10 < 0) {
          uVar2 = 0xffffffffffffffff;
        }
        uVar6 = *plVar1 - (long)puVar5;
        if (0 < (long)uVar2) {
          uVar2 = 1;
        }
        if ((long)uVar6 <= (long)uVar10) {
          uVar6 = uVar10;
        }
        uVar10 = uVar8;
        if ((long)uVar8 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        uVar9 = *plVar3 - (long)puVar4;
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        if ((long)uVar9 <= (long)uVar8) {
          uVar9 = uVar8;
        }
        lVar7 = ((uVar2 * (uVar6 >> 2) + ((long)plVar1 - (long)plVar3) * 0x80) -
                uVar10 * (uVar9 >> 2)) + 1;
        do {
          puVar5 = puVar4 + 1;
          *puVar4 = 0;
          if ((long)puVar5 - *plVar3 == 0x1000) {
            plVar3 = plVar3 + 1;
            puVar5 = (undefined4 *)*plVar3;
          }
          lVar7 = lVar7 + -1;
          puVar4 = puVar5;
        } while (1 < lVar7);
      }
    }
  }
  return;
}

