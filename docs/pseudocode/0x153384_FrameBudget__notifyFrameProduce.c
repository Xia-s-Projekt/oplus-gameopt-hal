
/* FrameBudget::notifyFrameProduce(int, long) */

void __thiscall FrameBudget::notifyFrameProduce(FrameBudget *this,int param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  GameInfoCenter *pGVar6;
  ulong uVar7;
  GpaCore *pGVar8;
  Boost *pBVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  
  std::recursive_mutex::lock();
  uVar5 = addFrameInterval(this,param_1,param_2);
  if (((uVar5 & 1) == 0) || (*(int *)(this + 0x10) < 1)) {
    if (2 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","No enough frame info, do not calculate frame budget %d",
                          *(undefined4 *)(this + 0x10));
    }
  }
  else {
    uVar5 = *(ulong *)(this + 0x18);
    fVar16 = *(float *)(this + 8);
    fVar17 = *(float *)(this + 0xc);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar6 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar6);
      DAT_001f0ad8 = pGVar6;
    }
    pGVar6 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    uVar7 = GameInfoCenter::getUseConsumeTime(pGVar6);
    if (((uVar7 & 1) == 0) || (this[0x20] != (FrameBudget)0x0)) {
      if (param_1 < 2) {
        fVar16 = 0.95;
      }
      else {
        fVar16 = 1.2;
      }
      uVar5 = (long)((float)*(ulong *)(this + 0x18) * fVar16);
    }
    else {
      std::recursive_mutex::lock();
      if (*(long *)(this + 0x28) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(long *)(this + 0x18) + *(long *)(this + 0x28);
        *(ulong *)(this + 0x28) = uVar7;
      }
      uVar14 = (ulong)(fVar16 * (float)uVar5);
      uVar13 = (ulong)(fVar17 * (float)uVar5);
      std::recursive_mutex::unlock();
      if (*(long *)(this + 0x28) != 0) {
        puVar1 = (ulong *)(*(long *)(*(long *)(this + 0x38) +
                                    (*(ulong *)(this + 0x50) >> 5 & 0x7fffffffffffff8)) +
                          (*(ulong *)(this + 0x50) & 0xff) * 0x10);
        uVar2 = *puVar1;
        uVar3 = puVar1[1];
        uVar11 = uVar2 & 0xffffffff;
        uVar10 = uVar7;
        if (uVar7 <= uVar3) {
          uVar4 = *(uint *)(this + 4) & ((int)*(uint *)(this + 4) >> 0x1f ^ 0xffffffffU);
          iVar12 = uVar4 + 1;
          uVar15 = uVar7;
          do {
            iVar12 = iVar12 + -1;
            uVar10 = uVar7 + uVar5 * uVar4;
            if (iVar12 == 0) break;
            uVar10 = uVar15 + uVar5;
            uVar15 = uVar10;
          } while (uVar10 <= uVar3);
        }
        if ((int)uVar2 < 1) {
          uVar11 = 0;
        }
        uVar10 = uVar10 + uVar11 * uVar5;
        uVar5 = uVar10 - uVar3;
        if (uVar10 < uVar3 || uVar5 == 0) {
          uVar5 = uVar14;
        }
      }
      if (uVar5 <= uVar14) {
        uVar5 = uVar14;
      }
      if (uVar13 <= uVar5) {
        uVar5 = uVar13;
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
    if (DAT_001f1a00 == (GpaCore *)0x0) {
      pGVar8 = operator_new(0xf0);
      GpaCore::GpaCore(pGVar8);
      DAT_001f1a00 = pGVar8;
    }
    pGVar8 = DAT_001f1a00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
    GpaCore::notifyTimeBudget(pGVar8,uVar5);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
    if (DAT_001f12f0 == (Boost *)0x0) {
      pBVar9 = operator_new(0x440);
      Boost::Boost(pBVar9);
      DAT_001f12f0 = pBVar9;
    }
    pBVar9 = DAT_001f12f0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
    Boost::setFrameBudget(pBVar9,uVar5);
    if ((1 < DAT_001f0800) && (uVar4 = atrace_get_enabled_tags(), (uVar4 >> 1 & 1) != 0)) {
      atrace_int64_body("Frame budget",uVar5);
    }
  }
  std::recursive_mutex::unlock();
  return;
}

