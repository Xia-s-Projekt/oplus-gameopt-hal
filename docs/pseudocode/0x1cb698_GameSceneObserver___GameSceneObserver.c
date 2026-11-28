
/* GameSceneObserver::~GameSceneObserver() */

void __thiscall GameSceneObserver::~GameSceneObserver(GameSceneObserver *this)

{
  releaseSceneMonitor(this);
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x18),
             *(__tree_node **)(this + 0x20));
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}

