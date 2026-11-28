
/* HistoryBase::run(int) */

int __thiscall HistoryBase::run(HistoryBase *this,int param_1)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  list *plVar9;
  
  std::mutex::lock();
  uVar1 = Predictor::addData((Predictor *)this,param_1);
  plVar9 = (list *)(this + 0x78);
  *(uint *)(this + 0x6c) =
       (*(int *)(this + 0x6c) + param_1) - (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
  if (*(long *)(this + 0x88) == 0) {
    plVar2 = operator_new(0x18);
    *(int *)(plVar2 + 2) = param_1;
    lVar4 = *(long *)(this + 0x78);
    *plVar2 = lVar4;
    plVar2[1] = (long)plVar9;
    *(long **)(lVar4 + 8) = plVar2;
    *(long **)(this + 0x78) = plVar2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + 1;
    iVar7 = (int)plVar2[2];
    goto LAB_00188438;
  }
  GPA::listSort<int>(plVar9,uVar1,param_1);
  if (this[0x68] != (HistoryBase)0x0) {
    uVar5 = *(long *)(this + 0x88) - 1U >> 1;
    lVar4 = *(long *)(this + 0x80);
    if (uVar5 != 0) {
      lVar6 = uVar5 + 1;
      do {
        lVar4 = *(long *)(lVar4 + 8);
        lVar6 = lVar6 + -1;
      } while (1 < lVar6);
    }
    iVar7 = (int)((float)*(int *)(lVar4 + 0x10) * 0.9);
    goto LAB_00188438;
  }
  iVar7 = *(int *)(this + 0x70);
  if (iVar7 == 2) {
    uVar5 = *(long *)(this + 0x88) - 1U >> 1;
    lVar4 = *(long *)(this + 0x80);
    if (uVar5 != 0) {
      lVar6 = uVar5 + 1;
      do {
        lVar4 = *(long *)(lVar4 + 8);
        lVar6 = lVar6 + -1;
      } while (1 < lVar6);
    }
    iVar3 = (int)((float)*(int *)(lVar4 + 0x10) * 1.1);
    iVar7 = param_1;
    if (param_1 <= iVar3) {
      iVar7 = iVar3;
    }
    goto LAB_00188438;
  }
  if (iVar7 == 1) {
    iVar7 = (int)((float)param_1 * 1.1);
    if ((int)((float)param_1 * 1.1) <= *(int *)(*(long *)plVar9 + 0x10)) {
      iVar7 = *(int *)(*(long *)plVar9 + 0x10);
    }
    goto LAB_00188438;
  }
  if (iVar7 == 0) {
    iVar3 = *(int *)(*(long *)plVar9 + 0x10);
    iVar8 = (int)((float)param_1 * 1.2);
    iVar7 = iVar8;
    if ((iVar3 != param_1) && (iVar7 = iVar3, iVar8 <= iVar3)) {
      iVar7 = iVar8;
    }
    goto LAB_00188438;
  }
  if (*(int *)(this + 0x74) == 2) {
LAB_00188534:
    iVar7 = *(int *)(*(long *)plVar9 + 0x10);
    if (-1 < *(int *)(*(long *)plVar9 + 0x10)) goto LAB_00188438;
  }
  else if (*(int *)(this + 0x74) == 1) {
    plVar9 = (list *)(this + 0x80);
    goto LAB_00188534;
  }
  uVar5 = *(long *)(this + 0x88) - 1U >> 1;
  lVar4 = *(long *)(this + 0x80);
  if (uVar5 != 0) {
    lVar6 = uVar5 + 1;
    do {
      lVar4 = *(long *)(lVar4 + 8);
      lVar6 = lVar6 + -1;
    } while (1 < lVar6);
  }
  iVar7 = *(int *)(lVar4 + 0x10);
LAB_00188438:
  std::mutex::unlock();
  return iVar7;
}

