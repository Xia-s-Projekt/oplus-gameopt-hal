
/* ScreenModeControl::releaseRequest(std::string const&) */

undefined8 __thiscall ScreenModeControl::releaseRequest(ScreenModeControl *this,string *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  ScreenModeControl *pSVar5;
  string *psVar6;
  ScreenModeControl *pSVar7;
  long lVar8;
  
  if (0 < DAT_001f0800) {
    psVar6 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar6 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal->ScreenModeControl","release request identifier %s",psVar6);
  }
  std::recursive_mutex::lock();
  std::
  map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
  ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
           *)(this + 8),param_1);
  if (*(long *)(this + 0x18) == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = -1;
    pSVar5 = *(ScreenModeControl **)(this + 8);
    while (pSVar5 != this + 0x10) {
      iVar2 = *(int *)(pSVar5 + 0x38);
      if (0 < iVar2) {
        iVar1 = iVar2;
        if (iVar4 <= iVar2) {
          iVar1 = iVar4;
        }
        bVar3 = 0 < iVar4;
        iVar4 = iVar2;
        if (bVar3) {
          iVar4 = iVar1;
        }
      }
      pSVar7 = *(ScreenModeControl **)(pSVar5 + 8);
      if (*(ScreenModeControl **)(pSVar5 + 8) == (ScreenModeControl *)0x0) {
        pSVar7 = pSVar5 + 0x10;
        bVar3 = *(ScreenModeControl **)*(ScreenModeControl **)pSVar7 != pSVar5;
        pSVar5 = *(ScreenModeControl **)pSVar7;
        if (bVar3) {
          do {
            lVar8 = *(long *)pSVar7;
            pSVar7 = (ScreenModeControl *)(lVar8 + 0x10);
            pSVar5 = *(ScreenModeControl **)pSVar7;
          } while (*(long *)pSVar5 != lVar8);
        }
      }
      else {
        do {
          pSVar5 = pSVar7;
          pSVar7 = *(ScreenModeControl **)pSVar5;
        } while (*(ScreenModeControl **)pSVar5 != (ScreenModeControl *)0x0);
      }
    }
  }
  if (*(int *)this != iVar4) {
    setRefreshRate(this,iVar4);
  }
  std::recursive_mutex::unlock();
  return 1;
}

