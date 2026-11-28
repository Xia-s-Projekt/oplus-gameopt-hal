
/* SceneLoading::~SceneLoading() */

void __thiscall SceneLoading::~SceneLoading(SceneLoading *this)

{
  SceneLoading *pSVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__SceneLoading_001ed138;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pSVar1 = *(SceneLoading **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pSVar1) {
    pcVar2 = *(code **)(*(long *)pSVar1 + 0x20);
  }
  else {
    if (pSVar1 == (SceneLoading *)0x0) goto LAB_001c6620;
    pcVar2 = *(code **)(*(long *)pSVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c6620:
  operator_delete(this);
  return;
}

