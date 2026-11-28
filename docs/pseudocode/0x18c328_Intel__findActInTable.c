
/* Intel::findActInTable(std::vector<std::vector<ControllerAction, std::allocator<ControllerAction>
   >, std::allocator<std::vector<ControllerAction, std::allocator<ControllerAction> > > >&,
   std::vector<ControllerAction, std::allocator<ControllerAction> >) */

ulong Intel::findActInTable(long *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  ControllerAction *this;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ControllerAction *pCVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  size_t __n;
  ulong uVar10;
  long lVar11;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (*param_2 == param_2[1]) {
    uVar8 = 0;
  }
  else {
    lVar11 = *param_1;
    lVar7 = param_1[1];
    if (1 < (ulong)((lVar7 - lVar11 >> 3) * -0x5555555555555555)) {
      uVar8 = 1;
      do {
        plVar9 = (long *)(lVar11 + uVar8 * 0x18);
        uVar10 = plVar9[1] - *plVar9;
        if (uVar10 == 0) {
          this = (ControllerAction *)0x0;
          pCVar6 = (ControllerAction *)0x0;
        }
        else {
          if ((long)uVar10 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          this = operator_new(uVar10);
          __n = plVar9[1] - *plVar9;
          pCVar6 = this;
          if (0 < (long)__n) {
            memcpy(this,(void *)*plVar9,__n);
            pCVar6 = this + __n;
          }
        }
        uVar10 = param_2[1] - *param_2;
        bVar2 = true;
        if ((0 < (int)(uVar10 >> 4)) && ((long)pCVar6 - (long)this != 0)) {
          uVar3 = ControllerAction::operator==(this,(ControllerAction *)*param_2);
          if ((uVar3 & 1) == 0) {
            lVar11 = 0x10;
            uVar3 = 1;
            do {
              bVar2 = false;
              if (((long)(uVar10 * 0x10000000) >> 0x20 <= (long)uVar3) ||
                 ((ulong)((long)pCVar6 - (long)this >> 4) <= uVar3)) goto LAB_0018c480;
              uVar4 = ControllerAction::operator==
                                (this + lVar11,(ControllerAction *)(*param_2 + lVar11));
              uVar3 = uVar3 + 1;
              lVar11 = lVar11 + 0x10;
            } while ((uVar4 & 1) == 0);
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        }
LAB_0018c480:
        if (this != (ControllerAction *)0x0) {
          operator_delete(this);
        }
        if (bVar2) goto LAB_0018c4d8;
        lVar11 = *param_1;
        lVar7 = param_1[1];
        uVar10 = (lVar7 - lVar11 >> 3) * -0x5555555555555555;
        uVar8 = uVar8 + 1;
      } while (uVar8 <= uVar10 && uVar10 - uVar8 != 0);
    }
    uVar8 = (ulong)((int)((ulong)(lVar7 - lVar11) >> 3) * -0x55555555 - 1);
  }
LAB_0018c4d8:
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8 & 0xffffffff;
}

