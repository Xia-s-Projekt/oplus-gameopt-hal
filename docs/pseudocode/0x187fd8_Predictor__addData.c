
/* Predictor::addData(int) */

undefined4 __thiscall Predictor::addData(Predictor *this,int param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  lVar1 = *(long *)(this + 0x18);
  uVar3 = 0;
  if (*(long *)(this + 0x20) - lVar1 != 0) {
    uVar3 = (*(long *)(this + 0x20) - lVar1) * 0x80 - 1;
  }
  uVar2 = *(long *)(this + 0x38) + *(long *)(this + 0x30);
  if (uVar3 == uVar2) {
    std::deque<int,std::allocator<int>>::__add_back_capacity
              ((deque<int,std::allocator<int>> *)(this + 0x10));
    lVar1 = *(long *)(this + 0x18);
    uVar2 = *(long *)(this + 0x30) + *(long *)(this + 0x38);
  }
  *(int *)(*(long *)(lVar1 + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4) = param_1;
  lVar1 = *(long *)(this + 0x38);
  uVar3 = lVar1 + 1;
  *(ulong *)(this + 0x38) = uVar3;
  if ((ulong)(long)*(int *)(this + 8) < uVar3) {
    uVar3 = *(ulong *)(this + 0x30);
    uVar4 = *(undefined4 *)
             (*(long *)((long)*(undefined8 **)(this + 0x18) + (uVar3 >> 7 & 0x1fffffffffffff8)) +
             (uVar3 & 0x3ff) * 4);
    *(ulong *)(this + 0x30) = uVar3 + 1;
    *(long *)(this + 0x38) = lVar1;
    if (0x7ff < uVar3 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0x18));
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 8;
      *(long *)(this + 0x30) = *(long *)(this + 0x30) + -0x400;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

