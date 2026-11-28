
/* HistoryBase::setFrameLoss(bool, bool, bool) */

void __thiscall HistoryBase::setFrameLoss(HistoryBase *this,bool param_1,bool param_2,bool param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  if (!param_2) {
    uVar2 = 3;
  }
  if (param_1) {
    uVar2 = 1;
  }
  uVar1 = 0;
  if (!param_1 || !param_2) {
    uVar1 = uVar2;
  }
  *(undefined4 *)(this + 0x70) = uVar1;
  this[0x68] = (HistoryBase)param_3;
  return;
}

