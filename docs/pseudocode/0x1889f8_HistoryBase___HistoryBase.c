
/* HistoryBase::~HistoryBase() */

void __thiscall HistoryBase::~HistoryBase(HistoryBase *this)

{
  long lVar1;
  HistoryBase *pHVar2;
  HistoryBase *pHVar3;
  
  *(undefined ***)this = &PTR__HistoryBase_001ec610;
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
  *(undefined ***)this = &PTR__Predictor_001ec590;
  std::mutex::~mutex((mutex *)(this + 0x40));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x10));
  operator_delete(this);
  return;
}

