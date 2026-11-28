
/* FreqControl::reformatMinString() */

bool __thiscall FreqControl::reformatMinString(FreqControl *this)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  FreqControl *this_00;
  FreqControl *extraout_x0;
  FreqControl *pFVar5;
  FreqControl *pFVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  FreqControl *pFVar10;
  byte local_b0 [16];
  void *local_a0;
  ulong local_98 [2];
  void *local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  if (*(FreqControl **)(this + 0xf0) == this + 0xf8) {
    uVar8 = 0;
    this_00 = this;
  }
  else {
    uVar9 = 0;
    pFVar10 = *(FreqControl **)(this + 0xf0);
    do {
      local_98[0] = 0;
      local_98[1] = 0;
      local_88 = (void *)0x0;
      std::to_string(*(int *)(pFVar10 + 0x20));
      std::string::append((char *)local_98);
      std::to_string(*(ulong *)(pFVar10 + 0x28));
      pvVar2 = (void *)((ulong)local_b0 | 1);
      if ((local_b0[0] & 1) != 0) {
        pvVar2 = local_a0;
      }
      std::string::append((char *)local_98,(ulong)pvVar2);
      if ((local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
      pvVar2 = (void *)((ulong)local_98 | 1);
      if ((local_98[0] & 1) != 0) {
        pvVar2 = local_88;
      }
      this_00 = (FreqControl *)std::string::append((char *)&local_80,(ulong)pvVar2);
      uVar9 = uVar9 + 1;
      if (uVar9 < *(ulong *)(this + 0x100)) {
        this_00 = (FreqControl *)std::string::append((char *)&local_80);
        if ((local_98[0] & 1) != 0) goto LAB_00194808;
LAB_001947e8:
        pFVar5 = *(FreqControl **)(pFVar10 + 8);
        if (*(FreqControl **)(pFVar10 + 8) == (FreqControl *)0x0) goto LAB_00194828;
LAB_00194818:
        do {
          pFVar6 = pFVar5;
          pFVar5 = *(FreqControl **)pFVar6;
        } while (*(FreqControl **)pFVar6 != (FreqControl *)0x0);
      }
      else {
        if ((local_98[0] & 1) == 0) goto LAB_001947e8;
LAB_00194808:
        operator_delete(local_88);
        this_00 = extraout_x0;
        pFVar5 = *(FreqControl **)(pFVar10 + 8);
        if (*(FreqControl **)(pFVar10 + 8) != (FreqControl *)0x0) goto LAB_00194818;
LAB_00194828:
        pFVar5 = pFVar10 + 0x10;
        pFVar6 = *(FreqControl **)pFVar5;
        if (*(FreqControl **)pFVar6 != pFVar10) {
          do {
            lVar7 = *(long *)pFVar5;
            pFVar5 = (FreqControl *)(lVar7 + 0x10);
            pFVar6 = *(FreqControl **)pFVar5;
          } while (*(long *)pFVar6 != lVar7);
        }
      }
      pFVar10 = pFVar6;
    } while (pFVar6 != this + 0xf8);
    uVar8 = (uint)(byte)local_80._0_1_;
  }
  uVar9 = (ulong)(uVar8 >> 1);
  if ((uVar8 & 1) != 0) {
    uVar9 = local_78;
  }
  if (uVar9 == 0) {
    bVar3 = true;
    if ((uVar8 & 1) == 0) goto LAB_001948a8;
  }
  else {
    iVar4 = freqWrite(this_00,*(int *)(this + 0x15c),(string *)&local_80);
    bVar3 = iVar4 == 0;
    if ((local_80 & 1) == 0) goto LAB_001948a8;
  }
  operator_delete(local_70);
LAB_001948a8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

