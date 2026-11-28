
/* Tuanzhan::~Tuanzhan() */

void __thiscall Tuanzhan::~Tuanzhan(Tuanzhan *this)

{
  Tuanzhan *pTVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__Tuanzhan_001ed1d8;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pTVar1 = *(Tuanzhan **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (Tuanzhan *)0x0) goto LAB_001c6898;
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c6898:
  operator_delete(this);
  return;
}

