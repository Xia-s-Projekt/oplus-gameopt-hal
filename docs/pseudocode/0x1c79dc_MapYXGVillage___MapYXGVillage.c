
/* MapYXGVillage::~MapYXGVillage() */

void __thiscall MapYXGVillage::~MapYXGVillage(MapYXGVillage *this)

{
  MapYXGVillage *pMVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__MapYXGVillage_001ed6d8;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pMVar1 = *(MapYXGVillage **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pMVar1) {
    pcVar2 = *(code **)(*(long *)pMVar1 + 0x20);
  }
  else {
    if (pMVar1 == (MapYXGVillage *)0x0) goto LAB_001c7a58;
    pcVar2 = *(code **)(*(long *)pMVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c7a58:
  operator_delete(this);
  return;
}

