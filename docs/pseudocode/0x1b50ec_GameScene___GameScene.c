
/* GameScene::~GameScene() */

void __thiscall GameScene::~GameScene(GameScene *this)

{
  ~GameScene(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x220));
  operator_delete(this);
  return;
}

