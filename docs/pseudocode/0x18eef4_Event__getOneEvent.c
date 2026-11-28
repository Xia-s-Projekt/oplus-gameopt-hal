
/* Event::getOneEvent() */

undefined4 __thiscall Event::getOneEvent(Event *this)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if (*(long *)(this + 0x28) == 0) {
    uVar2 = 0x12;
  }
  else {
    uVar1 = *(ulong *)(this + 0x20);
    uVar2 = *(undefined4 *)
             (*(long *)((long)*(undefined8 **)(this + 8) + (uVar1 >> 7 & 0x1fffffffffffff8)) +
             (uVar1 & 0x3ff) * 4);
    *(ulong *)(this + 0x20) = uVar1 + 1;
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
    if (0x7ff < uVar1 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 8));
      *(long *)(this + 8) = *(long *)(this + 8) + 8;
      *(long *)(this + 0x20) = *(long *)(this + 0x20) + -0x400;
    }
  }
  return uVar2;
}

