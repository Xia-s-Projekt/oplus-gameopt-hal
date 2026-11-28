
/* FreqControl::formatMinString() */

bool __thiscall FreqControl::formatMinString(FreqControl *this)

{
  FreqControl *pFVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  int iVar5;
  FreqControl *pFVar6;
  FreqControl *pFVar7;
  long lVar8;
  ulong uVar9;
  FreqControl *pFVar10;
  byte local_b0 [16];
  void *local_a0;
  ulong local_98;
  undefined8 local_90;
  void *local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  pFVar10 = *(FreqControl **)(this + 0xc0);
  pFVar1 = this + 200;
  if (pFVar10 != pFVar1) {
    uVar9 = 0;
    do {
      local_98 = 0;
      local_90 = 0;
      local_88 = (void *)0x0;
      std::to_string(*(int *)(pFVar10 + 0x20));
      std::string::append((char *)&local_98);
      std::to_string(*(ulong *)(pFVar10 + 0x28));
      pvVar3 = (void *)((ulong)local_b0 | 1);
      if ((local_b0[0] & 1) != 0) {
        pvVar3 = local_a0;
      }
      std::string::append((char *)&local_98,(ulong)pvVar3);
      if ((local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
      pvVar3 = (void *)((ulong)&local_98 | 1);
      if ((local_98 & 1) != 0) {
        pvVar3 = local_88;
      }
      std::string::append((char *)&local_80,(ulong)pvVar3);
      uVar9 = uVar9 + 1;
      if (uVar9 < *(ulong *)(this + 0xd0)) {
        std::string::append((char *)&local_80);
        if ((local_98 & 1) == 0) goto LAB_00194314;
LAB_00194334:
        operator_delete(local_88);
        pFVar6 = *(FreqControl **)(pFVar10 + 8);
        if (*(FreqControl **)(pFVar10 + 8) == (FreqControl *)0x0) goto LAB_00194354;
LAB_00194344:
        do {
          pFVar7 = pFVar6;
          pFVar6 = *(FreqControl **)pFVar7;
        } while (*(FreqControl **)pFVar7 != (FreqControl *)0x0);
      }
      else {
        if ((local_98 & 1) != 0) goto LAB_00194334;
LAB_00194314:
        pFVar6 = *(FreqControl **)(pFVar10 + 8);
        if (*(FreqControl **)(pFVar10 + 8) != (FreqControl *)0x0) goto LAB_00194344;
LAB_00194354:
        pFVar6 = pFVar10 + 0x10;
        pFVar7 = *(FreqControl **)pFVar6;
        if (*(FreqControl **)pFVar7 != pFVar10) {
          do {
            lVar8 = *(long *)pFVar6;
            pFVar6 = (FreqControl *)(lVar8 + 0x10);
            pFVar7 = *(FreqControl **)pFVar6;
          } while (*(long *)pFVar7 != lVar8);
        }
      }
      pFVar10 = pFVar7;
    } while (pFVar7 != pFVar1);
  }
  pFVar10 = (FreqControl *)
            std::
            __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)(this + 0xc0),*(__tree_node **)(this + 200));
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(FreqControl **)(this + 0xc0) = pFVar1;
  uVar9 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    uVar9 = local_78;
  }
  if (uVar9 == 0) {
    bVar4 = true;
  }
  else {
    iVar5 = freqWrite(pFVar10,*(int *)(this + 0x15c),(string *)&local_80);
    bVar4 = iVar5 == 0;
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
}

