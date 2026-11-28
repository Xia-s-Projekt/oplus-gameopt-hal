
/* __invoke(void*) */

int PerformanceProxy::checkService()::$_0::__invoke(void *param_1)

{
  long lVar1;
  int iVar2;
  pthread_mutex_t *ppVar3;
  long *plVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a10);
  if (DAT_001f0a38 == (pthread_mutex_t *)0x0) {
    ppVar3 = operator_new(0x38);
    *(undefined8 *)((long)ppVar3 + 0x30) = 0;
    *(int *)((long)ppVar3 + 8) = 0;
    *(uint *)((long)ppVar3 + 0xc) = 0;
    ppVar3->__align = 0;
    (ppVar3->__data).__list.__prev = (__pthread_internal_list *)0x0;
    *(int *)((long)ppVar3 + 0x10) = 0;
    *(int *)((long)ppVar3 + 0x14) = 0;
    ppVar3[1].__align = 0;
    (ppVar3->__data).__list.__next = (__pthread_internal_list *)0x0;
    pthread_mutex_init(ppVar3,(pthread_mutexattr_t *)0x0);
    ppVar3[1].__align = 0;
    *(undefined8 *)((long)ppVar3 + 0x30) = 0;
    DAT_001f0a38 = ppVar3;
  }
  ppVar3 = DAT_001f0a38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a10);
  pthread_mutex_lock(ppVar3);
  plVar4 = *(long **)((long)ppVar3 + 0x30);
  ppVar3[1].__align = 0;
  *(undefined8 *)((long)ppVar3 + 0x30) = 0;
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar4[1];
    plVar4[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
  }
  iVar2 = pthread_mutex_unlock(ppVar3);
  return iVar2;
}

