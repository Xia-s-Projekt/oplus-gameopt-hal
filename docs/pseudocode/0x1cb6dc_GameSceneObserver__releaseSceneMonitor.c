
/* GameSceneObserver::releaseSceneMonitor() */

void __thiscall GameSceneObserver::releaseSceneMonitor(GameSceneObserver *this)

{
  int iVar1;
  bool bVar2;
  GameSceneCenter *pGVar3;
  GameSceneObserver *pGVar4;
  long lVar5;
  GameSceneObserver *pGVar6;
  
  pGVar6 = *(GameSceneObserver **)(this + 0x18);
  while (pGVar6 != this + 0x20) {
    iVar1 = *(int *)(pGVar6 + 0x1c);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
    if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
      pGVar3 = operator_new(0x58);
      GameSceneCenter::GameSceneCenter(pGVar3);
      DAT_001f0e58 = pGVar3;
    }
    pGVar3 = DAT_001f0e58;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
    GameSceneCenter::unregisterCallback(pGVar3,iVar1,(string *)this);
    pGVar4 = *(GameSceneObserver **)(pGVar6 + 8);
    if (*(GameSceneObserver **)(pGVar6 + 8) == (GameSceneObserver *)0x0) {
      pGVar4 = pGVar6 + 0x10;
      bVar2 = *(GameSceneObserver **)*(GameSceneObserver **)pGVar4 != pGVar6;
      pGVar6 = *(GameSceneObserver **)pGVar4;
      if (bVar2) {
        do {
          lVar5 = *(long *)pGVar4;
          pGVar4 = (GameSceneObserver *)(lVar5 + 0x10);
          pGVar6 = *(GameSceneObserver **)pGVar4;
        } while (*(long *)pGVar6 != lVar5);
      }
    }
    else {
      do {
        pGVar6 = pGVar4;
        pGVar4 = *(GameSceneObserver **)pGVar6;
      } while (*(GameSceneObserver **)pGVar6 != (GameSceneObserver *)0x0);
    }
  }
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x18),
             *(__tree_node **)(this + 0x20));
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(GameSceneObserver **)(this + 0x18) = this + 0x20;
  return;
}

