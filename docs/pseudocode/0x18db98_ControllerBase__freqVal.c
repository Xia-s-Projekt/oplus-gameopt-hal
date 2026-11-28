
/* ControllerBase::freqVal(CONTROLTYPE) */

undefined8 __thiscall ControllerBase::freqVal(ControllerBase *this,int param_2)

{
  bool bVar1;
  ControllerBase *pCVar2;
  ControllerBase *pCVar3;
  long lVar4;
  
  pCVar2 = *(ControllerBase **)this;
  while( true ) {
    if (pCVar2 == this + 8) {
      return 0;
    }
    if (*(int *)(pCVar2 + 0x20) == param_2) break;
    pCVar3 = *(ControllerBase **)(pCVar2 + 8);
    if (*(ControllerBase **)(pCVar2 + 8) == (ControllerBase *)0x0) {
      pCVar3 = pCVar2 + 0x10;
      bVar1 = *(ControllerBase **)*(ControllerBase **)pCVar3 != pCVar2;
      pCVar2 = *(ControllerBase **)pCVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pCVar3;
          pCVar3 = (ControllerBase *)(lVar4 + 0x10);
          pCVar2 = *(ControllerBase **)pCVar3;
        } while (*(long *)pCVar2 != lVar4);
      }
    }
    else {
      do {
        pCVar2 = pCVar3;
        pCVar3 = *(ControllerBase **)pCVar2;
      } while (*(ControllerBase **)pCVar2 != (ControllerBase *)0x0);
    }
  }
  return *(undefined8 *)(*(long *)(pCVar2 + 0x28) + 8);
}

