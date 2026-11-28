
/* Landing::~Landing() */

void __thiscall Landing::~Landing(Landing *this)

{
  Landing *pLVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__Landing_001ed368;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pLVar1 = *(Landing **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pLVar1) {
    pcVar2 = *(code **)(*(long *)pLVar1 + 0x20);
  }
  else {
    if (pLVar1 == (Landing *)0x0) goto LAB_001c6e24;
    pcVar2 = *(code **)(*(long *)pLVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c6e24:
  operator_delete(this);
  return;
}

