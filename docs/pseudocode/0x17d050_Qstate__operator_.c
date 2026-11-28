
/* Qstate::TEMPNAMEPLACEHOLDERVALUE(Qstate&&) */

Qstate * __thiscall Qstate::operator=(Qstate *this,Qstate *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 8) = pvVar3;
    operator_delete(pvVar3);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  pvVar3 = *(void **)(this + 0x18);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x20) = pvVar3;
    operator_delete(pvVar3);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
  }
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  pvVar3 = *(void **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x40) = pvVar3;
    operator_delete(pvVar3);
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
  }
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  puVar1 = *(undefined8 **)(this + 0x58);
  *(undefined8 *)(this + 0x78) = 0;
  lVar5 = *(long *)(this + 0x60) - (long)puVar1;
  while (uVar2 = lVar5 >> 3, 2 < uVar2) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 0x58) + 8);
    *(undefined8 **)(this + 0x58) = puVar1;
    lVar5 = *(long *)(this + 0x60) - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar4 = 0x200;
  }
  else {
    if (uVar2 != 2) goto LAB_0017d188;
    uVar4 = 0x400;
  }
  *(undefined8 *)(this + 0x70) = uVar4;
LAB_0017d188:
  std::deque<int,std::allocator<int>>::shrink_to_fit
            ((deque<int,std::allocator<int>> *)(this + 0x50));
  std::__split_buffer<int*,std::allocator<int*>>::operator=
            ((__split_buffer<int*,std::allocator<int*>> *)(this + 0x50),
             (__split_buffer *)(param_1 + 0x50));
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  return this;
}

