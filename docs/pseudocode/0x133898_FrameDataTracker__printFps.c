
/* FrameDataTracker::printFps() */

void __thiscall FrameDataTracker::printFps(FrameDataTracker *this)

{
  FrameDataTracker *pFVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  FrameDataTracker *pFVar5;
  FrameDataTracker *pFVar6;
  long lVar7;
  int iVar8;
  
  if (*(ulong *)(this + 0x58) < 0x1e) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","not enough frames recorded, do not output fps");
      return;
    }
  }
  else {
    iVar8 = *(int *)(this + 0xc);
    lVar4 = (long)iVar8;
    pFVar1 = this + 0x48;
    pFVar6 = pFVar1;
    lVar7 = lVar4;
    if (iVar8 < 0) {
      do {
        bVar2 = lVar7 != -1;
        pFVar5 = *(FrameDataTracker **)(pFVar6 + 8);
        pFVar6 = *(FrameDataTracker **)(pFVar6 + 8);
        lVar7 = lVar7 + 1;
      } while (bVar2);
    }
    else {
      pFVar5 = pFVar1;
      if (iVar8 != 0) {
        lVar7 = lVar4 + 1;
        do {
          pFVar5 = *(FrameDataTracker **)pFVar5;
          lVar7 = lVar7 + -1;
        } while (1 < lVar7);
      }
    }
    lVar7 = *(long *)(*(long *)(this + 0x48) + 0x10) - *(long *)(*(long *)pFVar5 + 0x10);
    if (lVar7 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      if (lVar7 != 0) {
        iVar8 = (int)((long)(float)(ulong)(lVar4 * 1000000000) / lVar7);
      }
    }
    if (2 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","fps_20 %d",iVar8);
    }
    uVar3 = FpsCalculator::update((FpsCalculator *)(this + 0x60),iVar8);
    if (((uVar3 & 1) != 0) && ((*(int *)(this + 8) < 1 || (*(int *)(this + 0x278) == -1)))) {
      if (*(long *)(this + 0x58) != 0) {
        lVar7 = *(long *)(this + 0x48);
        pFVar6 = *(FrameDataTracker **)(this + 0x50);
        *(undefined8 *)(*(long *)pFVar6 + 8) = *(undefined8 *)(lVar7 + 8);
        **(undefined8 **)(lVar7 + 8) = *(undefined8 *)pFVar6;
        *(undefined8 *)(this + 0x58) = 0;
        while (pFVar6 != pFVar1) {
          pFVar5 = *(FrameDataTracker **)(pFVar6 + 8);
          operator_delete(pFVar6);
          pFVar6 = pFVar5;
        }
      }
      notifyCalculateFpsChange(this);
      return;
    }
  }
  return;
}

