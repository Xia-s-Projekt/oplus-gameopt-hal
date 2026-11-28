
/* SceneCenter::getSceneState(SCENETYPE) */

undefined4 __thiscall SceneCenter::getSceneState(SceneCenter *this,int param_2)

{
  SceneCenter *pSVar1;
  SceneCenter *pSVar2;
  SceneCenter *pSVar3;
  
  pSVar1 = *(SceneCenter **)(this + 0x160);
  if (pSVar1 != (SceneCenter *)0x0) {
    pSVar2 = this + 0x160;
    pSVar3 = pSVar1;
    do {
      if (param_2 <= *(int *)(pSVar3 + 0x1c)) {
        pSVar2 = pSVar3;
      }
      pSVar3 = *(SceneCenter **)(pSVar3 + (ulong)(*(int *)(pSVar3 + 0x1c) < param_2) * 8);
    } while (pSVar3 != (SceneCenter *)0x0);
    if ((pSVar2 != this + 0x160) && (*(int *)(pSVar2 + 0x1c) <= param_2)) {
      this = this + 0x160;
      do {
        if (param_2 < *(int *)(pSVar1 + 0x1c)) {
          pSVar2 = *(SceneCenter **)pSVar1;
          this = pSVar1;
        }
        else {
          if (param_2 <= *(int *)(pSVar1 + 0x1c)) break;
          this = pSVar1 + 8;
          pSVar2 = *(SceneCenter **)this;
        }
        pSVar1 = pSVar2;
      } while (pSVar1 != (SceneCenter *)0x0);
      return *(undefined4 *)(*(long *)this + 0x20);
    }
  }
  return 0xffffffff;
}

