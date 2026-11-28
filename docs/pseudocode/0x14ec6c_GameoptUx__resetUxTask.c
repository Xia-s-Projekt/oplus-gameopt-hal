
/* GameoptUx::resetUxTask() */

void __thiscall GameoptUx::resetUxTask(GameoptUx *this)

{
  bool bVar1;
  pthread_mutex_t *ppVar2;
  GameoptUx *pGVar3;
  long lVar4;
  GameoptUx *pGVar5;
  
  pGVar5 = *(GameoptUx **)this;
  while (pGVar5 != this + 8) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a10);
    if (DAT_001f0a38 == (pthread_mutex_t *)0x0) {
      ppVar2 = operator_new(0x38);
      *(int *)((long)ppVar2 + 8) = 0;
      *(uint *)((long)ppVar2 + 0xc) = 0;
      ppVar2->__align = 0;
      (ppVar2->__data).__list.__prev = (__pthread_internal_list *)0x0;
      *(int *)((long)ppVar2 + 0x10) = 0;
      *(int *)((long)ppVar2 + 0x14) = 0;
      ppVar2[1].__align = 0;
      (ppVar2->__data).__list.__next = (__pthread_internal_list *)0x0;
      *(undefined8 *)((long)ppVar2 + 0x30) = 0;
      pthread_mutex_init(ppVar2,(pthread_mutexattr_t *)0x0);
      ppVar2[1].__align = 0;
      *(undefined8 *)((long)ppVar2 + 0x30) = 0;
      DAT_001f0a38 = ppVar2;
    }
    ppVar2 = DAT_001f0a38;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a10);
    PerformanceProxy::setKeyTask
              ((PerformanceProxy *)&ppVar2->__data,*(int *)(this + 0x18),*(int *)(pGVar5 + 0x38),2);
    pGVar3 = *(GameoptUx **)(pGVar5 + 8);
    if (*(GameoptUx **)(pGVar5 + 8) == (GameoptUx *)0x0) {
      pGVar3 = pGVar5 + 0x10;
      bVar1 = *(GameoptUx **)*(GameoptUx **)pGVar3 != pGVar5;
      pGVar5 = *(GameoptUx **)pGVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pGVar3;
          pGVar3 = (GameoptUx *)(lVar4 + 0x10);
          pGVar5 = *(GameoptUx **)pGVar3;
        } while (*(long *)pGVar5 != lVar4);
      }
    }
    else {
      do {
        pGVar5 = pGVar3;
        pGVar3 = *(GameoptUx **)pGVar5;
      } while (*(GameoptUx **)pGVar5 != (GameoptUx *)0x0);
    }
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)this,
             *(__tree_node **)(this + 8));
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(GameoptUx **)this = this + 8;
  return;
}

