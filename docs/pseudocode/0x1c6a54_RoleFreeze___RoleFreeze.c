
/* RoleFreeze::~RoleFreeze() */

void __thiscall RoleFreeze::~RoleFreeze(RoleFreeze *this)

{
  RoleFreeze *pRVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__RoleFreeze_001ed278;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pRVar1 = *(RoleFreeze **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pRVar1) {
    pcVar2 = *(code **)(*(long *)pRVar1 + 0x20);
  }
  else {
    if (pRVar1 == (RoleFreeze *)0x0) goto LAB_001c6ad0;
    pcVar2 = *(code **)(*(long *)pRVar1 + 0x28);
  }
  (*pcVar2)();
LAB_001c6ad0:
  operator_delete(this);
  return;
}

