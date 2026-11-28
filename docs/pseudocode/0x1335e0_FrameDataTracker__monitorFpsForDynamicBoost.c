
/* FrameDataTracker::monitorFpsForDynamicBoost(long) */

void __thiscall FrameDataTracker::monitorFpsForDynamicBoost(FrameDataTracker *this,long param_1)

{
  int iVar1;
  int iVar2;
  Boost *pBVar3;
  bool bVar4;
  int iVar5;
  
  if (*(ulong *)(this + 0x58) < 0x1e) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","not enough frames recorded, do not output fps");
      return;
    }
  }
  else {
    iVar5 = (int)(2.9e+10 /
                 (float)((*(undefined8 **)(this + 0x48))[2] -
                        *(long *)(**(long **)**(undefined8 **)
                                               **(undefined8 **)
                                                 **(undefined8 **)
                                                   **(undefined8 **)
                                                     **(undefined8 **)
                                                       **(undefined8 **)
                                                         **(undefined8 **)
                                                           **(undefined8 **)
                                                             **(undefined8 **)
                                                               **(undefined8 **)
                                                                 **(undefined8 **)
                                                                   **(undefined8 **)
                                                                     **(undefined8 **)
                                                                       **(undefined8 **)
                                                                         (this + 0x48) + 0x10)));
    if (0x77 < iVar5) {
      iVar5 = 0x78;
    }
    iVar1 = *(int *)(this + 0x278);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
    if (DAT_001f12f0 == (Boost *)0x0) {
      pBVar3 = operator_new(0x440);
      Boost::Boost(pBVar3);
      DAT_001f12f0 = pBVar3;
    }
    pBVar3 = DAT_001f12f0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
    iVar2 = Boost::getDynamicBoostFrameTH(pBVar3,iVar1);
    if (this[0x40] == (FrameDataTracker)0x0) {
      if (iVar2 < iVar1 - iVar5) {
        DAT_001f0958 = 0;
        this[0x40] = (FrameDataTracker)0x1;
        *(long *)(this + 0x38) = param_1;
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal","DBoost enable , boostThreadHold %d");
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
        if (DAT_001f12f0 == (Boost *)0x0) {
          pBVar3 = operator_new(0x440);
          Boost::Boost(pBVar3);
          DAT_001f12f0 = pBVar3;
        }
        pBVar3 = DAT_001f12f0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
        bVar4 = true;
        goto LAB_00133838;
      }
    }
    else if ((iVar1 - iVar5 < iVar2 && 1999999999 < param_1 - *(long *)(this + 0x38)) &&
            (iVar5 = DAT_001f0958 + 1, bVar4 = 3 < DAT_001f0958, DAT_001f0958 = iVar5, bVar4)) {
      this[0x40] = (FrameDataTracker)0x0;
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","DBoost diable ");
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
      if (DAT_001f12f0 == (Boost *)0x0) {
        pBVar3 = operator_new(0x440);
        Boost::Boost(pBVar3);
        DAT_001f12f0 = pBVar3;
      }
      pBVar3 = DAT_001f12f0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
      bVar4 = false;
LAB_00133838:
      Boost::setDynamicBoostLowFps(pBVar3,bVar4);
      return;
    }
  }
  return;
}

