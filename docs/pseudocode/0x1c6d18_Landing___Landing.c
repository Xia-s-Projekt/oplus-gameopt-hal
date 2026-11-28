
/* Landing::~Landing() */

void __thiscall Landing::~Landing(Landing *this)

{
  Landing *pLVar1;
  code *UNRECOVERED_JUMPTABLE;
  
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
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pLVar1 + 0x20);
  }
  else {
    if (pLVar1 == (Landing *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pLVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

