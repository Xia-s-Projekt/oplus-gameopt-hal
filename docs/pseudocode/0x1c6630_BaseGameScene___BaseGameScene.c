
/* BaseGameScene::~BaseGameScene() */

void __thiscall BaseGameScene::~BaseGameScene(BaseGameScene *this)

{
  BaseGameScene *pBVar1;
  
  pBVar1 = *(BaseGameScene **)(this + 0x30);
  *(undefined ***)this = &PTR__BaseGameScene_001ed050;
  if (this + 0x10 == pBVar1) {
                    /* WARNING: Could not recover jumptable at 0x001c6668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pBVar1 + 0x20))();
    return;
  }
  if (pBVar1 != (BaseGameScene *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001c665c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pBVar1 + 0x28))();
    return;
  }
  return;
}

