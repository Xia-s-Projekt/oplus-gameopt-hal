
/* GameThermalControl::releaseAllControl() */

void __thiscall GameThermalControl::releaseAllControl(GameThermalControl *this)

{
  FreqControl *pFVar1;
  FrameControl *pFVar2;
  GameThermalControl *pGVar3;
  GameThermalControl *pGVar4;
  long lVar5;
  GameThermalControl *pGVar6;
  
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->GameThermalControl","release all control");
  }
  if (*(GameThermalControl **)(this + 0xc0) != this + 200) {
    pGVar6 = *(GameThermalControl **)(this + 0xc0);
    do {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
      if (DAT_001f1468 == (FreqControl *)0x0) {
        pFVar1 = operator_new(0x198);
        FreqControl::FreqControl(pFVar1);
        DAT_001f1468 = pFVar1;
      }
      pFVar1 = DAT_001f1468;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
      FreqControl::releaseCpuMaxControl(pFVar1,this + 0x38,*(undefined4 *)(pGVar6 + 0x20));
      pGVar3 = *(GameThermalControl **)(pGVar6 + 8);
      if (*(GameThermalControl **)(pGVar6 + 8) == (GameThermalControl *)0x0) {
        pGVar3 = pGVar6 + 0x10;
        pGVar4 = *(GameThermalControl **)pGVar3;
        if (*(GameThermalControl **)pGVar4 != pGVar6) {
          do {
            lVar5 = *(long *)pGVar3;
            pGVar3 = (GameThermalControl *)(lVar5 + 0x10);
            pGVar4 = *(GameThermalControl **)pGVar3;
          } while (*(long *)pGVar4 != lVar5);
        }
      }
      else {
        do {
          pGVar4 = pGVar3;
          pGVar3 = *(GameThermalControl **)pGVar4;
        } while (*(GameThermalControl **)pGVar4 != (GameThermalControl *)0x0);
      }
      pGVar6 = pGVar4;
    } while (pGVar4 != this + 200);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar1 = operator_new(0x198);
    FreqControl::FreqControl(pFVar1);
    DAT_001f1468 = pFVar1;
  }
  pFVar1 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::formatFreqString(pFVar1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar2 = operator_new(0x70);
    FrameControl::FrameControl(pFVar2);
    DAT_001f1430 = pFVar2;
  }
  pFVar2 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  FrameControl::releaseRequest(pFVar2,(string *)(this + 0x38),(string *)(this + 0x50));
  return;
}

