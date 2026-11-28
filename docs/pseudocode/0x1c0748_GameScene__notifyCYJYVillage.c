
/* GameScene::notifyCYJYVillage() */

void __thiscall GameScene::notifyCYJYVillage(GameScene *this)

{
  ulong uVar1;
  long lVar2;
  GameSceneRecognition *pGVar3;
  
  lVar2 = *(long *)(this + 0x158);
  if (lVar2 != 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x426);
    }
    *(undefined4 *)(lVar2 + 0x94) = 0x426;
    pGVar3 = *(GameSceneRecognition **)(this + 0x158);
    std::mutex::lock();
    uVar1 = std::mutex::try_lock();
    if ((uVar1 & 1) != 0) {
      GameSceneRecognition::doRecognize(pGVar3,0x15,0x426);
      std::mutex::unlock();
    }
    std::mutex::unlock();
    return;
  }
  return;
}

