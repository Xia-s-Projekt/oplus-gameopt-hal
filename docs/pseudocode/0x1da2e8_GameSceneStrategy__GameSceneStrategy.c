
/* GameSceneStrategy::GameSceneStrategy(std::shared_ptr<BaseStrategy>) */

void __thiscall GameSceneStrategy::GameSceneStrategy(GameSceneStrategy *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  BaseStrategy::BaseStrategy((BaseStrategy *)this);
  *(undefined ***)this = &PTR__GameSceneStrategy_001ee3d8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 8) = uVar1;
  *(long *)(this + 0x10) = lVar2;
  if (plVar3 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar3[1];
    plVar3[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}

