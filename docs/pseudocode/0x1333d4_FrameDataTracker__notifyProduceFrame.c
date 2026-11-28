
/* FrameDataTracker::notifyProduceFrame(long) */

void __thiscall FrameDataTracker::notifyProduceFrame(FrameDataTracker *this,long param_1)

{
  int iVar1;
  Boost *pBVar2;
  ulong uVar3;
  GpaCore *pGVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar2 = operator_new(0x440);
    Boost::Boost(pBVar2);
    DAT_001f12f0 = pBVar2;
  }
  pBVar2 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  uVar3 = Boost::isDynamicBoostEnable(pBVar2);
  if ((uVar3 & 1) != 0) {
    monitorFpsForDynamicBoost(this,param_1);
  }
  if ((*(int *)(this + 4) < 1) && (*(int *)(this + 8) < 1)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
    if (DAT_001f1a00 == (GpaCore *)0x0) {
      pGVar4 = operator_new(0xf0);
      GpaCore::GpaCore(pGVar4);
      DAT_001f1a00 = pGVar4;
    }
    pGVar4 = DAT_001f1a00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
    uVar5 = GpaCore::getWhiteListFlag(pGVar4);
    if ((uVar5 & 1) != 0) {
      plVar6 = operator_new(0x18);
      plVar6[1] = (long)(this + 0x48);
      plVar6[2] = param_1;
      lVar7 = *(long *)(this + 0x48);
      *plVar6 = lVar7;
      *(long **)(lVar7 + 8) = plVar6;
      lVar7 = *(long *)(this + 0x58);
      *(long **)(this + 0x48) = plVar6;
      *(ulong *)(this + 0x58) = lVar7 + 1U;
      if (0x1e < lVar7 + 1U) {
        plVar6 = *(long **)(this + 0x50);
        *(long *)(*plVar6 + 8) = plVar6[1];
        *(long *)plVar6[1] = *plVar6;
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + -1;
        operator_delete(plVar6);
      }
      if (((DAT_001f0950 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001f0950), iVar1 != 0)) {
        DAT_001f0948 = param_1;
        __cxa_guard_release(&DAT_001f0950);
      }
      if (param_1 - DAT_001f0948 < 100000000) {
        return;
      }
      printFps(this);
      DAT_001f0948 = param_1;
      return;
    }
  }
  if ((uVar3 & 1) != 0) {
    plVar6 = operator_new(0x18);
    plVar6[1] = (long)(this + 0x48);
    plVar6[2] = param_1;
    lVar7 = *(long *)(this + 0x48);
    *plVar6 = lVar7;
    *(long **)(lVar7 + 8) = plVar6;
    lVar7 = *(long *)(this + 0x58);
    *(long **)(this + 0x48) = plVar6;
    *(ulong *)(this + 0x58) = lVar7 + 1U;
    if (0x1e < lVar7 + 1U) {
      plVar6 = *(long **)(this + 0x50);
      *(long *)(*plVar6 + 8) = plVar6[1];
      *(long *)plVar6[1] = *plVar6;
      *(long *)(this + 0x58) = *(long *)(this + 0x58) + -1;
      operator_delete(plVar6);
      return;
    }
  }
  return;
}

