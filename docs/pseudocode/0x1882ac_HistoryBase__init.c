
/* HistoryBase::init() */

void __thiscall HistoryBase::init(HistoryBase *this)

{
  long lVar1;
  HistoryBase *pHVar2;
  HistoryBase *pHVar3;
  
  if (*(long *)(this + 0x88) != 0) {
    lVar1 = *(long *)(this + 0x78);
    pHVar2 = *(HistoryBase **)(this + 0x80);
    *(undefined8 *)(*(long *)pHVar2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)pHVar2;
    *(undefined8 *)(this + 0x88) = 0;
    while (pHVar2 != this + 0x78) {
      pHVar3 = *(HistoryBase **)(pHVar2 + 8);
      operator_delete(pHVar2);
      pHVar2 = pHVar3;
    }
  }
  this[0x68] = (HistoryBase)0x0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 8) = 8;
  return;
}

