
/* GeneralControl::startControl() */

undefined8 __thiscall GeneralControl::startControl(GeneralControl *this)

{
  int *piVar1;
  void *__src;
  int *piVar2;
  long lVar3;
  FakeCpuMaxFreq *this_00;
  uint uVar4;
  GameInfoCenter *pGVar5;
  GeneralControl *pGVar6;
  RtgColocate *pRVar7;
  TargetFpsDecider *pTVar8;
  FloatWindow *pFVar9;
  PartialControl *pPVar10;
  void *__dest;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  void *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pGVar6 = this;
  if (*this != (GeneralControl)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar5 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar5);
      DAT_001f0ad8 = pGVar5;
    }
    pGVar5 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    pGVar6 = (GeneralControl *)GameInfoCenter::setUseConsumeTime(pGVar5,(bool)*this);
  }
  if (this[1] != (GeneralControl)0x0) {
    doBusNoLimit(pGVar6,true);
  }
  if (this[2] != (GeneralControl)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f151c);
    if (DAT_001f1548 == (RtgColocate *)0x0) {
      pRVar7 = operator_new(0x10);
      RtgColocate::RtgColocate(pRVar7);
      DAT_001f1548 = pRVar7;
    }
    pRVar7 = DAT_001f1548;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f151c);
    RtgColocate::enableRtgColocate(pRVar7);
  }
  if (this[3] != (GeneralControl)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1554);
    if (DAT_001f1580 == (FakeCpuMaxFreq *)0x0) {
      DAT_001f1580 = operator_new(1);
      *DAT_001f1580 = (FakeCpuMaxFreq)0x0;
    }
    this_00 = DAT_001f1580;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1554);
    FakeCpuMaxFreq::setFake(this_00,(bool)this[3]);
  }
  if (0 < *(int *)(this + 4)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar8 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar8);
      DAT_001f0b90 = pTVar8;
    }
    pTVar8 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    TargetFpsDecider::updateTargetFps(pTVar8,5,*(undefined4 *)(this + 4));
  }
  if (this[8] != (GeneralControl)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1640);
    if (DAT_001f1668 == (FloatWindow *)0x0) {
      pFVar9 = operator_new(8);
      FloatWindow::FloatWindow(pFVar9);
      DAT_001f1668 = pFVar9;
    }
    pFVar9 = DAT_001f1668;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1640);
    FloatWindow::notifyFloatWindow(pFVar9,(bool)this[8]);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar5 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar5);
    DAT_001f0ad8 = pGVar5;
  }
  pGVar5 = DAT_001f0ad8;
  uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  pGVar5[0x69] = *(GameInfoCenter *)(this + 9);
  pGVar6 = (GeneralControl *)pipelineBoostControl((GeneralControl *)(ulong)uVar4,(bool)this[10]);
  loadBalanceControl(pGVar6,(bool)this[0xb]);
  piVar1 = *(int **)(this + 0x10);
  piVar2 = *(int **)(this + 0x18);
  if (piVar1 == piVar2) {
    lVar14 = 0;
  }
  else {
    uVar11 = (long)piVar2 + (-4 - (long)piVar1);
    if (uVar11 < 0xc) {
      lVar14 = 0;
      piVar12 = piVar1;
    }
    else {
      uVar11 = (uVar11 >> 2) + 1;
      uVar13 = uVar11 & 0x7ffffffffffffffc;
      lVar14 = 0;
      lVar17 = 0;
      piVar12 = piVar1 + uVar13;
      lVar18 = 0;
      lVar19 = 0;
      piVar15 = piVar1 + 2;
      uVar16 = uVar13;
      do {
        lVar14 = lVar14 + (ulong)(-((int)*(undefined8 *)(piVar15 + -2) == -1) & 1);
        lVar17 = lVar17 + (ulong)(-((int)((ulong)*(undefined8 *)(piVar15 + -2) >> 0x20) == -1) & 1);
        lVar18 = lVar18 + (ulong)(-((int)*(undefined8 *)piVar15 == -1) & 1);
        lVar19 = lVar19 + (ulong)(-((int)((ulong)*(undefined8 *)piVar15 >> 0x20) == -1) & 1);
        uVar16 = uVar16 - 4;
        piVar15 = piVar15 + 4;
      } while (uVar16 != 0);
      lVar14 = lVar18 + lVar14 + lVar19 + lVar17;
      if (uVar11 == uVar13) goto LAB_001add98;
    }
    do {
      piVar15 = piVar12 + 1;
      if (*piVar12 == -1) {
        lVar14 = lVar14 + 1;
      }
      piVar12 = piVar15;
    } while (piVar2 != piVar15);
  }
LAB_001add98:
  if (lVar14 != (long)piVar2 - (long)piVar1 >> 2) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14ac);
    if (DAT_001f14d8 == (PartialControl *)0x0) {
      pPVar10 = operator_new(0x88);
      PartialControl::PartialControl(pPVar10);
      DAT_001f14d8 = pPVar10;
    }
    pPVar10 = DAT_001f14d8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14ac);
    local_68 = (void *)0x0;
    local_60 = (void *)0x0;
    local_70 = (void *)0x0;
    __src = *(void **)(this + 0x10);
    uVar11 = *(long *)(this + 0x18) - (long)__src;
    if (uVar11 != 0) {
      if ((long)uVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      __dest = operator_new(uVar11);
      local_60 = (void *)((long)__dest + ((long)uVar11 >> 2) * 4);
      local_70 = __dest;
      memcpy(__dest,__src,uVar11);
      local_68 = (void *)((long)__dest + uVar11);
    }
    PartialControl::doPartialControl(pPVar10,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if (*(long *)(this + 0x28) != *(long *)(this + 0x30)) {
    setTargetLoad(this);
  }
  if (*(long *)(this + 0x50) != 0) {
    setCpusCtrl(this);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

