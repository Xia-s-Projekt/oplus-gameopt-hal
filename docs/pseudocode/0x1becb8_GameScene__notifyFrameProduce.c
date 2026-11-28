
/* GameScene::notifyFrameProduce(unsigned long) */

void __thiscall GameScene::notifyFrameProduce(GameScene *this,ulong param_1)

{
  long lVar1;
  
  if ((this[0xc9] != (GameScene)0x0) && (lVar1 = *(long *)(this + 0x158), lVar1 != 0)) {
    *(undefined1 *)(lVar1 + 0x89) = 1;
    InfoCollector::newFrameProduce((InfoCollector *)(lVar1 + 0x538),param_1);
  }
  std::condition_variable::notify_all();
  return;
}

