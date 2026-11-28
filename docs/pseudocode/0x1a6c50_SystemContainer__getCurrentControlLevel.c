
/* SystemContainer::getCurrentControlLevel(CONTROLTYPE) */

undefined8 __thiscall
SystemContainer::getCurrentControlLevel(SystemContainer *this,undefined4 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = ControllerBase::contains(*(ControllerBase **)(this + 0x28));
  if ((uVar1 & 1) != 0) {
    uVar2 = ControllerBase::freqLevel(*(ControllerBase **)(this + 0x28),param_2);
    return uVar2;
  }
  return 0xffffffff;
}

