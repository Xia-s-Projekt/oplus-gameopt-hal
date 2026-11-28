
/* ControllerBase::contains(CONTROLTYPE) */

bool __thiscall ControllerBase::contains(ControllerBase *this,int param_2)

{
  ControllerBase *pCVar1;
  ControllerBase *pCVar2;
  
  this = this + 8;
  pCVar2 = *(ControllerBase **)this;
  pCVar1 = this;
  if (pCVar2 != (ControllerBase *)0x0) {
    do {
      if (param_2 <= *(int *)(pCVar2 + 0x20)) {
        pCVar1 = pCVar2;
      }
      pCVar2 = *(ControllerBase **)(pCVar2 + (ulong)(*(int *)(pCVar2 + 0x20) < param_2) * 8);
    } while (pCVar2 != (ControllerBase *)0x0);
    if ((pCVar1 != this) && (*(int *)(pCVar1 + 0x20) <= param_2)) goto LAB_0018db10;
  }
  pCVar1 = this;
LAB_0018db10:
  return pCVar1 != this;
}

