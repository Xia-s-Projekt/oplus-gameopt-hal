
/* Qlearning::getActionSet(int&) */

Qlearning * __thiscall Qlearning::getActionSet(Qlearning *this,int *param_1)

{
  QAction *pQVar1;
  QAction *pQVar2;
  uint uVar3;
  long lVar4;
  QAction *pQVar5;
  bool bVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  Qlearning *pQVar11;
  Qlearning *pQVar12;
  long lVar13;
  Qlearning *local_120;
  QAction *pQStack_118;
  QAction *local_110;
  QAction *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar10 = *(long *)(this + 0x1d0);
  uVar9 = (ulong)(1 << (ulong)((DAT_001f11c0 & 3) << 3));
  if ((ulong)(*(long *)(this + 0x1d8) - lVar10 >> 3) < uVar9) {
    local_120 = this + 0x1c0;
    *(long *)(this + 0x1d8) = lVar10;
    std::vector<unsigned_long,std::allocator<unsigned_long>>::__append
              ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1d0),uVar9,
               (ulong *)&local_120);
    lVar10 = *(long *)(this + 0x1d0);
  }
  uVar3 = *param_1;
  if (0xffffff < (int)uVar3) {
    uVar3 = 0x1000000;
  }
  pQVar11 = *(Qlearning **)(lVar10 + (long)(int)uVar3 * 8);
  if (pQVar11 == this + 0x1c0) {
    pQVar12 = *(Qlearning **)(this + 0x1b8);
    while (pQVar12 != this + 0x1c0) {
      if (*(uint *)(pQVar12 + 0x20) == uVar3) {
        pQVar11 = pQVar12 + 0x28;
        *(Qlearning **)(lVar10 + (long)(int)uVar3 * 8) = pQVar12;
        goto LAB_0017be5c;
      }
      pQVar11 = *(Qlearning **)(pQVar12 + 8);
      if (*(Qlearning **)(pQVar12 + 8) == (Qlearning *)0x0) {
        pQVar11 = pQVar12 + 0x10;
        bVar6 = *(Qlearning **)*(Qlearning **)pQVar11 != pQVar12;
        pQVar12 = *(Qlearning **)pQVar11;
        if (bVar6) {
          do {
            lVar13 = *(long *)pQVar11;
            pQVar11 = (Qlearning *)(lVar13 + 0x10);
            pQVar12 = *(Qlearning **)pQVar11;
          } while (*(long *)pQVar12 != lVar13);
        }
      }
      else {
        do {
          pQVar12 = pQVar11;
          pQVar11 = *(Qlearning **)pQVar12;
        } while (*(Qlearning **)pQVar12 != (Qlearning *)0x0);
      }
    }
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    local_120 = (Qlearning *)(ulong)uVar3;
    local_110 = (QAction *)0x0;
    local_108 = (QAction *)0x0;
    pQStack_118 = (QAction *)0x0;
    pQVar1 = *(QAction **)(this + 0x80);
    pQVar2 = *(QAction **)(this + 0x88);
    uVar9 = (long)pQVar2 - (long)pQVar1;
    if (uVar9 != 0) {
      if (0x492492492492492 < (ulong)(((long)uVar9 >> 3) * 0x6db6db6db6db6db7)) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_110 = operator_new(uVar9);
      local_108 = local_110 + ((long)uVar9 >> 3) * 8;
      pQStack_118 = local_110;
      for (; pQVar1 != pQVar2; pQVar1 = pQVar1 + 0x38) {
        QAction::QAction(local_110,pQVar1);
        local_110 = local_110 + 0x38;
      }
    }
    uStack_e8 = *(undefined8 *)(this + 0xb0);
    uStack_f0 = *(undefined8 *)(this + 0xa8);
    uStack_f8 = *(undefined8 *)(this + 0xa0);
    local_100 = *(undefined8 *)(this + 0x98);
    uStack_a8 = *(undefined8 *)(this + 0xf0);
    uStack_b0 = *(undefined8 *)(this + 0xe8);
    uStack_b8 = *(undefined8 *)(this + 0xe0);
    local_c0 = *(undefined8 *)(this + 0xd8);
    uStack_c8 = *(undefined8 *)(this + 0xd0);
    uStack_d0 = *(undefined8 *)(this + 200);
    uStack_d8 = *(undefined8 *)(this + 0xc0);
    local_e0 = *(undefined8 *)(this + 0xb8);
    uStack_68 = *(undefined8 *)(this + 0x130);
    uStack_70 = *(undefined8 *)(this + 0x128);
    uStack_78 = *(undefined8 *)(this + 0x120);
    local_80 = *(undefined8 *)(this + 0x118);
    uStack_88 = *(undefined8 *)(this + 0x110);
    uStack_90 = *(undefined8 *)(this + 0x108);
    uStack_98 = *(undefined8 *)(this + 0x100);
    local_a0 = *(undefined8 *)(this + 0xf8);
    uVar7 = std::
            __tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
            ::__emplace_unique_key_args<int,std::pair<int,QActionSet>&>
                      ((__tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
                        *)(this + 0x1b8),(int *)&local_120,(pair *)&local_120);
    pQVar1 = pQStack_118;
    lVar10 = (long)(int)uVar3 * 8;
    *(undefined8 *)(*(long *)(this + 0x1d0) + lVar10) = uVar7;
    pQVar11 = (Qlearning *)(*(long *)(*(long *)(this + 0x1d0) + lVar10) + 0x28);
    pQVar2 = local_110;
    if (pQStack_118 != (QAction *)0x0) {
      while (pQVar5 = pQVar2, pQVar5 != pQVar1) {
        pvVar8 = *(void **)(pQVar5 + -0x20);
        if (pvVar8 != (void *)0x0) {
          *(void **)(pQVar5 + -0x18) = pvVar8;
          operator_delete(pvVar8);
        }
        pvVar8 = *(void **)(pQVar5 + -0x38);
        pQVar2 = pQVar5 + -0x38;
        if (pvVar8 != (void *)0x0) {
          *(void **)(pQVar5 + -0x30) = pvVar8;
          operator_delete(pvVar8);
        }
      }
      local_110 = pQVar1;
      operator_delete(pQStack_118);
    }
  }
  else {
    pQVar11 = pQVar11 + 0x28;
  }
LAB_0017be5c:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return pQVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

