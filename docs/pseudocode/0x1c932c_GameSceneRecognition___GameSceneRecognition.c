
/* GameSceneRecognition::~GameSceneRecognition() */

void __thiscall GameSceneRecognition::~GameSceneRecognition(GameSceneRecognition *this)

{
  GameSceneRecognition GVar1;
  GameSceneRecognition *pGVar2;
  code *pcVar3;
  
  InfoCollector::~InfoCollector((InfoCollector *)(this + 0x538));
  std::mutex::~mutex((mutex *)(this + 0x50c));
  std::mutex::~mutex((mutex *)(this + 0x4e4));
  std::mutex::~mutex((mutex *)(this + 0x4bc));
  std::mutex::~mutex((mutex *)(this + 0x494));
  std::mutex::~mutex((mutex *)(this + 0x46c));
  std::mutex::~mutex((mutex *)(this + 0x444));
  std::mutex::~mutex((mutex *)(this + 0x41c));
  std::mutex::~mutex((mutex *)(this + 0x3f4));
  std::mutex::~mutex((mutex *)(this + 0x3cc));
  std::mutex::~mutex((mutex *)(this + 0x3a4));
  std::mutex::~mutex((mutex *)(this + 0x37c));
  std::mutex::~mutex((mutex *)(this + 0x354));
  std::mutex::~mutex((mutex *)(this + 0x32c));
  std::mutex::~mutex((mutex *)(this + 0x304));
  std::mutex::~mutex((mutex *)(this + 0x2dc));
  std::mutex::~mutex((mutex *)(this + 0x2b4));
  std::mutex::~mutex((mutex *)(this + 0x28c));
  std::mutex::~mutex((mutex *)(this + 0x264));
  std::mutex::~mutex((mutex *)(this + 0x23c));
  std::mutex::~mutex((mutex *)(this + 0x214));
  std::mutex::~mutex((mutex *)(this + 0x1ec));
  std::mutex::~mutex((mutex *)(this + 0x1c4));
  std::mutex::~mutex((mutex *)(this + 0x19c));
  std::mutex::~mutex((mutex *)(this + 0x174));
  pGVar2 = *(GameSceneRecognition **)(this + 0x160);
  if (this + 0x140 == pGVar2) {
    pcVar3 = *(code **)(*(long *)pGVar2 + 0x20);
  }
  else {
    if (pGVar2 == (GameSceneRecognition *)0x0) goto LAB_001c9430;
    pcVar3 = *(code **)(*(long *)pGVar2 + 0x28);
  }
  (*pcVar3)();
LAB_001c9430:
  if (((byte)this[0x98] & 1) != 0) {
    operator_delete(*(void **)(this + 0xa8));
  }
  std::mutex::~mutex((mutex *)(this + 0x60));
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x48)
             ,*(__tree_node **)(this + 0x50));
  if (((byte)this[0x30] & 1) == 0) {
    GVar1 = this[0x18];
  }
  else {
    operator_delete(*(void **)(this + 0x40));
    GVar1 = this[0x18];
  }
  if (((byte)GVar1 & 1) == 0) {
    GVar1 = *this;
  }
  else {
    operator_delete(*(void **)(this + 0x28));
    GVar1 = *this;
  }
  if (((byte)GVar1 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}

