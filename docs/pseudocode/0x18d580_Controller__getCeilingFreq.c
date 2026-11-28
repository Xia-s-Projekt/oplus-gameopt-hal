
/* Controller::getCeilingFreq() */

undefined8 __thiscall Controller::getCeilingFreq(Controller *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0xc0) * 8);
  if ((ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3) <=
      (ulong)(long)*(int *)(this + 0xc0)) {
    puVar1 = (undefined8 *)(*(long *)(this + 0x18) + -8);
  }
  return *puVar1;
}

