
/* Qlearning::runIntel(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&) */

void Qlearning::runIntel(bool param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  shared_ptr *this;
  ulong uVar11;
  QActionSet *pQVar12;
  void *pvVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 *in_x3;
  undefined8 *in_x8;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  float fVar25;
  float fVar26;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  int local_104;
  void *local_100;
  void *pvStack_f8;
  undefined8 uStack_f0;
  void *local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  void *local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 local_88;
  long local_80;
  undefined8 *puVar24;
  
  this = (shared_ptr *)(ulong)param_1;
  lVar6 = tpidr_el0;
  local_80 = *(long *)(lVar6 + 0x28);
  iVar8 = SysRecorder::getCurrentTargetFps(*(SysRecorder **)param_3);
  fVar25 = (float)iVar8;
  if (120.0 < fVar25) {
    fVar25 = 120.0;
  }
  if (32.25 <= fVar25) {
    iVar8 = (int)(((fVar25 + -30.0) / 90.0) * 40.0);
  }
  else {
    iVar8 = 1;
  }
  *(int *)(this + 0x2b4) = iVar8 + -1;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  local_88 = 0;
  local_90 = 0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_b0 = (void *)0x0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_d0 = 0;
  pvStack_f8 = (void *)0x0;
  local_100 = (void *)0x0;
  local_e8 = (void *)0x0;
  uStack_f0 = 0;
  Qstate::Qstate((Qstate *)&local_100,(Qstate *)(this + 0x138));
  Qstate::setAllQstateEmpty((Qstate *)&local_100);
  iVar9 = SysRecorder::getCurrentTargetFps(*(SysRecorder **)param_3);
  iVar10 = SysRecorder::getCurrentFps(*(SysRecorder **)param_3);
  iVar8 = SysRecorder::getMaxGameFps(*(SysRecorder **)param_3);
  if (iVar10 <= iVar8) {
    iVar8 = iVar10;
  }
  fVar25 = (float)(int)(((float)iVar9 - (float)iVar8) * 0.2);
  if (2 < DAT_001f0800) {
    __android_log_print((double)fVar25,3,"gameoptHal","fps state is %f");
  }
  Qstate::setStateCurrent((Qstate *)&local_100,0,fVar25);
  iVar8 = SystemContainer::getCurrentControlLevel((SystemContainer *)*in_x3,2);
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","setcpuf is %d",iVar8);
  }
  if (0x17 < iVar8) {
    iVar8 = 0x18;
  }
  Qstate::setStateCurrent((Qstate *)&local_100,3,iVar8);
  fVar25 = (float)SysRecorder::getCpuLoad(*(SysRecorder **)param_3,1);
  Qstate::setStateCurrent((Qstate *)&local_100,4,fVar25 * 8.0);
  fVar25 = (float)SysRecorder::getCpuBusy(*(SysRecorder **)param_3,1);
  Qstate::setStateCurrent((Qstate *)&local_100,2,fVar25 * 8.0);
  fVar25 = (float)SysRecorder::getFrameBudget(*(SysRecorder **)param_3);
  fVar26 = (float)SysRecorder::getCurrentFrameTime(*(SysRecorder **)param_3);
  iVar8 = Qstate::getFrameTimeState(fVar25,fVar26);
  Qstate::setStateCurrent((Qstate *)&local_100,1,iVar8);
  if ((int)local_d0 < 1) {
    iVar8 = 0;
  }
  else {
    if ((int)local_d0 == 1) {
      uVar18 = 0;
      iVar8 = 0;
    }
    else {
      iVar9 = 0;
      iVar8 = 0;
      uVar18 = local_d0 & 0xfffffffe;
      uVar21 = 8;
      uVar22 = uVar18;
      uVar16 = local_90;
      do {
        uVar1 = uVar16 + 1;
        uVar11 = uVar16 >> 7;
        uVar15 = uVar16 & 0x3ff;
        uVar16 = uVar16 + 2;
        iVar9 = (*(int *)(*(long *)((long)local_a8 + (uVar11 & 0x1fffffffffffff8)) + uVar15 * 4) <<
                (ulong)(uVar21 - 8 & 0x1f)) + iVar9;
        iVar8 = (*(int *)(*(long *)((long)local_a8 + (uVar1 >> 7 & 0x1fffffffffffff8)) +
                         (uVar1 & 0x3ff) * 4) << (ulong)(uVar21 & 0x1f)) + iVar8;
        uVar21 = uVar21 + 0x10;
        uVar22 = uVar22 - 2;
      } while (uVar22 != 0);
      iVar8 = iVar8 + iVar9;
      if (uVar18 == (local_d0 & 0xffffffff)) goto LAB_0017f730;
    }
    lVar17 = (local_d0 & 0xffffffff) - uVar18;
    uVar21 = (int)uVar18 << 3;
    uVar18 = uVar18 + local_90;
    do {
      lVar17 = lVar17 + -1;
      iVar8 = (*(int *)(*(long *)((long)local_a8 + (uVar18 >> 7 & 0x1fffffffffffff8)) +
                       (uVar18 & 0x3ff) * 4) << (ulong)(uVar21 & 0x1f)) + iVar8;
      uVar21 = uVar21 + 8;
      uVar18 = uVar18 + 1;
    } while (lVar17 != 0);
  }
