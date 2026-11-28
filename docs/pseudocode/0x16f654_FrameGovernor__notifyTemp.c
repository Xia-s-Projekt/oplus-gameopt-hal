
/* FrameGovernor::notifyTemp(float) */

void __thiscall FrameGovernor::notifyTemp(FrameGovernor *this,float param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FrameGovernor *pFVar7;
  FrameGovernor *pFVar8;
  long lVar9;
  int iVar10;
  
  std::recursive_mutex::lock();
  if (2 < DAT_001f0800) {
    __android_log_print((double)param_1,3,"gameoptHal","max shell temp is %f");
  }
  *(float *)(this + 0x8c) = param_1;
  calculateFps(this,param_1);
  iVar2 = decideFps(this);
  if (iVar2 < 1) {
    if ((this[0x98] != (FrameGovernor)0x0) && (uVar3 = releaseControl(this), (uVar3 & 1) != 0)) {
      *(undefined4 *)(this + 0x88) = 0;
      this[0x98] = (FrameGovernor)0x0;
    }
  }
  else if ((iVar2 != *(int *)(this + 0x88)) &&
          (uVar3 = makeControl(this,iVar2,*(float *)(this + 0x8c)), (uVar3 & 1) != 0)) {
    *(int *)(this + 0x88) = iVar2;
    this[0x98] = (FrameGovernor)0x1;
  }
  if (*(long *)(this + 200) == 0) {
    iVar2 = -1;
  }
  else {
    pFVar7 = *(FrameGovernor **)(this + 0xb8);
    uVar4 = *(undefined4 *)(pFVar7 + 0x1c);
    iVar2 = *(int *)(pFVar7 + 0x20);
    iVar10 = iVar2;
    uVar6 = uVar4;
    uVar5 = uVar4;
    if (pFVar7 != this + 0xc0) {
      while( true ) {
        uVar5 = uVar4;
        if (iVar10 < 1 || iVar2 <= iVar10) {
          uVar5 = uVar6;
          iVar10 = iVar2;
        }
        iVar2 = iVar10;
        pFVar8 = *(FrameGovernor **)(pFVar7 + 8);
        if (*(FrameGovernor **)(pFVar7 + 8) == (FrameGovernor *)0x0) {
          pFVar8 = pFVar7 + 0x10;
          bVar1 = *(FrameGovernor **)*(FrameGovernor **)pFVar8 != pFVar7;
          pFVar7 = *(FrameGovernor **)pFVar8;
          if (bVar1) {
            do {
              lVar9 = *(long *)pFVar8;
              pFVar8 = (FrameGovernor *)(lVar9 + 0x10);
              pFVar7 = *(FrameGovernor **)pFVar8;
            } while (*(long *)pFVar7 != lVar9);
          }
        }
        else {
          do {
            pFVar7 = pFVar8;
            pFVar8 = *(FrameGovernor **)pFVar7;
          } while (*(FrameGovernor **)pFVar7 != (FrameGovernor *)0x0);
        }
        if (pFVar7 == this + 0xc0) break;
        uVar4 = *(undefined4 *)(pFVar7 + 0x1c);
        iVar10 = *(int *)(pFVar7 + 0x20);
        uVar6 = uVar5;
      }
    }
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","thermal frame: decide refresh rate is %d: %d",uVar5,iVar2)
      ;
    }
  }
  if (iVar2 != *(int *)(this + 0x94)) {
    setRefreshRate(this,iVar2,0.0);
  }
  std::recursive_mutex::unlock();
  return;
}

