
/* SystemContainer::getCurrentControlFreq(CONTROLTYPE) */

undefined8 __thiscall
SystemContainer::getCurrentControlFreq(SystemContainer *this,undefined4 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = ControllerBase::contains(*(ControllerBase **)(this + 0x28));
  if ((uVar1 & 1) != 0) {
    uVar2 = ControllerBase::freqVal(*(ControllerBase **)(this + 0x28),param_2);
    return uVar2;
  }
  return 0x7fffffff;
}

