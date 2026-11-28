
/* Controller::applyAction(unsigned long) */

void __thiscall Controller::applyAction(Controller *this,ulong param_1)

{
  *(ulong *)(this + 0xb8) = *(ulong *)(this + 8);
  if (*(ulong *)(*(long *)(this + 0x18) + -8) <= param_1) {
    param_1 = *(ulong *)(*(long *)(this + 0x18) + -8);
  }
  if (param_1 <= **(ulong **)(this + 0x10)) {
    param_1 = **(ulong **)(this + 0x10);
  }
  if (param_1 != *(ulong *)(this + 8)) {
    *(ulong *)(this + 8) = param_1;
    this[0xd9] = (Controller)0x1;
  }
  return;
}

