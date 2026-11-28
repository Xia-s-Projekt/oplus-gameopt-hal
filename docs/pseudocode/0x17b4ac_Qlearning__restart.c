
/* Qlearning::restart() */

void __thiscall Qlearning::restart(Qlearning *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar2 = *(undefined8 **)(this + 0x250);
  *(undefined8 *)(this + 0x270) = 0;
  lVar4 = *(long *)(this + 600) - (long)puVar2;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(this + 0x250) + 8);
    *(undefined8 **)(this + 0x250) = puVar2;
    lVar4 = *(long *)(this + 600) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x200;
LAB_0017b51c:
    *(undefined8 *)(this + 0x268) = uVar3;
  }
  else if (uVar1 == 2) {
    uVar3 = 0x400;
    goto LAB_0017b51c;
  }
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x218));
  puVar2 = *(undefined8 **)(this + 0x280);
  *(undefined8 *)(this + 0x2a0) = 0;
  lVar4 = *(long *)(this + 0x288) - (long)puVar2;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(this + 0x280) + 8);
    *(undefined8 **)(this + 0x280) = puVar2;
    lVar4 = *(long *)(this + 0x288) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x200;
  }
  else {
    if (uVar1 != 2) goto LAB_0017b58c;
    uVar3 = 0x400;
  }
  *(undefined8 *)(this + 0x298) = uVar3;
LAB_0017b58c:
  puVar2 = *(undefined8 **)(this + 0x1f0);
  *(undefined8 *)(this + 0x210) = 0;
  lVar4 = *(long *)(this + 0x1f8) - (long)puVar2;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(this + 0x1f0) + 8);
    *(undefined8 **)(this + 0x1f0) = puVar2;
    lVar4 = *(long *)(this + 0x1f8) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x200;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar3 = 0x400;
  }
  *(undefined8 *)(this + 0x208) = uVar3;
  return;
}

