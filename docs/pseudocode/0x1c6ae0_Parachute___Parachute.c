
/* Parachute::~Parachute() */

void __thiscall Parachute::~Parachute(Parachute *this)

{
  Parachute *pPVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR__Parachute_001ed2c8;
  if (((byte)this[0x168] & 1) != 0) {
    operator_delete(*(void **)(this + 0x178));
  }
  SceneStrategy::~SceneStrategy((SceneStrategy *)(this + 0x58));
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  pPVar1 = *(Parachute **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pPVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pPVar1 + 0x20);
  }
  else {
    if (pPVar1 == (Parachute *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pPVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

