
/* Event::reset() */

void __thiscall Event::reset(Event *this)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  Event *pEVar5;
  
  puVar1 = *(undefined8 **)(this + 8);
  *(undefined8 *)(this + 0x28) = 0;
  lVar4 = *(long *)(this + 0x10) - (long)puVar1;
  while (uVar2 = lVar4 >> 3, 2 < uVar2) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar4 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar3 = 0x200;
  }
  else {
    if (uVar2 != 2) goto LAB_0018e9a4;
    uVar3 = 0x400;
  }
  *(undefined8 *)(this + 0x20) = uVar3;
LAB_0018e9a4:
  pEVar5 = this + 0x38;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x30),*(__tree_node **)pEVar5);
  *(Event **)(this + 0x30) = pEVar5;
  *(undefined8 *)pEVar5 = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x48),*(__tree_node **)(this + 0x50));
  *(Event **)(this + 0x48) = this + 0x50;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  return;
}

