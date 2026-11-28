
/* SysRecorder::ControlFreqRecorder::add(unsigned long) */

void __thiscall SysRecorder::ControlFreqRecorder::add(ControlFreqRecorder *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(this + 0xc);
  uVar3 = 0;
  if (*(long *)(this + 0x14) - lVar1 != 0) {
    uVar3 = (*(long *)(this + 0x14) - lVar1) * 0x40 - 1;
  }
  uVar2 = *(long *)(this + 0x2c) + *(long *)(this + 0x24);
  if (uVar3 == uVar2) {
    std::deque<unsigned_long,std::allocator<unsigned_long>>::__add_back_capacity
              ((deque<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
    lVar1 = *(long *)(this + 0xc);
    uVar2 = *(long *)(this + 0x24) + *(long *)(this + 0x2c);
  }
  *(ulong *)(*(long *)(lVar1 + (uVar2 >> 6 & 0x3fffffffffffff8)) + (uVar2 & 0x1ff) * 8) = param_1;
  lVar1 = *(long *)(this + 0x2c);
  uVar3 = lVar1 + 1;
  *(ulong *)(this + 0x2c) = uVar3;
  if ((ulong)(long)*(int *)this < uVar3) {
    uVar2 = *(ulong *)(this + 0x24);
    uVar3 = *(ulong *)(*(long *)((long)*(undefined8 **)(this + 0xc) +
                                (uVar2 >> 6 & 0x3fffffffffffff8)) + (uVar2 & 0x1ff) * 8);
    *(long *)(this + 0x2c) = lVar1;
    *(ulong *)(this + 0x24) = uVar2 + 1;
    if (0x3ff < uVar2 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0xc));
      *(long *)(this + 0xc) = *(long *)(this + 0xc) + 8;
      *(long *)(this + 0x24) = *(long *)(this + 0x24) + -0x200;
    }
  }
  else {
    uVar3 = 0;
  }
  GPA::listSort<unsigned_long>((list *)(this + 0x34),uVar3,param_1);
  return;
}

