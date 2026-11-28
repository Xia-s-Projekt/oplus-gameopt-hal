
/* GameSceneStrategy::~GameSceneStrategy() */

void __thiscall GameSceneStrategy::~GameSceneStrategy(GameSceneStrategy *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x18);
  *(undefined ***)this = &PTR__GameSceneStrategy_001ee3d8;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x20) = pvVar1;
    operator_delete(pvVar1);
  }
  BaseStrategy::~BaseStrategy((BaseStrategy *)this);
  operator_delete(this);
  return;
}

