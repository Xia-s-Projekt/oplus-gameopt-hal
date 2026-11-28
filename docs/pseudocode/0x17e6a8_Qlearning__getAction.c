
/* Qlearning::getAction(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&, int,
   int&) */

void Qlearning::getAction
               (bool param_1,shared_ptr *param_2,shared_ptr *param_3,int param_4,int *param_5)

{
  Qlearning *pQVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  byte bVar6;
  undefined **ppuVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  Qlearning *this;
  float *pfVar15;
  long *plVar16;
  ulong uVar17;
  TargetFpsDecider *pTVar18;
  ulong uVar19;
  undefined8 *puVar20;
  int *in_x5;
  Qlearning QVar21;
  QRet *in_x8;
  long lVar22;
  undefined8 *puVar23;
  code *pcVar24;
  float *pfVar25;
  undefined8 uVar26;
  vector<ControllerAction,std::allocator<ControllerAction>> *pvVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  void *local_160;
  void *local_158;
  void *local_150;
  void *local_148;
  void *local_140;
  void *local_138;
  uint *local_130;
  uint *local_128;
  uint *local_120;
  float local_114;
  undefined **local_110 [4];
  undefined ***local_f0;
  undefined **local_e0;
  undefined **ppuStack_d8;
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined ***local_c0;
  undefined8 uStack_b8;
  float local_a8;
  undefined4 uStack_a4;
  undefined *puStack_a0;
  long local_98;
  
  puVar20 = (undefined8 *)(ulong)(uint)param_4;
  this = (Qlearning *)(ulong)param_1;
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  local_130 = (uint *)0x0;
  local_128 = (uint *)0x0;
  local_120 = (uint *)0x0;
  pfVar15 = operator_new(0x14);
  pfVar15[2] = -10000.0;
  pfVar15[3] = -10000.0;
  pfVar15[0] = -10000.0;
  pfVar15[1] = -10000.0;
  pfVar25 = pfVar15 + 4;
  *pfVar25 = -10000.0;
  pfVar4 = pfVar15 + 3;
  *(undefined2 *)(this + 0x19) = 0;
  plVar16 = (long *)getActionSet(this,in_x5);
  lVar29 = 0;
  lVar30 = 0;
  lVar28 = 0;
  uVar19 = 0x14;
  if (((ulong)param_2 & 1) == 0) {
    uVar19 = 5;
  }
  iVar13 = 0x7fffffff;
  uVar10 = 0xffffffff;
  do {
    uVar17 = SystemContainer::checkActionSetAllowed
                       ((SystemContainer *)*puVar20,(vector *)(*(long *)(this + 0x20) + lVar29));
    uVar14 = uVar10;
    if ((uVar17 & 1) != 0) {
      lVar22 = *plVar16;
      uVar17 = *(ulong *)(lVar22 + lVar30 + 0x30);
      uVar14 = (uint)lVar28;
      if (uVar17 < uVar19) {
        local_e0 = (undefined **)CONCAT44(local_e0._4_4_,uVar14);
        if (local_128 < local_120) {
          *local_128 = uVar14;
          local_128 = local_128 + 1;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_130,
                     (uint *)&local_e0);
        }
        lVar22 = *plVar16;
        uVar17 = *(ulong *)(lVar22 + lVar30 + 0x30);
      }
      iVar9 = (int)uVar17;
      if ((ulong)(long)iVar13 <= uVar17) {
        uVar14 = uVar10;
        iVar9 = iVar13;
      }
      iVar13 = iVar9;
      pfVar15[lVar28] = *(float *)(*(long *)(lVar22 + lVar30) + (long)(int)param_5 * 8 + 4);
    }
    lVar28 = lVar28 + 1;
    lVar30 = lVar30 + 0x38;
    lVar29 = lVar29 + 0x18;
    uVar10 = uVar14;
  } while (lVar28 != 5);
  fVar31 = *pfVar15;
  if (fVar31 != -10000.0) {
    fVar32 = 0.9;
    if (0.0 <= fVar31) {
      fVar32 = 1.1;
    }
    *pfVar15 = fVar31 * fVar32;
  }
  fVar31 = *pfVar4;
  if ((fVar31 != -10000.0) && (*pfVar25 != -10000.0)) {
    if (0.0 <= fVar31) {
      fVar32 = 1.2;
    }
    else {
      fVar32 = 0.8;
    }
    *pfVar4 = fVar31 * fVar32;
    *pfVar25 = *pfVar25 * fVar32;
  }
  *(int *)(this + 0x2b8) = iVar13;
  fVar31 = (float)SysRecorder::getFrameBudget(*(SysRecorder **)param_3);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar18 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar18);
    DAT_001f0b90 = pTVar18;
  }
  pTVar18 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  iVar9 = TargetFpsDecider::getTargetFps(pTVar18);
  iVar13 = 0x5a;
  if (-1 < iVar9) {
    iVar13 = iVar9;
  }
  iVar9 = SysRecorder::getFramesInOneSeconds(*(SysRecorder **)param_3);
  if ((1 < DAT_001f0800) && (uVar10 = atrace_get_enabled_tags(), (uVar10 >> 1 & 1) != 0)) {
    atrace_int_body("FrameLoss",iVar13 - iVar9);
  }
  uVar19 = SysRecorder::getPowerSave(*(SysRecorder **)param_3);
  if ((uVar19 & 1) == 0) {
    fVar32 = (float)SysRecorder::getCurrentFrameTime(*(SysRecorder **)param_3);
    if ((fVar31 * 1.4 < fVar32) ||
       ((fVar32 < 1.0 && (iVar12 = SysRecorder::getMFCpuLevel(*(SysRecorder **)param_3), iVar12 < 0)
        ))) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    iVar12 = SysRecorder::getCpuBusyLimit(*(SysRecorder **)param_3);
    fVar32 = (float)SysRecorder::getCpuBusy(*(SysRecorder **)param_3,1);
    lVar28 = *(long *)(this + 0x330);
    fVar32 = *(float *)(this + 0x32c) * *(float *)(this + 800) +
             fVar32 * (1.0 - *(float *)(this + 800));
    fVar33 = 0.0;
    *(ulong *)(this + 0x330) = lVar28 + 1U;
    *(float *)(this + 0x32c) = fVar32;
    if ((ulong)(long)*(int *)(this + 0x324) <= lVar28 + 1U) {
      pQVar1 = this + 0x32c;
      if (1.0 <= fVar32) {
        pQVar1 = (Qlearning *)&local_e0;
      }
      local_e0 = (undefined **)CONCAT44(local_e0._4_4_,0x3f800000);
      fVar33 = *(float *)pQVar1;
      if (fVar33 <= 0.0) {
        fVar33 = 0.0;
      }
    }
    fVar32 = (float)SysRecorder::getCpuLoad(*(SysRecorder **)param_3,1);
    lVar28 = *(long *)(this + 0x330);
    fVar32 = *(float *)(this + 0x328) * *(float *)(this + 800) +
             fVar32 * (1.0 - *(float *)(this + 800));
    fVar34 = -1.0;
    *(ulong *)(this + 0x330) = lVar28 + 1U;
    *(float *)(this + 0x328) = fVar32;
    if ((ulong)(long)*(int *)(this + 0x324) <= lVar28 + 1U) {
      pQVar1 = this + 0x328;
      if (1.0 <= fVar32) {
        pQVar1 = (Qlearning *)&local_e0;
      }
      local_e0 = (undefined **)CONCAT44(local_e0._4_4_,0x3f800000);
      fVar34 = *(float *)pQVar1;
      if (fVar34 <= 0.0) {
        fVar34 = 0.0;
      }
    }
    if (2 < DAT_001f0800) {
      __android_log_print((double)fVar34,(double)fVar33,3,"gameoptHal","max load and busy is %f %f")
      ;
    }
    if (!bVar8 && (0.0 <= fVar33 && 0.0 <= fVar34)) {
      if (((float)iVar12 / 100.0 < fVar33) || (0.8 < (double)fVar34)) {
        if (0 < DAT_001f0800) {
          __android_log_print((double)fVar34,(double)fVar33,(double)((float)iVar12 / 100.0),3,
                              "gameoptHal","max load over thershold %f %f ,limit:%f");
        }
        bVar6 = 1;
        if (iVar13 + -1 <= iVar9) goto LAB_0017ed44;
        goto LAB_0017f1f4;
      }
    }
    bVar6 = 0;
    if (!bVar8) goto LAB_0017ed44;
LAB_0017f1f4:
    uVar19 = SysRecorder::getPowerSave(*(SysRecorder **)param_3);
    uVar14 = 0;
    iVar13 = 1;
    if ((uVar19 & 1) == 0) {
      iVar13 = 2;
    }
    do {
      if (iVar13 < 1) break;
      local_e0 = (undefined **)0x0;
      ppuStack_d8 = (undefined **)0x0;
      local_d0 = (undefined **)0x0;
      ControllerAction::ControllerAction((ControllerAction *)&local_a8,2,iVar13,0);
      local_e0 = operator_new(0x10);
      ppuStack_d8 = local_e0 + 2;
      local_e0[1] = puStack_a0;
      *local_e0 = (undefined *)CONCAT44(uStack_a4,local_a8);
      local_d0 = ppuStack_d8;
      uVar19 = SystemContainer::checkActionSetAllowed
                         ((SystemContainer *)*puVar20,(vector *)&local_e0);
      ppuVar7 = local_e0;
      iVar9 = iVar13 + -1;
      if ((uVar19 & 1) != 0) {
        uVar17 = (long)ppuStack_d8 - (long)local_e0;
        local_148 = (void *)0x0;
        local_140 = (void *)0x0;
        local_138 = (void *)0x0;
        if (uVar17 != 0) {
          if ((long)uVar17 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_148 = operator_new(uVar17);
          local_138 = (void *)((long)local_148 + ((long)uVar17 >> 4) * 0x10);
          local_140 = local_148;
          memcpy(local_148,ppuVar7,uVar17);
          local_140 = (void *)((long)local_140 + uVar17);
        }
        uVar14 = Intel::findActInTable(this + 0x20,&local_148);
        iVar9 = iVar13;
        if (local_148 != (void *)0x0) {
          local_140 = local_148;
          operator_delete(local_148);
        }
      }
      iVar13 = iVar9;
      if (local_e0 != (undefined **)0x0) {
        ppuStack_d8 = local_e0;
        operator_delete(local_e0);
      }
    } while ((uVar19 & 1) == 0);
    QVar21 = (Qlearning)0x1;
  }
  else {
    iVar11 = SysRecorder::getMaxGameFps(*(SysRecorder **)param_3);
    iVar12 = -4;
    if (iVar11 != 0x78) {
      iVar12 = -2;
    }
    if (iVar9 < iVar12 + iVar13) {
      lVar28 = *(long *)(this + 0x318);
      if (lVar28 == 0) {
        puVar23 = *(undefined8 **)(this + 0x2f8);
      }
      else {
        uVar19 = (lVar28 + *(long *)(this + 0x310)) - 1;
        puVar23 = *(undefined8 **)(this + 0x2f8);
        if (iVar9 < *(int *)(*(long *)((long)puVar23 + (uVar19 >> 7 & 0x1fffffffffffff8)) +
                            (uVar19 & 0x3ff) * 4)) {
          *(undefined8 *)(this + 0x318) = 0;
          lVar28 = *(long *)(this + 0x300) - (long)puVar23;
          while (uVar19 = lVar28 >> 3, 2 < uVar19) {
            operator_delete((void *)*puVar23);
            puVar23 = (undefined8 *)(*(long *)(this + 0x2f8) + 8);
            *(undefined8 **)(this + 0x2f8) = puVar23;
            lVar28 = *(long *)(this + 0x300) - (long)puVar23;
          }
          if (uVar19 == 1) {
            uVar26 = 0x200;
LAB_0017ec5c:
            *(undefined8 *)(this + 0x310) = uVar26;
          }
          else if (uVar19 == 2) {
            uVar26 = 0x400;
            goto LAB_0017ec5c;
          }
          lVar28 = *(long *)(this + 0x318);
          this[0x2e8] = (Qlearning)0x0;
        }
      }
      uVar19 = 0;
      if (*(long *)(this + 0x300) - (long)puVar23 != 0) {
        uVar19 = (*(long *)(this + 0x300) - (long)puVar23) * 0x80 - 1;
      }
      uVar17 = *(long *)(this + 0x310) + lVar28;
      if (uVar19 == uVar17) {
        std::deque<int,std::allocator<int>>::__add_back_capacity
                  ((deque<int,std::allocator<int>> *)(this + 0x2f0));
        puVar23 = *(undefined8 **)(this + 0x2f8);
        uVar17 = *(long *)(this + 0x310) + *(long *)(this + 0x318);
      }
      *(int *)(*(long *)((long)puVar23 + (uVar17 >> 7 & 0x1fffffffffffff8)) + (uVar17 & 0x3ff) * 4)
           = iVar9;
      uVar19 = *(long *)(this + 0x318) + 1;
      *(ulong *)(this + 0x318) = uVar19;
      if (uVar19 < 0x32) {
        if (this[0x2e8] != (Qlearning)0x0) goto LAB_0017ed40;
        if ((DAT_001f0800 < 0) ||
           (__android_log_print(5,"gameoptHal","frame drop warning %d",iVar9),
           *(ulong *)(this + 0x318) < 100)) {
          bVar6 = 0;
          goto LAB_0017f1f4;
        }
      }
      else {
        this[0x2e8] = (Qlearning)0x1;
        if (uVar19 < 100) {
LAB_0017ed40:
          bVar6 = 0;
          goto LAB_0017ed44;
        }
      }
      puVar23 = *(undefined8 **)(this + 0x2f8);
      *(undefined8 *)(this + 0x318) = 0;
      lVar28 = *(long *)(this + 0x300) - (long)puVar23;
      while (uVar17 = lVar28 >> 3, 2 < uVar17) {
        operator_delete((void *)*puVar23);
        puVar23 = (undefined8 *)(*(long *)(this + 0x2f8) + 8);
        *(undefined8 **)(this + 0x2f8) = puVar23;
        lVar28 = *(long *)(this + 0x300) - (long)puVar23;
      }
      if (uVar17 == 1) {
        uVar26 = 0x200;
LAB_0017f1e0:
        *(undefined8 *)(this + 0x310) = uVar26;
      }
      else if (uVar17 == 2) {
        uVar26 = 0x400;
        goto LAB_0017f1e0;
      }
      bVar6 = 0;
      this[0x2e8] = (Qlearning)0x0;
      if (uVar19 < 0x32) goto LAB_0017f1f4;
    }
    else {
      puVar23 = *(undefined8 **)(this + 0x2f8);
      *(undefined8 *)(this + 0x318) = 0;
      lVar28 = *(long *)(this + 0x300) - (long)puVar23;
      while (uVar19 = lVar28 >> 3, 2 < uVar19) {
        operator_delete((void *)*puVar23);
        puVar23 = (undefined8 *)(*(long *)(this + 0x2f8) + 8);
        *(undefined8 **)(this + 0x2f8) = puVar23;
        lVar28 = *(long *)(this + 0x300) - (long)puVar23;
      }
      if (uVar19 == 1) {
        uVar26 = 0x200;
LAB_0017ec48:
        *(undefined8 *)(this + 0x310) = uVar26;
      }
      else if (uVar19 == 2) {
        uVar26 = 0x400;
        goto LAB_0017ec48;
      }
      bVar6 = 0;
      this[0x2e8] = (Qlearning)0x0;
    }
LAB_0017ed44:
    uVar19 = SysRecorder::getPowerSave(*(SysRecorder **)param_3);
    if (((uVar19 & 1) != 0) ||
       (iVar13 = SysRecorder::getCurrentTargetFps(*(SysRecorder **)param_3),
       fVar31 <= (1000.0 / (float)iVar13) * 1.3)) {
      if (local_130 == local_128) {
        uVar19 = (ulong)(*pfVar15 < pfVar15[1]);
        pfVar2 = pfVar15 + 1;
        if (*pfVar15 >= pfVar15[1]) {
          pfVar2 = pfVar15;
        }
        lVar28 = 8;
        if (pfVar15[2] <= pfVar15[uVar19]) {
          lVar28 = uVar19 * 4;
        }
        pfVar3 = pfVar15 + 2;
        if (pfVar15[2] <= pfVar15[uVar19]) {
          pfVar3 = pfVar2;
        }
        bVar8 = pfVar15[3] <= *(float *)((long)pfVar15 + lVar28);
        lVar30 = 0xc;
        if (bVar8) {
          lVar30 = lVar28;
        }
        local_110[0] = &PTR___on_zero_shared_001ec308;
        local_c0 = &local_e0;
        uStack_c8 = 0;
        local_d0 = (undefined **)0x0;
        uStack_b8 = 0;
        local_a8 = *(float *)((long)pfVar15 + lVar30);
        ppuStack_d8 = (undefined **)0x0;
        local_114 = pfVar15[4];
        local_e0 = &PTR___on_zero_shared_001ec308;
        if (bVar8) {
          pfVar4 = pfVar3;
        }
        local_f0 = local_110;
        uVar19 = std::__function::
                 __func<Qlearning::getAction(bool,std::shared_ptr<SysRecorder>&,std::shared_ptr<SystemContainer>&,int,int&)::$_1,std::allocator<Qlearning::getAction(bool,std::shared_ptr<SysRecorder>&,std::shared_ptr<SystemContainer>&,int,int&)::$_1>,bool(float,float)>
                 ::operator()((__func<Qlearning::getAction(bool,std::shared_ptr<SysRecorder>&,std::shared_ptr<SystemContainer>&,int,int&)::__1,std::allocator<Qlearning::getAction(bool,std::shared_ptr<SysRecorder>&,std::shared_ptr<SystemContainer>&,int,int&)::__1>,bool(float,float)>
                               *)local_110,&local_a8,&local_114);
        if ((uVar19 & 1) == 0) {
          pfVar25 = pfVar4;
        }
        if (local_110 == local_f0) {
          pcVar24 = (code *)(*local_f0)[4];
LAB_0017ef84:
          (*pcVar24)();
        }
        else if (local_f0 != (undefined ***)0x0) {
          pcVar24 = (code *)(*local_f0)[5];
          goto LAB_0017ef84;
        }
        uVar14 = (uint)((ulong)((long)pfVar25 - (long)pfVar15) >> 2);
        if (&local_e0 == local_c0) {
          pcVar24 = (code *)(*local_c0)[4];
        }
        else {
          if (local_c0 == (undefined ***)0x0) goto LAB_0017efbc;
          pcVar24 = (code *)(*local_c0)[5];
        }
        (*pcVar24)();
      }
      else {
        uVar14 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        this[0x19] = (Qlearning)0x1;
      }
LAB_0017efbc:
      this[0x1b] = (Qlearning)0x0;
      if (((DAT_001f1210 & 1) == 0) && (iVar13 = __cxa_guard_acquire(&DAT_001f1210), iVar13 != 0)) {
        DAT_001f1208 = 1;
        __cxa_guard_release(&DAT_001f1210);
      }
      if (((DAT_001f1220 & 1) == 0) && (iVar13 = __cxa_guard_acquire(&DAT_001f1220), iVar13 != 0)) {
        DAT_001f1218 = 0x271000000000;
        __cxa_guard_release(&DAT_001f1220);
      }
      uVar10 = std::uniform_int_distribution<unsigned_int>::operator()
                         ((uniform_int_distribution<unsigned_int> *)&DAT_001f1218,
                          (linear_congruential_engine *)&DAT_001f1208,(param_type *)&DAT_001f1218);
      fVar31 = *(float *)(this + 0x78) * 30.0;
      if (((ulong)param_2 & 1) == 0) {
        fVar31 = *(float *)(this + 0x78);
      }
      if ((float)(int)uVar10 < fVar31 * 10000.0) {
        if (((DAT_001f1230 & 1) == 0) && (iVar13 = __cxa_guard_acquire(&DAT_001f1230), iVar13 != 0))
        {
          DAT_001f1228 = 0x400000000;
          __cxa_guard_release(&DAT_001f1230);
        }
        uVar10 = std::uniform_int_distribution<unsigned_int>::operator()
                           ((uniform_int_distribution<unsigned_int> *)&DAT_001f1228,
                            (linear_congruential_engine *)&DAT_001f1208,(param_type *)&DAT_001f1228)
        ;
        uVar19 = SystemContainer::checkActionSetAllowed
                           ((SystemContainer *)*puVar20,
                            (vector *)(*(long *)(this + 0x20) + (long)(int)uVar10 * 0x18));
        if ((uVar19 & 1) != 0) {
          this[0x1a] = (Qlearning)0x1;
          uVar14 = uVar10;
        }
      }
      goto joined_r0x0017f310;
    }
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","force down!");
    }
    uVar14 = 0;
    iVar13 = -2;
    do {
      if (-1 < iVar13) break;
      local_e0 = (undefined **)0x0;
      ppuStack_d8 = (undefined **)0x0;
      local_d0 = (undefined **)0x0;
      ControllerAction::ControllerAction((ControllerAction *)&local_a8,2,iVar13,0);
      local_e0 = operator_new(0x10);
      ppuStack_d8 = local_e0 + 2;
      local_e0[1] = puStack_a0;
      *local_e0 = (undefined *)CONCAT44(uStack_a4,local_a8);
      local_d0 = ppuStack_d8;
      uVar19 = SystemContainer::checkActionSetAllowed
                         ((SystemContainer *)*puVar20,(vector *)&local_e0);
      ppuVar7 = local_e0;
      if ((uVar19 & 1) == 0) {
        iVar13 = iVar13 + 1;
      }
      else {
        uVar17 = (long)ppuStack_d8 - (long)local_e0;
        local_160 = (void *)0x0;
        local_158 = (void *)0x0;
        local_150 = (void *)0x0;
        if (uVar17 != 0) {
          if ((long)uVar17 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_160 = operator_new(uVar17);
          local_150 = (void *)((long)local_160 + ((long)uVar17 >> 4) * 0x10);
          local_158 = local_160;
          memcpy(local_160,ppuVar7,uVar17);
          local_158 = (void *)((long)local_158 + uVar17);
        }
        uVar14 = Intel::findActInTable(this + 0x20,&local_160);
        if (local_160 != (void *)0x0) {
          local_158 = local_160;
          operator_delete(local_160);
        }
      }
      if (local_e0 != (undefined **)0x0) {
        ppuStack_d8 = local_e0;
        operator_delete(local_e0);
      }
    } while ((uVar19 & 1) == 0);
    QVar21 = (Qlearning)0x0;
  }
  this[0x1b] = QVar21;
joined_r0x0017f310:
  if (0 < (int)uVar14) {
    **(undefined1 **)(this + 8) = 1;
  }
  uVar19 = SysRecorder::getPowerSave(*(SysRecorder **)param_3);
  if ((uVar14 == 3) && ((uVar19 & 1) != 0)) {
    uVar14 = 4;
  }
  else {
    uVar19 = SysRecorder::getPowerSave(*(SysRecorder **)param_3);
    if ((!(bool)(bVar6 ^ 1) && 2 < (int)uVar14) && ((uVar19 & 1) == 0)) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","disable down");
      }
      uVar14 = 0;
    }
  }
  *(undefined8 *)(in_x8 + 0x38) = 0;
  *(undefined8 *)(in_x8 + 0x30) = 0;
  *(undefined8 *)(in_x8 + 0x48) = 0;
  *(undefined8 *)(in_x8 + 0x40) = 0;
  *(undefined8 *)(in_x8 + 0x18) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)(in_x8 + 0x28) = 0;
  *(undefined8 *)(in_x8 + 0x20) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)in_x8 = 0;
  QRet::QRet(in_x8);
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)in_x8,(int *)pfVar15,(int *)(pfVar15 + 5));
  if ((vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
       *)(in_x8 + 0x18) !=
      (vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
       *)(this + 0x20)) {
    std::
    vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
    ::assign<std::vector<ControllerAction,std::allocator<ControllerAction>>*>
              ((vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
                *)(in_x8 + 0x18),*(vector **)(this + 0x20),*(vector **)(this + 0x28));
  }
  lVar28 = *(long *)(this + 0x20);
  pvVar27 = (vector<ControllerAction,std::allocator<ControllerAction>> *)
            (lVar28 + (long)(int)uVar14 * 0x18);
  if ((vector<ControllerAction,std::allocator<ControllerAction>> *)(in_x8 + 0x30) != pvVar27) {
    std::vector<ControllerAction,std::allocator<ControllerAction>>::assign<ControllerAction*>
              ((vector<ControllerAction,std::allocator<ControllerAction>> *)(in_x8 + 0x30),
               *(ControllerAction **)pvVar27,
               *(ControllerAction **)(lVar28 + (long)(int)uVar14 * 0x18 + 8));
  }
  *(uint *)(in_x8 + 0x48) = uVar14;
  operator_delete(pfVar15);
  if (local_130 != (uint *)0x0) {
    local_128 = local_130;
    operator_delete(local_130);
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

