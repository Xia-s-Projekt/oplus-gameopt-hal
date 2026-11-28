
/* FrameBudget::addFrameInterval(int, long) */

bool __thiscall FrameBudget::addFrameInterval(FrameBudget *this,int param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  std::recursive_mutex::lock();
  uVar5 = *(ulong *)(this + 0x50);
  if (uVar5 == 0) {
    std::deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>>::__add_front_capacity
              ((deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>> *)(this + 0x30));
    uVar5 = *(ulong *)(this + 0x50);
  }
  plVar1 = (long *)(*(long *)(this + 0x38) + (uVar5 >> 5 & 0x7fffffffffffff8));
  lVar7 = *plVar1;
  lVar6 = 0;
  if (*(long *)(this + 0x40) != *(long *)(this + 0x38)) {
    lVar6 = lVar7 + (uVar5 & 0xff) * 0x10;
  }
  if (lVar6 == lVar7) {
    lVar6 = plVar1[-1] + 0x1000;
  }
  *(ulong *)(lVar6 + -0x10) = (ulong)(uint)param_1;
  *(long *)(lVar6 + -8) = param_2;
  lVar6 = *(long *)(this + 0x50);
  lVar7 = *(long *)(this + 0x58);
  lVar8 = *(long *)(this + 0x60);
  iVar4 = *(int *)(this + 0x68) + 1;
  *(long *)(this + 0x50) = lVar6 + -1;
  *(long *)(this + 0x58) = lVar7 + 1;
  iVar2 = *(int *)this;
  *(int *)(this + 0x68) = iVar4;
  *(long *)(this + 0x60) = lVar8 + param_2;
  iVar10 = (int)(lVar7 + 1);
  if ((lVar7 != -1) && (iVar2 < iVar10)) {
    uVar5 = lVar7 + lVar6 + -1;
    lVar9 = *(long *)(*(long *)(*(long *)(this + 0x38) + (uVar5 >> 5 & 0x7fffffffffffff8)) +
                      (uVar5 & 0xff) * 0x10 + 8);
    lVar3 = *(long *)(this + 0x40) - *(long *)(this + 0x38);
    lVar6 = 0;
    if (lVar3 != 0) {
      lVar6 = lVar3 * 0x20 + -1;
    }
    *(long *)(this + 0x58) = lVar7;
    *(long *)(this + 0x60) = (lVar8 + param_2) - lVar9;
    if (0x1ff < lVar6 - uVar5) {
      operator_delete(*(void **)(*(long *)(this + 0x40) + -8));
      iVar4 = *(int *)(this + 0x68);
      *(long *)(this + 0x40) = *(long *)(this + 0x40) + -8;
    }
    *(int *)(this + 0x68) = iVar4 + -1;
  }
  std::recursive_mutex::unlock();
  return iVar2 < iVar10;
}

