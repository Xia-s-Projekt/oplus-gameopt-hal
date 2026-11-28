
/* Qlearning::destroy() */

void __thiscall Qlearning::destroy(Qlearning *this)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar3 = *(undefined8 **)(this + 0x1f0);
  *(undefined2 *)(this + 0x19) = 0x100;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined2 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  lVar4 = *(long *)(this + 0x1f8) - (long)puVar3;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(this + 0x1f0) + 8);
    *(undefined8 **)(this + 0x1f0) = puVar3;
    lVar4 = *(long *)(this + 0x1f8) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar2 = 0x200;
LAB_0017b66c:
    *(undefined8 *)(this + 0x208) = uVar2;
  }
  else if (uVar1 == 2) {
    uVar2 = 0x400;
    goto LAB_0017b66c;
  }
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x218));
  puVar3 = *(undefined8 **)(this + 0x250);
  *(undefined8 *)(this + 0x270) = 0;
  lVar4 = *(long *)(this + 600) - (long)puVar3;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(this + 0x250) + 8);
    *(undefined8 **)(this + 0x250) = puVar3;
    lVar4 = *(long *)(this + 600) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar2 = 0x200;
LAB_0017b6d8:
    *(undefined8 *)(this + 0x268) = uVar2;
  }
  else if (uVar1 == 2) {
    uVar2 = 0x400;
    goto LAB_0017b6d8;
  }
  puVar3 = *(undefined8 **)(this + 0x280);
  *(undefined8 *)(this + 0x2a0) = 0;
  lVar4 = *(long *)(this + 0x288) - (long)puVar3;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    operator_delete((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(this + 0x280) + 8);
    *(undefined8 **)(this + 0x280) = puVar3;
    lVar4 = *(long *)(this + 0x288) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar2 = 0x200;
  }
  else {
    if (uVar1 != 2) goto LAB_0017b740;
    uVar2 = 0x400;
  }
  *(undefined8 *)(this + 0x298) = uVar2;
LAB_0017b740:
  *(undefined8 *)(this + 0x1d8) = *(undefined8 *)(this + 0x1d0);
  std::
  __tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
  ::destroy((__tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
             *)(this + 0x1b8),*(__tree_node **)(this + 0x1c0));
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(Qlearning **)(this + 0x1b8) = this + 0x1c0;
                    /* WARNING: Could not recover jumptable at 0x0017b774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x70))(this);
  return;
}

