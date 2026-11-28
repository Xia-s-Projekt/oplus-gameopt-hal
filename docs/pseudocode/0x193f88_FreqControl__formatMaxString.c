
/* FreqControl::formatMaxString() */

bool __thiscall FreqControl::formatMaxString(FreqControl *this)

{
  FreqControl *pFVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  int iVar5;
  OrmsControl *pOVar6;
  FreqControl *pFVar7;
  FreqControl *pFVar8;
  long lVar9;
  ulong uVar10;
  FreqControl *pFVar11;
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
  if ((this[0x17c] != (FreqControl)0x0) && (this[0x17d] != (FreqControl)0x0)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
    if (DAT_001f1510 == (OrmsControl *)0x0) {
      pOVar6 = operator_new(0xe0);
      OrmsControl::OrmsControl(pOVar6);
      DAT_001f1510 = pOVar6;
    }
    pOVar6 = DAT_001f1510;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
    OrmsControl::sendControlData(pOVar6);
  }
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  pFVar11 = *(FreqControl **)(this + 0xa8);
  pFVar1 = this + 0xb0;
  if (pFVar11 != pFVar1) {
    uVar10 = 0;
    do {
      local_98 = 0;
      local_90 = 0;
      local_88 = (void *)0x0;
      std::to_string(*(int *)(pFVar11 + 0x20));
      std::string::append((char *)&local_98);
      std::to_string(*(ulong *)(pFVar11 + 0x28));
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
      uVar10 = uVar10 + 1;
      if (uVar10 < *(ulong *)(this + 0xb8)) {
        std::string::append((char *)&local_80);
        if ((local_98 & 1) == 0) goto LAB_001940f0;
LAB_00194110:
        operator_delete(local_88);
        pFVar7 = *(FreqControl **)(pFVar11 + 8);
        if (*(FreqControl **)(pFVar11 + 8) == (FreqControl *)0x0) goto LAB_00194130;
LAB_00194120:
        do {
          pFVar8 = pFVar7;
          pFVar7 = *(FreqControl **)pFVar8;
        } while (*(FreqControl **)pFVar8 != (FreqControl *)0x0);
      }
      else {
        if ((local_98 & 1) != 0) goto LAB_00194110;
LAB_001940f0:
        pFVar7 = *(FreqControl **)(pFVar11 + 8);
        if (*(FreqControl **)(pFVar11 + 8) != (FreqControl *)0x0) goto LAB_00194120;
LAB_00194130:
        pFVar7 = pFVar11 + 0x10;
        pFVar8 = *(FreqControl **)pFVar7;
        if (*(FreqControl **)pFVar8 != pFVar11) {
          do {
            lVar9 = *(long *)pFVar7;
            pFVar7 = (FreqControl *)(lVar9 + 0x10);
            pFVar8 = *(FreqControl **)pFVar7;
          } while (*(long *)pFVar8 != lVar9);
        }
      }
      pFVar11 = pFVar8;
    } while (pFVar8 != pFVar1);
  }
  pFVar11 = (FreqControl *)
            std::
            __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)(this + 0xa8),*(__tree_node **)(this + 0xb0));
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(FreqControl **)(this + 0xa8) = pFVar1;
  uVar10 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    uVar10 = local_78;
  }
  if (uVar10 == 0) {
    bVar4 = true;
  }
  else {
    iVar5 = freqWrite(pFVar11,*(int *)(this + 0x158),(string *)&local_80);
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