LAB_0017f730:
  local_104 = iVar8;
  if (DAT_001f0800 < 3) {
    uVar16 = *(ulong *)(this + 0x208);
  }
  else {
    puVar14 = (undefined4 *)Qstate::operator[]((Qstate *)&local_100,0);
    uVar3 = *puVar14;
    puVar14 = (undefined4 *)Qstate::operator[]((Qstate *)&local_100,1);
    uVar4 = *puVar14;
    puVar14 = (undefined4 *)Qstate::operator[]((Qstate *)&local_100,2);
    __android_log_print(3,"gameoptHal","current state is %d, %d, %d, stateIdentifier is %d",uVar3,
                        uVar4,*puVar14,iVar8);
    uVar16 = *(ulong *)(this + 0x208);
  }
  if (uVar16 == 0) {
    std::deque<int,std::allocator<int>>::__add_front_capacity
              ((deque<int,std::allocator<int>> *)(this + 0x1e8));
    uVar16 = *(ulong *)(this + 0x208);
  }
  plVar2 = (long *)(*(long *)(this + 0x1f0) + (uVar16 >> 7 & 0x1fffffffffffff8));
  lVar19 = *plVar2;
  lVar17 = 0;
  if (*(long *)(this + 0x1f8) != *(long *)(this + 0x1f0)) {
    lVar17 = lVar19 + (uVar16 & 0x3ff) * 4;
  }
  if (lVar17 == lVar19) {
    lVar17 = plVar2[-1] + 0x1000;
  }
  *(int *)(lVar17 + -4) = iVar8;
  lVar19 = *(long *)(this + 0x208);
  lVar17 = *(long *)(this + 0x210);
  *(long *)(this + 0x208) = lVar19 + -1;
  *(ulong *)(this + 0x210) = lVar17 + 1U;
  if (2 < lVar17 + 1U) {
    lVar5 = *(long *)(this + 0x1f8) - *(long *)(this + 0x1f0);
    lVar20 = 0;
    if (lVar5 != 0) {
      lVar20 = lVar5 * 0x80 + -1;
    }
    *(long *)(this + 0x210) = lVar17;
    if (0x7ff < (lVar20 - (lVar19 + lVar17)) + 1U) {
      operator_delete(*(void **)(*(long *)(this + 0x1f8) + -8));
      *(long *)(this + 0x1f8) = *(long *)(this + 0x1f8) + -8;
    }
  }
  local_120 = (void *)0x0;
  local_118 = (void *)0x0;
  local_110 = 0;
  getStageReward(this,param_3);
  if (2 < DAT_001f0800) {
    __android_log_print((double)*(float *)((long)local_120 + (long)*(int *)(this + 0x2b4) * 4),3,
                        "gameoptHal","reward is %f");
  }
  std::
  deque<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
  ::push_front((deque<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                *)(this + 0x218),(vector *)&local_120);
  in_x8[7] = 0;
  in_x8[6] = 0;
  in_x8[9] = 0;
  in_x8[8] = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  in_x8[5] = 0;
  in_x8[4] = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  getAction(param_1,(shared_ptr *)(ulong)((uint)param_2 & 1),param_3,(int)in_x3,
            (int *)(ulong)*(uint *)(this + 0x2b4));
  uVar16 = *(ulong *)(this + 0x298);
  uVar3 = *(undefined4 *)(in_x8 + 9);
  if (uVar16 == 0) {
    std::deque<int,std::allocator<int>>::__add_front_capacity
              ((deque<int,std::allocator<int>> *)(this + 0x278));
    uVar16 = *(ulong *)(this + 0x298);
  }
  plVar2 = (long *)(*(long *)(this + 0x280) + (uVar16 >> 7 & 0x1fffffffffffff8));
  lVar19 = *plVar2;
  lVar17 = 0;
  if (*(long *)(this + 0x288) != *(long *)(this + 0x280)) {
    lVar17 = lVar19 + (uVar16 & 0x3ff) * 4;
  }
  if (lVar17 == lVar19) {
    lVar17 = plVar2[-1] + 0x1000;
  }
  *(undefined4 *)(lVar17 + -4) = uVar3;
  lVar17 = *(long *)(this + 0x2a0);
  *(long *)(this + 0x298) = *(long *)(this + 0x298) + -1;
  *(ulong *)(this + 0x2a0) = lVar17 + 1U;
  if ((((this[0x18] != (shared_ptr)0x0) && (1 < *(ulong *)(this + 0x210))) &&
      (1 < *(ulong *)(this + 0x240))) && (1 < lVar17 + 1U)) {
    pQVar12 = (QActionSet *)
              getActionSet((Qlearning *)this,
                           (int *)(*(long *)(*(long *)(this + 0x1f0) +
                                            (*(long *)(this + 0x208) + 1U >> 7 & 0x1fffffffffffff8))
                                  + (*(long *)(this + 0x208) + 1U & 0x3ff) * 4));
    updateQState((Qlearning *)this,pQVar12,
                 (int *)(*(long *)(*(long *)(this + 0x1f0) +
                                  (*(ulong *)(this + 0x208) >> 7 & 0x1fffffffffffff8)) +
                        (*(ulong *)(this + 0x208) & 0x3ff) * 4),
                 (vector *)
                 (*(long *)(*(long *)(this + 0x220) + (*(ulong *)(this + 0x238) / 0xaa) * 8) +
                 (*(ulong *)(this + 0x238) % 0xaa) * 0x18),
                 (int *)(*(long *)(*(long *)(this + 0x280) +
                                  (*(long *)(this + 0x298) + 1U >> 7 & 0x1fffffffffffff8)) +
                        (*(long *)(this + 0x298) + 1U & 0x3ff) * 4));
  }
  updateDecisions((Qlearning *)this);
  if (10 < *(ulong *)(this + 0x240)) {
    lVar19 = *(ulong *)(this + 0x240) - 1;
    uVar16 = *(long *)(this + 0x238) + lVar19;
    lVar17 = *(long *)(this + 0x220);
    lVar20 = *(long *)(lVar17 + (uVar16 / 0xaa) * 8);
    pvVar13 = *(void **)(lVar20 + (uVar16 % 0xaa) * 0x18);
    if (pvVar13 != (void *)0x0) {
      *(void **)(lVar20 + (uVar16 % 0xaa) * 0x18 + 8) = pvVar13;
      operator_delete(pvVar13);
      lVar19 = *(long *)(this + 0x240) + -1;
      lVar17 = *(long *)(this + 0x220);
      uVar16 = *(long *)(this + 0x238) + lVar19;
    }
    lVar17 = *(long *)(this + 0x228) - lVar17;
    lVar20 = 0;
    if (lVar17 != 0) {
      lVar20 = (lVar17 >> 3) * 0xaa + -1;
    }
    *(long *)(this + 0x240) = lVar19;
    if (0x153 < lVar20 - uVar16) {
      operator_delete(*(void **)(*(long *)(this + 0x228) + -8));
      *(long *)(this + 0x228) = *(long *)(this + 0x228) + -8;
    }
  }
  if (10 < *(ulong *)(this + 0x270)) {
    lVar19 = *(long *)(this + 0x240) + -1;
    uVar16 = lVar19 + *(long *)(this + 0x238);
    lVar17 = *(long *)(this + 0x220);
    lVar20 = *(long *)(lVar17 + (uVar16 / 0xaa) * 8);
    pvVar13 = *(void **)(lVar20 + (uVar16 % 0xaa) * 0x18);
    if (pvVar13 != (void *)0x0) {
      *(void **)(lVar20 + (uVar16 % 0xaa) * 0x18 + 8) = pvVar13;
      operator_delete(pvVar13);
      lVar19 = *(long *)(this + 0x240) + -1;
      lVar17 = *(long *)(this + 0x220);
      uVar16 = *(long *)(this + 0x238) + lVar19;
    }
    lVar17 = *(long *)(this + 0x228) - lVar17;
    lVar20 = 0;
    if (lVar17 != 0) {
      lVar20 = (lVar17 >> 3) * 0xaa + -1;
    }
    *(long *)(this + 0x240) = lVar19;
    if (0x153 < lVar20 - uVar16) {
      operator_delete(*(void **)(*(long *)(this + 0x228) + -8));
      *(long *)(this + 0x228) = *(long *)(this + 0x228) + -8;
    }
  }
  uVar16 = *(ulong *)(this + 0x2a0);
  if (10 < uVar16) {
    lVar19 = *(long *)(this + 0x288) - *(long *)(this + 0x280);
    lVar17 = 0;
    if (lVar19 != 0) {
      lVar17 = lVar19 * 0x80 + -1;
    }
    *(ulong *)(this + 0x2a0) = uVar16 - 1;
    if (0x7ff < (lVar17 - (uVar16 + *(long *)(this + 0x298))) + 1) {
      operator_delete(*(void **)(*(long *)(this + 0x288) + -8));
      *(long *)(this + 0x288) = *(long *)(this + 0x288) + -8;
    }
  }
  if (local_120 != (void *)0x0) {
    local_118 = local_120;
    operator_delete(local_120);
  }
  local_88 = 0;
  lVar17 = (long)local_a0 - (long)local_a8;
  puVar7 = local_a0;
  while (uVar16 = lVar17 >> 3, local_a0 = puVar7, 2 < uVar16) {
    operator_delete((void *)*local_a8);
    local_a8 = local_a8 + 1;
    puVar7 = local_a0;
    lVar17 = (long)local_a0 - (long)local_a8;
  }
  if (uVar16 == 1) {
    local_90 = 0x200;
  }
  else if (uVar16 == 2) {
    local_90 = 0x400;
  }
  puVar23 = local_a8;
  if (local_a8 != puVar7) {
    do {
      puVar24 = puVar23 + 1;
      operator_delete((void *)*puVar23);
      puVar23 = puVar24;
    } while (puVar7 != puVar24);
    if ((long)local_a0 - (long)local_a8 != 0) {
      local_a0 = local_a0 + (((long)local_a0 - (long)local_a8) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    operator_delete(local_c8);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    operator_delete(local_e8);
  }
  if (local_100 != (void *)0x0) {
    pvStack_f8 = local_100;
    operator_delete(local_100);
  }
  if (*(long *)(lVar6 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

