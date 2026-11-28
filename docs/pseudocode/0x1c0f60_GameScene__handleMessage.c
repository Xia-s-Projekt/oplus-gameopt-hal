
/* GameScene::handleMessage(GameMessage const&) */

void __thiscall GameScene::handleMessage(GameScene *this,GameMessage *param_1)

{
  uint uVar1;
  
  if ((this[200] != (GameScene)0x0) && (*(int *)param_1 == 600)) {
    uVar1 = *(uint *)(param_1 + 4);
    if (0x17 < uVar1) {
      uVar1 = 9;
    }
    notifyGameScene(this,uVar1);
    return;
  }
  return;
}

