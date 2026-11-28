
/* Drive::~Drive() */

void __thiscall Drive::~Drive(Drive *this)

{
  Drive *pDVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR__Drive_001ed318;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pDVar1 = *(Drive **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pDVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x20);
  }
  else {
    if (pDVar1 == (Drive *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pDVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

