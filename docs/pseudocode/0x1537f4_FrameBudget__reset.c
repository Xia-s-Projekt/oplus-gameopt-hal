
/* FrameBudget::reset() */

void __thiscall FrameBudget::reset(FrameBudget *this)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  std::recursive_mutex::lock();
  puVar1 = *(undefined8 **)(this + 0x38);
  *(undefined8 *)(this + 0x58) = 0;
  lVar4 = *(long *)(this + 0x40) - (long)puVar1;
  while (uVar2 = lVar4 >> 3, 2 < uVar2) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 0x38) + 8);
    *(undefined8 **)(this + 0x38) = puVar1;
    lVar4 = *(long *)(this + 0x40) - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar3 = 0x80;
  }
  else {
    if (uVar2 != 2) goto LAB_0015386c;
    uVar3 = 0x100;
  }
  *(undefined8 *)(this + 0x50) = uVar3;
LAB_0015386c:
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  this[0x20] = (FrameBudget)0x0;
  std::recursive_mutex::unlock();
  return;
}

