
/* FierceBattle::~FierceBattle() */

void __thiscall FierceBattle::~FierceBattle(FierceBattle *this)

{
  FierceBattle *pFVar1;
  code *UNRECOVERED_JUMPTABLE;
  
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
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pFVar1 + 0x20);
  }
  else {
    if (pFVar1 == (FierceBattle *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pFVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

