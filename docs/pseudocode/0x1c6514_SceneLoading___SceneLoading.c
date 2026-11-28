
/* SceneLoading::~SceneLoading() */

void __thiscall SceneLoading::~SceneLoading(SceneLoading *this)

{
  SceneLoading *pSVar1;
  code *UNRECOVERED_JUMPTABLE;
  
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
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pSVar1 + 0x20);
  }
  else {
    if (pSVar1 == (SceneLoading *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pSVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001c6594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

