
/* Qlearning::checkActionInTable(std::vector<ControllerAction, std::allocator<ControllerAction> >&)
    */

void __thiscall Qlearning::checkActionInTable(Qlearning *this,vector *param_1)

{
  bool bVar1;
  long lVar2;
  ControllerAction *this_00;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  size_t __n;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (*(long *)param_1 == *(long *)(param_1 + 8)) {
    uVar3 = 1;
  }
  else {
    lVar9 = *(long *)(this + 0x20);
    if (*(long *)(this + 0x28) == lVar9) {
      uVar3 = 0;
    }
    else {
      uVar10 = 0;
      do {
        plVar7 = (long *)(lVar9 + uVar10 * 0x18);
        uVar6 = plVar7[1] - *plVar7;
        if (uVar6 == 0) goto LAB_0017dc48;
        if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        this_00 = operator_new(uVar6);
        __n = plVar7[1] - *plVar7;
        if ((long)__n < 1) {
LAB_0017dc40:
          operator_delete(this_00);
        }
        else {
          memcpy(this_00,(void *)*plVar7,__n);
          if (__n == 0) goto LAB_0017dc40;
          uVar8 = (long)(this_00 + __n) - (long)this_00;
          uVar6 = uVar8;
          if ((long)uVar8 < 0) {
            uVar6 = 0xffffffffffffffff;
          }
          uVar5 = (long)this_00 - (long)(this_00 + __n);
          if (0 < (long)uVar6) {
            uVar6 = 1;
          }
          if ((long)uVar5 <= (long)uVar8) {
            uVar5 = uVar8;
          }
          uVar6 = uVar6 * (uVar5 >> 4);
          if (uVar6 < 2) {
            uVar6 = 1;
          }
          uVar5 = ControllerAction::operator==(this_00,*(ControllerAction **)param_1);
          if ((uVar5 & 1) == 0) {
            lVar11 = 0;
            lVar9 = 0x10;
            do {
              if (1 - uVar6 == lVar11) {
                bVar1 = 1U - lVar11 < (ulong)((long)uVar8 >> 4);
                goto LAB_0017dd94;
              }
              uVar5 = ControllerAction::operator==
                                (this_00 + lVar9,(ControllerAction *)(*(long *)param_1 + lVar9));
              lVar11 = lVar11 + -1;
              lVar9 = lVar9 + 0x10;
            } while ((uVar5 & 1) == 0);
            bVar1 = (ulong)-lVar11 < (ulong)((long)uVar8 >> 4);
          }
          else {
            bVar1 = true;
          }
          *(int *)(*(long *)(*(long *)(this + 0x280) +
                            (*(ulong *)(this + 0x298) >> 7 & 0x1fffffffffffff8)) +
                  (*(ulong *)(this + 0x298) & 0x3ff) * 4) = (int)uVar10;
          if (this_00 == (ControllerAction *)0x0) {
            if (bVar1) {
LAB_0017dda0:
              uVar3 = 1;
              goto LAB_0017ddc0;
            }
          }
          else {
LAB_0017dd94:
            operator_delete(this_00);
            if (bVar1) goto LAB_0017dda0;
          }
        }
LAB_0017dc48:
        lVar9 = *(long *)(this + 0x20);
        uVar6 = (*(long *)(this + 0x28) - lVar9 >> 3) * -0x5555555555555555;
        uVar10 = (ulong)((int)uVar10 + 1);
      } while (uVar10 <= uVar6 && uVar6 - uVar10 != 0);
      uVar3 = 0;
    }
  }
LAB_0017ddc0:
  if (*(long *)(lVar2 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

