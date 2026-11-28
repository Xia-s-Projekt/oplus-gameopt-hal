
/* Controller::changeLevel(int) */

void __thiscall Controller::changeLevel(Controller *this,int param_1)

{
  undefined8 *puVar1;
  
  if (*(int *)(this + 0xc0) <= param_1) {
    param_1 = *(int *)(this + 0xc0);
  }
  if (param_1 <= *(int *)(this + 0xc4)) {
    param_1 = *(int *)(this + 0xc4);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 0x10) + (long)param_1 * 8);
  if ((ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3) <= (ulong)(long)param_1) {
    puVar1 = (undefined8 *)(*(long *)(this + 0x18) + -8);
  }
  *(int *)this = param_1;
  *(undefined8 *)(this + 8) = *puVar1;
  return;
}

