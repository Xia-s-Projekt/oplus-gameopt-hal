
/* GameStart::~GameStart() */

void __thiscall GameStart::~GameStart(GameStart *this)

{
  GameStart *pGVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR__GameStart_001ed818;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pGVar1 = *(GameStart **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pGVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pGVar1 + 0x20);
  }
  else {
    if (pGVar1 == (GameStart *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pGVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c7e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

