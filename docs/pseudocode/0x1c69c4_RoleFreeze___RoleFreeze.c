
/* RoleFreeze::~RoleFreeze() */

void __thiscall RoleFreeze::~RoleFreeze(RoleFreeze *this)

{
  RoleFreeze *pRVar1;
  code *UNRECOVERED_JUMPTABLE;
  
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
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x20);
  }
  else {
    if (pRVar1 == (RoleFreeze *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6a44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

