
/* AffinityService::unbindProcessAll() */

void __thiscall AffinityService::unbindProcessAll(AffinityService *this)

{
  bool bVar1;
  AffinityService *pAVar2;
  long lVar3;
  AffinityService *pAVar4;
  
  pAVar4 = *(AffinityService **)(this + 0x60);
  while (pAVar4 != this + 0x68) {
    unbindProcess(this,*(int *)(pAVar4 + 0x20),(string *)(pAVar4 + 0x28));
    pAVar2 = *(AffinityService **)(pAVar4 + 8);
    if (*(AffinityService **)(pAVar4 + 8) == (AffinityService *)0x0) {
      pAVar2 = pAVar4 + 0x10;
      bVar1 = *(AffinityService **)*(AffinityService **)pAVar2 != pAVar4;
      pAVar4 = *(AffinityService **)pAVar2;
      if (bVar1) {
        do {
          lVar3 = *(long *)pAVar2;
          pAVar2 = (AffinityService *)(lVar3 + 0x10);
          pAVar4 = *(AffinityService **)pAVar2;
        } while (*(long *)pAVar4 != lVar3);
      }
    }
    else {
      do {
        pAVar4 = pAVar2;
        pAVar2 = *(AffinityService **)pAVar4;
      } while (*(AffinityService **)pAVar4 != (AffinityService *)0x0);
    }
  }
  if (*(long *)(this + 0x70) != 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->AffinityService","%d process unbind failed!");
    }
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0x60),*(__tree_node **)(this + 0x68));
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(AffinityService **)(this + 0x60) = this + 0x68;
  }
  return;
}

