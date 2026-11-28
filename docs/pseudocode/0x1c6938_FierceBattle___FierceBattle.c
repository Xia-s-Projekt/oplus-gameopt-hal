
/* FierceBattle::~FierceBattle() */

void __thiscall FierceBattle::~FierceBattle(FierceBattle *this)

{
  FierceBattle *pFVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__FierceBattle_001ed228;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pFVar1 = *(FierceBattle **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pFVar1) {
    pcVar2 = *(code **)(*(long *)pFVar1 + 0x20);
  }
  else {
    if (pFVar1 == (FierceBattle *)0x0) goto LAB_001c69b4;
    pcVar2 = *(code **)(*(long *)pFVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c69b4:
  operator_delete(this);
  return;
}

