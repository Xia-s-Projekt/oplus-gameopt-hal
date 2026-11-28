
/* ControllerBase::releaseControl() */

void __thiscall ControllerBase::releaseControl(ControllerBase *this)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  ControllerBase *pCVar4;
  long lVar5;
  ControllerBase *pCVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pCVar6 = *(ControllerBase **)this;
  while( true ) {
    if (pCVar6 == this + 8) {
      if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    local_3c = *(undefined4 *)(*(long *)(pCVar6 + 0x28) + 200);
    plVar3 = *(long **)(*(long *)(pCVar6 + 0x28) + 0x80);
    if (plVar3 == (long *)0x0) break;
    (**(code **)(*plVar3 + 0x30))(plVar3,&local_3c);
    pCVar4 = *(ControllerBase **)(pCVar6 + 8);
    if (*(ControllerBase **)(pCVar6 + 8) == (ControllerBase *)0x0) {
      pCVar4 = pCVar6 + 0x10;
      bVar2 = *(ControllerBase **)*(ControllerBase **)pCVar4 != pCVar6;
      pCVar6 = *(ControllerBase **)pCVar4;
      if (bVar2) {
        do {
          lVar5 = *(long *)pCVar4;
          pCVar4 = (ControllerBase *)(lVar5 + 0x10);
          pCVar6 = *(ControllerBase **)pCVar4;
        } while (*(long *)pCVar6 != lVar5);
      }
    }
    else {
      do {
        pCVar6 = pCVar4;
        pCVar4 = *(ControllerBase **)pCVar6;
      } while (*(ControllerBase **)pCVar6 != (ControllerBase *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

