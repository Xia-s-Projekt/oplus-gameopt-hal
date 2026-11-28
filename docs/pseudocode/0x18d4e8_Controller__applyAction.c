
/* Controller::applyAction(ControllerAction&) */

void __thiscall Controller::applyAction(Controller *this,ControllerAction *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 8);
  iVar1 = *(int *)(param_1 + 4) + *(int *)this;
  if (*(int *)(this + 0xc0) <= *(int *)(param_1 + 4) + *(int *)this) {
    iVar1 = *(int *)(this + 0xc0);
  }
  if (iVar1 <= *(int *)(this + 0xc4)) {
    iVar1 = *(int *)(this + 0xc4);
  }
  puVar2 = (undefined8 *)(*(long *)(this + 0x10) + (long)iVar1 * 8);
  if ((ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3) <= (ulong)(long)iVar1) {
    puVar2 = (undefined8 *)(*(long *)(this + 0x18) + -8);
  }
  *(int *)this = iVar1;
  *(undefined8 *)(this + 8) = *puVar2;
  this[0xd9] = (Controller)0x1;
  return;
}

