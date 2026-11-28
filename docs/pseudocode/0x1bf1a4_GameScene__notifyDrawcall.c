
/* GameScene::notifyDrawcall(int, int) */

void __thiscall GameScene::notifyDrawcall(GameScene *this,int param_1,int param_2)

{
  if (*(long *)(this + 0x158) != 0) {
    InfoCollector::updateDrawCall((InfoCollector *)(*(long *)(this + 0x158) + 0x538),param_1);
    return;
  }
  if (DAT_001f0800 < 3) {
    return;
  }
  __android_log_print(3,"gameoptHal",&DAT_001089cc,param_2);
  return;
}

