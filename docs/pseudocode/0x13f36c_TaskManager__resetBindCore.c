
/* TaskManager::resetBindCore() */

void __thiscall TaskManager::resetBindCore(TaskManager *this)

{
  bool bVar1;
  AffinityService *pAVar2;
  TaskManager *pTVar3;
  long lVar4;
  TaskManager *pTVar5;
  
  pTVar5 = *(TaskManager **)(this + 0x178);
  while (pTVar5 != this + 0x180) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0bd4);
    if (DAT_001f0c00 == (AffinityService *)0x0) {
      pAVar2 = operator_new(0x78);
      AffinityService::AffinityService(pAVar2);
      DAT_001f0c00 = pAVar2;
    }
    pAVar2 = DAT_001f0c00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0bd4);
    AffinityService::unbindCore(pAVar2,*(int *)(pTVar5 + 0x1c));
    pTVar3 = *(TaskManager **)(pTVar5 + 8);
    if (*(TaskManager **)(pTVar5 + 8) == (TaskManager *)0x0) {
      pTVar3 = pTVar5 + 0x10;
      bVar1 = *(TaskManager **)*(TaskManager **)pTVar3 != pTVar5;
      pTVar5 = *(TaskManager **)pTVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pTVar3;
          pTVar3 = (TaskManager *)(lVar4 + 0x10);
          pTVar5 = *(TaskManager **)pTVar3;
        } while (*(long *)pTVar5 != lVar4);
      }
    }
    else {
      do {
        pTVar5 = pTVar3;
        pTVar3 = *(TaskManager **)pTVar5;
      } while (*(TaskManager **)pTVar5 != (TaskManager *)0x0);
    }
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x178),*(__tree_node **)(this + 0x180));
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(TaskManager **)(this + 0x178) = this + 0x180;
  return;
}

