
/* SystemContainer::setupControllers(std::shared_ptr<SysRecorder>&) */

void __thiscall SystemContainer::setupControllers(SystemContainer *this,shared_ptr *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  InfoReader *this_00;
  code *pcVar8;
  __tree_node_base *p_Var9;
  int iVar10;
  __tree_node_base *p_Var11;
  __tree_node_base *p_Var12;
  __tree_node_base *p_Var13;
  byte local_468 [17];
  undefined4 uStack_457;
  undefined1 uStack_453;
  undefined2 uStack_452;
  byte local_450 [17];
  undefined4 uStack_43f;
  undefined1 uStack_43b;
  undefined2 uStack_43a;
  byte local_438 [17];
  undefined2 uStack_427;
  undefined5 uStack_425;
  byte local_420 [17];
  undefined2 uStack_40f;
  undefined5 uStack_40d;
  byte local_408 [17];
  undefined2 uStack_3f7;
  undefined1 uStack_3f5;
  undefined4 uStack_3f4;
  byte local_3f0 [17];
  undefined2 uStack_3df;
  undefined1 uStack_3dd;
  undefined4 uStack_3dc;
  byte local_3d8 [18];
  undefined6 uStack_3c6;
  Controller *local_3c0;
  long *local_3b8;
  byte local_3b0 [18];
  undefined6 uStack_39e;
  Controller *local_398;
  long *local_390;
  long *local_388;
  __tree_node_base *local_380;
  long local_378;
  undefined **local_370;
  SystemContainer *pSStack_368;
  undefined ***local_350;
  undefined **local_340;
  SystemContainer *pSStack_338;
  undefined ***local_320;
  undefined **local_310;
  SystemContainer *pSStack_308;
  undefined ***local_2f0;
  undefined **local_2e0;
  SystemContainer *pSStack_2d8;
  undefined ***local_2c0;
  undefined **local_2b0;
  SystemContainer *pSStack_2a8;
  undefined ***local_290;
  undefined **local_280;
  SystemContainer *pSStack_278;
  undefined ***local_260;
  undefined **local_250;
  SystemContainer *local_248;
  undefined ***local_230;
  undefined **local_220;
  SystemContainer *local_218;
  undefined ***local_200;
  undefined **local_1f0;
  SystemContainer *local_1e8;
  undefined ***local_1d0;
  undefined **local_1c0;
  SystemContainer *local_1b8;
  undefined ***local_1a0;
  undefined **local_190;
  SystemContainer *local_188;
  undefined ***local_170;
  undefined **local_160;
  SystemContainer *pSStack_158;
  undefined ***local_140;
  undefined **local_130;
  SystemContainer *pSStack_128;
  undefined ***local_110;
  undefined **local_100;
  SystemContainer *pSStack_f8;
  undefined ***local_e0;
  undefined **local_d0;
  SystemContainer *pSStack_c8;
  undefined ***local_b0;
  undefined **local_a0;
  SystemContainer *pSStack_98;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_388 = (long *)0x0;
  local_380 = (__tree_node_base *)0x0;
  local_378 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureMap();
  iVar4 = SysRecorder::getMFCpuLevel(*(SysRecorder **)param_1);
  if (local_380 == (__tree_node_base *)0x0) goto LAB_001a6b24;
  p_Var13 = (__tree_node_base *)&local_380;
  p_Var9 = local_380;
  do {
    if (*(int *)(p_Var9 + 0x20) < 2) {
      if (*(int *)(p_Var9 + 0x20) == 1) {
        local_398 = (Controller *)0x0;
        local_390 = (long *)0x0;
        ControllerBase::getController(&local_398,*(undefined8 *)(this + 0x28),2);
        uStack_39e = 0;
        local_3b0[0] = 0x20;
        local_3b0[9] = 0x73;
        local_3b0[10] = 0x74;
        local_3b0[0xb] = 0x65;
        local_3b0[0xc] = 0x72;
        local_3b0[0xd] = 0x20;
        local_3b0[0xe] = 0x4d;
        local_3b0[0xf] = 0x61;
        local_3b0[0x10] = 0x78;
        local_3b0[1] = 0x47;
        local_3b0[2] = 0x6f;
        local_3b0[3] = 0x6c;
        local_3b0[4] = 100;
        local_3b0[5] = 0x20;
        local_3b0[6] = 0x43;
        local_3b0[7] = 0x6c;
        local_3b0[8] = 0x75;
        local_3b0[0x11] = 0;
        Controller::setControllerName(local_398,local_3b0);
        if ((local_3b0[0] & 1) != 0) {
          operator_delete((void *)CONCAT62(uStack_39e,CONCAT11(local_3b0[0x11],local_3b0[0x10])));
        }
        local_3c0 = (Controller *)0x0;
        local_3b8 = (long *)0x0;
        ControllerBase::getController(&local_3c0,*(undefined8 *)(this + 0x28),3);
        uStack_3c6 = 0;
        local_3d8[0] = 0x20;
        local_3d8[9] = 0x73;
        local_3d8[10] = 0x74;
        local_3d8[0xb] = 0x65;
        local_3d8[0xc] = 0x72;
        local_3d8[0xd] = 0x20;
        local_3d8[0xe] = 0x4d;
        local_3d8[0xf] = 0x69;
        local_3d8[0x10] = 0x6e;
        local_3d8[1] = 0x47;
        local_3d8[2] = 0x6f;
        local_3d8[3] = 0x6c;
        local_3d8[4] = 100;
        local_3d8[5] = 0x20;
        local_3d8[6] = 0x43;
        local_3d8[7] = 0x6c;
        local_3d8[8] = 0x75;
        local_3d8[0x11] = 0;
        Controller::setControllerName(local_3c0,local_3d8);
        if ((local_3d8[0] & 1) != 0) {
          operator_delete((void *)CONCAT62(uStack_3c6,CONCAT11(local_3d8[0x11],local_3d8[0x10])));
        }
        p_Var9 = p_Var13;
        p_Var11 = p_Var13;
        if (local_380 == (__tree_node_base *)0x0) goto LAB_001a5838;
        p_Var12 = local_380;
        p_Var11 = (__tree_node_base *)&local_380;
        goto LAB_001a57f4;
      }
      p_Var9 = p_Var9 + 8;
    }
    p_Var9 = *(__tree_node_base **)p_Var9;
  } while (p_Var9 != (__tree_node_base *)0x0);
  goto LAB_001a5c30;
  while( true ) {
    if (-1 < *(int *)(p_Var9 + 0x20)) break;
    p_Var11 = p_Var9 + 8;
    p_Var12 = *(__tree_node_base **)p_Var11;
    if (*(__tree_node_base **)p_Var11 == (__tree_node_base *)0x0) break;
LAB_001a5d1c:
    p_Var9 = p_Var12;
    if (0 < *(int *)(p_Var9 + 0x20)) {
      p_Var12 = *(__tree_node_base **)p_Var9;
      p_Var11 = p_Var9;
      if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        goto joined_r0x001a5d70;
      }
      goto LAB_001a5d1c;
    }
  }
LAB_001a5d5c:
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a5d70:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 0;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  Controller::setFreqTable(local_398,(vector *)(p_Var12 + 0x40));
  Controller::setFreqTable(local_3c0,(vector *)(p_Var12 + 0x40));
  Controller::doLinkControllers(&local_398,&local_3c0,1,0,0);
  *(int *)(local_398 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(int *)(local_3c0 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(undefined4 *)(local_398 + 0xc4) = 0;
  *(undefined4 *)(local_3c0 + 0xc4) = 0;
  local_398[0xd9] = (Controller)0x0;
  local_3c0[0xd9] = (Controller)0x0;
  p_Var9 = p_Var13;
  p_Var11 = p_Var13;
  if (local_380 != (__tree_node_base *)0x0) {
    p_Var12 = local_380;
    p_Var11 = (__tree_node_base *)&local_380;
    do {
      while (p_Var9 = p_Var12, 0 < *(int *)(p_Var9 + 0x20)) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        p_Var11 = p_Var9;
        if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
          p_Var12 = *(__tree_node_base **)p_Var9;
          goto joined_r0x001a5e98;
        }
      }
      if (-1 < *(int *)(p_Var9 + 0x20)) break;
      p_Var11 = p_Var9 + 8;
      p_Var12 = *(__tree_node_base **)p_Var11;
    } while (*(__tree_node_base **)p_Var11 != (__tree_node_base *)0x0);
  }
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a5e98:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 0;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  iVar1 = (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  iVar7 = SysRecorder::getMaxSilverLevel(*(SysRecorder **)param_1);
  iVar10 = *(int *)(local_398 + 0xc4);
  iVar4 = iVar1;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar4 = iVar7;
  }
  iVar7 = 0;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar7 = iVar10;
  }
  *(int *)(local_398 + 0xc0) = iVar4;
  *(int *)(local_398 + 0xc4) = iVar7;
  iVar10 = *(int *)(local_3c0 + 0xc0);
  iVar7 = *(int *)(local_3c0 + 0xc4);
  iVar4 = iVar1;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar4 = iVar10;
  }
  iVar10 = 0;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar10 = iVar7;
  }
  *(int *)(local_3c0 + 0xc0) = iVar4;
  *(int *)(local_3c0 + 0xc4) = iVar10;
  Controller::initController(local_398);
  Controller::initController(local_3c0);
  if (*(int *)(local_398 + 0xc0) != iVar1) {
    local_398[0xd9] = (Controller)0x1;
  }
  *(undefined4 *)(local_3c0 + 200) = 0;
  *(undefined4 *)(local_398 + 200) = 0;
  local_140 = &local_160;
  local_160 = &PTR___on_zero_shared_001ecc80;
  local_190 = &PTR___on_zero_shared_001eccc8;
  local_188 = this;
  local_170 = &local_190;
  pSStack_158 = this;
  Controller::bindControlFunction(local_398,&local_160,&local_190);
  if (&local_190 == local_170) {
    pcVar8 = (code *)(*local_170)[4];
LAB_001a5ff8:
    (*pcVar8)();
  }
  else if (local_170 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_170)[5];
    goto LAB_001a5ff8;
  }
  if (&local_160 == local_140) {
    pcVar8 = (code *)(*local_140)[4];
LAB_001a6024:
    (*pcVar8)();
  }
  else if (local_140 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_140)[5];
    goto LAB_001a6024;
  }
  local_1a0 = &local_1c0;
  local_1c0 = &PTR___on_zero_shared_001ecd10;
  local_1f0 = &PTR___on_zero_shared_001ecd58;
  local_1e8 = this;
  local_1d0 = &local_1f0;
  local_1b8 = this;
  Controller::bindControlFunction(local_3c0,&local_1c0,&local_1f0);
  if (&local_1f0 == local_1d0) {
    pcVar8 = (code *)(*local_1d0)[4];
LAB_001a608c:
    (*pcVar8)();
  }
  else if (local_1d0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_1d0)[5];
    goto LAB_001a608c;
  }
  if (&local_1c0 == local_1a0) {
    pcVar8 = (code *)(*local_1a0)[4];
LAB_001a60b8:
    (*pcVar8)();
  }
  else if (local_1a0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_1a0)[5];
    goto LAB_001a60b8;
  }
  if (local_3b8 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_3b8[1];
    local_3b8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_3b8 + 0x10))(local_3b8);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_390 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_390[1];
    local_390[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_390 + 0x10))(local_390);
      std::__shared_weak_count::__release_weak();
    }
  }
  goto LAB_001a6120;
  while( true ) {
    if (*(int *)(p_Var9 + 0x20) == 3) break;
    p_Var11 = p_Var9 + 8;
    p_Var12 = *(__tree_node_base **)p_Var11;
    if (*(__tree_node_base **)p_Var11 == (__tree_node_base *)0x0) break;
LAB_001a620c:
    p_Var9 = p_Var12;
    if (3 < *(int *)(p_Var9 + 0x20)) {
      p_Var12 = *(__tree_node_base **)p_Var9;
      p_Var11 = p_Var9;
      if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        goto joined_r0x001a6254;
      }
      goto LAB_001a620c;
    }
  }
LAB_001a6250:
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a6254:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 3;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  Controller::setFreqTable(local_398,(vector *)(p_Var12 + 0x40));
  Controller::setFreqTable(local_3c0,(vector *)(p_Var12 + 0x40));
  Controller::doLinkControllers(&local_398,&local_3c0,1,0,0);
  *(int *)(local_398 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(int *)(local_3c0 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(undefined4 *)(local_398 + 0xc4) = 0;
  *(undefined4 *)(local_3c0 + 0xc4) = 0;
  local_398[0xd9] = (Controller)0x0;
  local_3c0[0xd9] = (Controller)0x0;
  p_Var9 = p_Var13;
  p_Var11 = p_Var13;
  if (local_380 != (__tree_node_base *)0x0) {
    p_Var12 = local_380;
    p_Var11 = (__tree_node_base *)&local_380;
    do {
      while (p_Var9 = p_Var12, 3 < *(int *)(p_Var9 + 0x20)) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        p_Var11 = p_Var9;
        if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
          p_Var12 = *(__tree_node_base **)p_Var9;
          goto joined_r0x001a63e8;
        }
      }
      if (*(int *)(p_Var9 + 0x20) == 3) break;
      p_Var11 = p_Var9 + 8;
      p_Var12 = *(__tree_node_base **)p_Var11;
    } while (*(__tree_node_base **)p_Var11 != (__tree_node_base *)0x0);
  }
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a63e8:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 3;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  iVar1 = (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  uVar5 = SysRecorder::getMaxPrimeLevel(*(SysRecorder **)param_1);
  *(undefined4 *)(local_398 + 0xc0) = uVar5;
  iVar7 = SysRecorder::getMinPrimeLevel(*(SysRecorder **)param_1);
  iVar10 = *(int *)(local_398 + 0xc0);
  iVar4 = iVar1;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar4 = iVar10;
  }
  iVar10 = 0;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar10 = iVar7;
  }
  *(int *)(local_398 + 0xc0) = iVar4;
  *(int *)(local_398 + 0xc4) = iVar10;
  iVar10 = *(int *)(local_3c0 + 0xc0);
  iVar7 = *(int *)(local_3c0 + 0xc4);
  iVar4 = iVar1;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar4 = iVar10;
  }
  iVar10 = 0;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar10 = iVar7;
  }
  *(int *)(local_3c0 + 0xc0) = iVar4;
  *(int *)(local_3c0 + 0xc4) = iVar10;
  Controller::initController(local_398);
  Controller::initController(local_3c0);
  if (*(int *)(local_398 + 0xc0) != iVar1) {
    local_398[0xd9] = (Controller)0x1;
  }
  *(undefined4 *)(local_398 + 200) = 3;
  local_200 = &local_220;
  *(undefined4 *)(local_3c0 + 200) = 3;
  local_220 = &PTR___on_zero_shared_001ecc80;
  local_250 = &PTR___on_zero_shared_001eccc8;
  local_248 = this;
  local_230 = &local_250;
  local_218 = this;
  Controller::bindControlFunction(local_398,&local_220,&local_250);
  if (&local_250 == local_230) {
    pcVar8 = (code *)(*local_230)[4];
LAB_001a6510:
    (*pcVar8)();
  }
  else if (local_230 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_230)[5];
    goto LAB_001a6510;
  }
  if (&local_220 == local_200) {
    pcVar8 = (code *)(*local_200)[4];
LAB_001a653c:
    (*pcVar8)();
  }
  else if (local_200 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_200)[5];
    goto LAB_001a653c;
  }
  local_260 = &local_280;
  local_280 = &PTR___on_zero_shared_001ecd10;
  local_2b0 = &PTR___on_zero_shared_001ecd58;
  pSStack_2a8 = this;
  local_290 = &local_2b0;
  pSStack_278 = this;
  Controller::bindControlFunction(local_3c0,&local_280,&local_2b0);
  if (&local_2b0 == local_290) {
    pcVar8 = (code *)(*local_290)[4];
LAB_001a659c:
    (*pcVar8)();
  }
  else if (local_290 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_290)[5];
    goto LAB_001a659c;
  }
  if (&local_280 == local_260) {
    pcVar8 = (code *)(*local_260)[4];
LAB_001a65c8:
    (*pcVar8)();
  }
  else if (local_260 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_260)[5];
    goto LAB_001a65c8;
  }
  if (local_3b8 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_3b8[1];
    local_3b8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_3b8 + 0x10))(local_3b8);
      std::__shared_weak_count::__release_weak();
    }
  }
  p_Var11 = local_380;
  if (local_390 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_390[1];
    local_390[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_390 + 0x10))(local_390);
      std::__shared_weak_count::__release_weak();
      p_Var11 = local_380;
    }
  }
  goto joined_r0x001a6630;
LAB_001a6728:
  do {
    p_Var11 = p_Var12;
    if (*(int *)(p_Var11 + 0x20) < 3) {
      if (*(int *)(p_Var11 + 0x20) == 2) break;
      p_Var9 = p_Var11 + 8;
      p_Var12 = *(__tree_node_base **)p_Var9;
    }
    else {
      p_Var12 = *(__tree_node_base **)p_Var11;
      p_Var9 = p_Var11;
    }
  } while (p_Var12 != (__tree_node_base *)0x0);
LAB_001a6774:
  p_Var12 = *(__tree_node_base **)p_Var9;
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 2;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var11;
    *(__tree_node_base **)p_Var9 = p_Var12;
    p_Var11 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var11 = *(__tree_node_base **)p_Var9;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var11);
    local_378 = local_378 + 1;
  }
  Controller::setFreqTable(local_398,(vector *)(p_Var12 + 0x40));
  Controller::setFreqTable(local_3c0,(vector *)(p_Var12 + 0x40));
  Controller::doLinkControllers(&local_398,&local_3c0,1,0,0);
  *(int *)(local_398 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(int *)(local_3c0 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(undefined4 *)(local_398 + 0xc4) = 0;
  *(undefined4 *)(local_3c0 + 0xc4) = 0;
  local_398[0xd9] = (Controller)0x0;
  local_3c0[0xd9] = (Controller)0x0;
  p_Var9 = p_Var13;
  if (local_380 != (__tree_node_base *)0x0) {
    p_Var11 = local_380;
    p_Var13 = (__tree_node_base *)&local_380;
    do {
      while (p_Var9 = p_Var11, *(int *)(p_Var9 + 0x20) < 3) {
        if (*(int *)(p_Var9 + 0x20) == 2) goto LAB_001a68b0;
        p_Var13 = p_Var9 + 8;
        p_Var11 = *(__tree_node_base **)p_Var13;
        if (*(__tree_node_base **)p_Var13 == (__tree_node_base *)0x0) goto LAB_001a68b0;
      }
      p_Var11 = *(__tree_node_base **)p_Var9;
      p_Var13 = p_Var9;
    } while (*(__tree_node_base **)p_Var9 != (__tree_node_base *)0x0);
  }
LAB_001a68b0:
  p_Var11 = *(__tree_node_base **)p_Var13;
  if (p_Var11 == (__tree_node_base *)0x0) {
    p_Var11 = operator_new(0x58);
    *(undefined4 *)(p_Var11 + 0x20) = 2;
    *(undefined8 *)(p_Var11 + 0x30) = 0;
    *(undefined8 *)(p_Var11 + 0x28) = 0;
    *(undefined8 *)(p_Var11 + 0x40) = 0;
    *(undefined8 *)(p_Var11 + 0x38) = 0;
    *(undefined8 *)(p_Var11 + 0x50) = 0;
    *(undefined8 *)(p_Var11 + 0x48) = 0;
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(__tree_node_base **)(p_Var11 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var13 = p_Var11;
    p_Var9 = p_Var11;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var13;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  iVar1 = (int)((ulong)(*(long *)(p_Var11 + 0x48) - *(long *)(p_Var11 + 0x40)) >> 3) + -1;
  uVar5 = SysRecorder::getMaxTitaniumLevel(*(SysRecorder **)param_1);
  *(undefined4 *)(local_398 + 0xc0) = uVar5;
  iVar7 = SysRecorder::getMinTitaniumLevel(*(SysRecorder **)param_1);
  iVar10 = *(int *)(local_398 + 0xc0);
  iVar4 = iVar1;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar4 = iVar10;
  }
  iVar10 = 0;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar10 = iVar7;
  }
  *(int *)(local_398 + 0xc0) = iVar4;
  *(int *)(local_398 + 0xc4) = iVar10;
  iVar10 = *(int *)(local_3c0 + 0xc0);
  iVar7 = *(int *)(local_3c0 + 0xc4);
  iVar4 = iVar1;
  if (iVar10 <= iVar1 && -1 < iVar10) {
    iVar4 = iVar10;
  }
  iVar10 = 0;
  if (iVar7 <= iVar1 && -1 < iVar7) {
    iVar10 = iVar7;
  }
  *(int *)(local_3c0 + 0xc0) = iVar4;
  *(int *)(local_3c0 + 0xc4) = iVar10;
  Controller::initController(local_398);
  Controller::initController(local_3c0);
  *(undefined4 *)(local_3c0 + 200) = 2;
  local_2c0 = &local_2e0;
  *(undefined4 *)(local_398 + 200) = 2;
  local_2e0 = &PTR___on_zero_shared_001ecc80;
  local_310 = &PTR___on_zero_shared_001eccc8;
  pSStack_308 = this;
  local_2f0 = &local_310;
  pSStack_2d8 = this;
  Controller::bindControlFunction(local_398,&local_2e0,&local_310);
  if (&local_310 == local_2f0) {
    pcVar8 = (code *)(*local_2f0)[4];
LAB_001a6a04:
    (*pcVar8)();
  }
  else if (local_2f0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_2f0)[5];
    goto LAB_001a6a04;
  }
  if (&local_2e0 == local_2c0) {
    pcVar8 = (code *)(*local_2c0)[4];
LAB_001a6a30:
    (*pcVar8)();
  }
  else if (local_2c0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_2c0)[5];
    goto LAB_001a6a30;
  }
  local_320 = &local_340;
  local_340 = &PTR___on_zero_shared_001ecd10;
  local_370 = &PTR___on_zero_shared_001ecd58;
  pSStack_368 = this;
  local_350 = &local_370;
  pSStack_338 = this;
  Controller::bindControlFunction(local_3c0,&local_340,&local_370);
  if (&local_370 == local_350) {
    pcVar8 = (code *)(*local_350)[4];
LAB_001a6a90:
    (*pcVar8)();
  }
  else if (local_350 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_350)[5];
    goto LAB_001a6a90;
  }
  if (&local_340 == local_320) {
    pcVar8 = (code *)(*local_320)[4];
LAB_001a6abc:
    (*pcVar8)();
  }
  else if (local_320 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_320)[5];
    goto LAB_001a6abc;
  }
  if (local_3b8 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_3b8[1];
    local_3b8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_3b8 + 0x10))(local_3b8);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_390 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_390[1];
    local_390[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_390 + 0x10))(local_390);
      std::__shared_weak_count::__release_weak();
    }
  }
  goto LAB_001a6b24;
  while( true ) {
    if (*(int *)(p_Var9 + 0x20) == 1) break;
    p_Var11 = p_Var9 + 8;
    p_Var12 = *(__tree_node_base **)p_Var11;
    if (*(__tree_node_base **)p_Var11 == (__tree_node_base *)0x0) break;
LAB_001a57f4:
    p_Var9 = p_Var12;
    if (1 < *(int *)(p_Var9 + 0x20)) {
      p_Var12 = *(__tree_node_base **)p_Var9;
      p_Var11 = p_Var9;
      if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        goto joined_r0x001a5890;
      }
      goto LAB_001a57f4;
    }
  }
LAB_001a5838:
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a5890:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 1;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  Controller::setFreqTable(local_398,(vector *)(p_Var12 + 0x40));
  Controller::setFreqTable(local_3c0,(vector *)(p_Var12 + 0x40));
  Controller::doLinkControllers(&local_398,&local_3c0,1,0,0);
  *(int *)(local_398 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(int *)(local_3c0 + 0xc0) =
       (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  *(undefined4 *)(local_398 + 0xc4) = 0;
  *(undefined4 *)(local_3c0 + 0xc4) = 0;
  local_398[0xd9] = (Controller)0x0;
  local_3c0[0xd9] = (Controller)0x0;
  p_Var9 = p_Var13;
  p_Var11 = p_Var13;
  if (local_380 != (__tree_node_base *)0x0) {
    p_Var12 = local_380;
    p_Var11 = (__tree_node_base *)&local_380;
    do {
      while (p_Var9 = p_Var12, 1 < *(int *)(p_Var9 + 0x20)) {
        p_Var12 = *(__tree_node_base **)p_Var9;
        p_Var11 = p_Var9;
        if (*(__tree_node_base **)p_Var9 == (__tree_node_base *)0x0) {
          p_Var12 = *(__tree_node_base **)p_Var9;
          goto joined_r0x001a59d0;
        }
      }
      if (*(int *)(p_Var9 + 0x20) == 1) break;
      p_Var11 = p_Var9 + 8;
      p_Var12 = *(__tree_node_base **)p_Var11;
    } while (*(__tree_node_base **)p_Var11 != (__tree_node_base *)0x0);
  }
  p_Var12 = *(__tree_node_base **)p_Var11;
joined_r0x001a59d0:
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x58);
    *(undefined4 *)(p_Var12 + 0x20) = 1;
    *(undefined8 *)(p_Var12 + 0x30) = 0;
    *(undefined8 *)(p_Var12 + 0x28) = 0;
    *(undefined8 *)(p_Var12 + 0x40) = 0;
    *(undefined8 *)(p_Var12 + 0x38) = 0;
    *(undefined8 *)(p_Var12 + 0x50) = 0;
    *(undefined8 *)(p_Var12 + 0x48) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var9;
    *(__tree_node_base **)p_Var11 = p_Var12;
    p_Var9 = p_Var12;
    if ((long *)*local_388 != (long *)0x0) {
      p_Var9 = *(__tree_node_base **)p_Var11;
      local_388 = (long *)*local_388;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_380,p_Var9);
    local_378 = local_378 + 1;
  }
  iVar7 = (int)((ulong)(*(long *)(p_Var12 + 0x48) - *(long *)(p_Var12 + 0x40)) >> 3) + -1;
  uVar5 = SysRecorder::getMaxGoldLevel(*(SysRecorder **)param_1);
  *(undefined4 *)(local_398 + 0xc0) = uVar5;
  iVar6 = SysRecorder::getMinGoldLevel(*(SysRecorder **)param_1);
  iVar1 = *(int *)(local_398 + 0xc0);
  iVar10 = iVar7;
  if (iVar1 <= iVar7 && -1 < iVar1) {
    iVar10 = iVar1;
  }
  iVar1 = 0;
  if (iVar6 <= iVar7 && -1 < iVar6) {
    iVar1 = iVar6;
  }
  *(int *)(local_398 + 0xc0) = iVar10;
  *(int *)(local_398 + 0xc4) = iVar1;
  if (iVar4 < 0) {
    iVar10 = *(int *)(local_3c0 + 0xc0);
    iVar4 = *(int *)(local_3c0 + 0xc4);
  }
  else {
    iVar10 = iVar10 - iVar4;
    *(int *)(local_3c0 + 0xc0) = iVar10;
    iVar4 = *(int *)(local_398 + 0xc4) - iVar4;
    *(int *)(local_3c0 + 0xc4) = iVar4;
  }
  iVar1 = iVar7;
  if (iVar10 <= iVar7 && -1 < iVar10) {
    iVar1 = iVar10;
  }
  iVar10 = 0;
  if (iVar4 <= iVar7 && -1 < iVar4) {
    iVar10 = iVar4;
  }
  *(int *)(local_3c0 + 0xc0) = iVar1;
  *(int *)(local_3c0 + 0xc4) = iVar10;
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","goldmax\' max %d  min is %d",
                        *(undefined4 *)(local_398 + 0xc0),*(undefined4 *)(local_398 + 0xc4));
  }
  Controller::initController(local_398);
  Controller::initController(local_3c0);
  *(undefined4 *)(local_398 + 200) = 1;
  local_80 = &local_a0;
  *(undefined4 *)(local_3c0 + 200) = 1;
  local_a0 = &PTR___on_zero_shared_001ecc80;
  local_d0 = &PTR___on_zero_shared_001eccc8;
  pSStack_c8 = this;
  local_b0 = &local_d0;
  pSStack_98 = this;
  Controller::bindControlFunction(local_398,&local_a0,&local_d0);
  if (&local_d0 == local_b0) {
    pcVar8 = (code *)(*local_b0)[4];
LAB_001a5b10:
    (*pcVar8)();
  }
  else if (local_b0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_b0)[5];
    goto LAB_001a5b10;
  }
  if (&local_a0 == local_80) {
    pcVar8 = (code *)(*local_80)[4];
LAB_001a5b3c:
    (*pcVar8)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_80)[5];
    goto LAB_001a5b3c;
  }
  local_e0 = &local_100;
  local_100 = &PTR___on_zero_shared_001ecd10;
  local_130 = &PTR___on_zero_shared_001ecd58;
  pSStack_128 = this;
  local_110 = &local_130;
  pSStack_f8 = this;
  Controller::bindControlFunction(local_3c0,&local_100,&local_130);
  if (&local_130 == local_110) {
    pcVar8 = (code *)(*local_110)[4];
LAB_001a5b9c:
    (*pcVar8)();
  }
  else if (local_110 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_110)[5];
    goto LAB_001a5b9c;
  }
  if (&local_100 == local_e0) {
    pcVar8 = (code *)(*local_e0)[4];
LAB_001a5bc8:
    (*pcVar8)();
  }
  else if (local_e0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_e0)[5];
    goto LAB_001a5bc8;
  }
  if (local_3b8 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_3b8[1];
    local_3b8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_3b8 + 0x10))(local_3b8);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_390 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_390[1];
    local_390[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_390 + 0x10))(local_390);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_001a5c30:
  p_Var9 = local_380;
  if (local_380 != (__tree_node_base *)0x0) {
    do {
      if (*(int *)(p_Var9 + 0x20) < 1) {
        if (-1 < *(int *)(p_Var9 + 0x20)) {
          local_398 = (Controller *)0x0;
          local_390 = (long *)0x0;
          ControllerBase::getController(&local_398,*(undefined8 *)(this + 0x28),0);
          uStack_3dc = 0;
          local_3f0[0] = 0x24;
          local_3f0[9] = 0x6c;
          local_3f0[10] = 0x75;
          local_3f0[0xb] = 0x73;
          local_3f0[0xc] = 0x74;
          local_3f0[0xd] = 0x65;
          local_3f0[0xe] = 0x72;
          local_3f0[0xf] = 0x20;
          local_3f0[0x10] = 0x4d;
          local_3f0[1] = 0x53;
          local_3f0[2] = 0x69;
          local_3f0[3] = 0x6c;
          local_3f0[4] = 0x76;
          local_3f0[5] = 0x65;
          local_3f0[6] = 0x72;
          local_3f0[7] = 0x20;
          local_3f0[8] = 0x43;
          uStack_3df = 0x7861;
          uStack_3dd = 0;
          Controller::setControllerName(local_398,local_3f0);
          if ((local_3f0[0] & 1) != 0) {
            operator_delete((void *)CONCAT44(uStack_3dc,
                                             CONCAT13(uStack_3dd,
                                                      CONCAT21(uStack_3df,local_3f0[0x10]))));
          }
          local_3c0 = (Controller *)0x0;
          local_3b8 = (long *)0x0;
          ControllerBase::getController(&local_3c0,*(undefined8 *)(this + 0x28),1);
          uStack_3f4 = 0;
          local_408[0] = 0x24;
          local_408[9] = 0x6c;
          local_408[10] = 0x75;
          local_408[0xb] = 0x73;
          local_408[0xc] = 0x74;
          local_408[0xd] = 0x65;
          local_408[0xe] = 0x72;
          local_408[0xf] = 0x20;
          local_408[0x10] = 0x4d;
          local_408[1] = 0x53;
          local_408[2] = 0x69;
          local_408[3] = 0x6c;
          local_408[4] = 0x76;
          local_408[5] = 0x65;
          local_408[6] = 0x72;
          local_408[7] = 0x20;
          local_408[8] = 0x43;
          uStack_3f7 = 0x6e69;
          uStack_3f5 = 0;
          Controller::setControllerName(local_3c0,local_408);
          if ((local_408[0] & 1) != 0) {
            operator_delete((void *)CONCAT44(uStack_3f4,
                                             CONCAT13(uStack_3f5,
                                                      CONCAT21(uStack_3f7,local_408[0x10]))));
          }
          p_Var9 = p_Var13;
          p_Var11 = p_Var13;
          if (local_380 == (__tree_node_base *)0x0) goto LAB_001a5d5c;
          p_Var12 = local_380;
          p_Var11 = (__tree_node_base *)&local_380;
          goto LAB_001a5d1c;
        }
        p_Var9 = p_Var9 + 8;
      }
      p_Var9 = *(__tree_node_base **)p_Var9;
    } while (p_Var9 != (__tree_node_base *)0x0);
LAB_001a6120:
    p_Var9 = local_380;
    if (local_380 != (__tree_node_base *)0x0) {
      do {
        if (*(int *)(p_Var9 + 0x20) < 4) {
          if (*(int *)(p_Var9 + 0x20) == 3) {
            local_398 = (Controller *)0x0;
            local_390 = (long *)0x0;
            ControllerBase::getController(&local_398,*(undefined8 *)(this + 0x28),6);
            uStack_40d = 0;
            local_420[0] = 0x22;
            local_420[9] = 0x75;
            local_420[10] = 0x73;
            local_420[0xb] = 0x74;
            local_420[0xc] = 0x65;
            local_420[0xd] = 0x72;
            local_420[0xe] = 0x20;
            local_420[0xf] = 0x4d;
            local_420[0x10] = 0x61;
            local_420[1] = 0x50;
            local_420[2] = 0x72;
            local_420[3] = 0x69;
            local_420[4] = 0x6d;
            local_420[5] = 0x65;
            local_420[6] = 0x20;
            local_420[7] = 0x43;
            local_420[8] = 0x6c;
            uStack_40f = 0x78;
            Controller::setControllerName(local_398,local_420);
            if ((local_420[0] & 1) != 0) {
              operator_delete((void *)CONCAT53(uStack_40d,CONCAT21(uStack_40f,local_420[0x10])));
            }
            local_3c0 = (Controller *)0x0;
            local_3b8 = (long *)0x0;
            ControllerBase::getController(&local_3c0,*(undefined8 *)(this + 0x28),7);
            uStack_425 = 0;
            local_438[0] = 0x22;
            local_438[9] = 0x75;
            local_438[10] = 0x73;
            local_438[0xb] = 0x74;
            local_438[0xc] = 0x65;
            local_438[0xd] = 0x72;
            local_438[0xe] = 0x20;
            local_438[0xf] = 0x4d;
            local_438[0x10] = 0x69;
            local_438[1] = 0x50;
            local_438[2] = 0x72;
            local_438[3] = 0x69;
            local_438[4] = 0x6d;
            local_438[5] = 0x65;
            local_438[6] = 0x20;
            local_438[7] = 0x43;
            local_438[8] = 0x6c;
            uStack_427 = 0x6e;
            Controller::setControllerName(local_3c0,local_438);
            if ((local_438[0] & 1) != 0) {
              operator_delete((void *)CONCAT53(uStack_425,CONCAT21(uStack_427,local_438[0x10])));
            }
            p_Var9 = p_Var13;
            p_Var11 = p_Var13;
            if (local_380 == (__tree_node_base *)0x0) goto LAB_001a6250;
            p_Var12 = local_380;
            p_Var11 = (__tree_node_base *)&local_380;
            goto LAB_001a620c;
          }
          p_Var9 = p_Var9 + 8;
        }
        p_Var9 = *(__tree_node_base **)p_Var9;
        p_Var11 = local_380;
      } while (p_Var9 != (__tree_node_base *)0x0);
joined_r0x001a6630:
      for (; p_Var11 != (__tree_node_base *)0x0; p_Var11 = *(__tree_node_base **)p_Var11) {
        if (*(int *)(p_Var11 + 0x20) < 3) {
          if (*(int *)(p_Var11 + 0x20) == 2) {
            local_398 = (Controller *)0x0;
            local_390 = (long *)0x0;
            ControllerBase::getController(&local_398,*(undefined8 *)(this + 0x28),4);
            uStack_43a = 0;
            local_450[0] = 0x28;
            local_450[9] = 0x20;
            local_450[10] = 0x43;
            local_450[0xb] = 0x6c;
            local_450[0xc] = 0x75;
            local_450[0xd] = 0x73;
            local_450[0xe] = 0x74;
            local_450[0xf] = 0x65;
            local_450[0x10] = 0x72;
            local_450[1] = 0x54;
            local_450[2] = 0x69;
            local_450[3] = 0x74;
            local_450[4] = 0x61;
            local_450[5] = 0x6e;
            local_450[6] = 0x69;
            local_450[7] = 0x75;
            local_450[8] = 0x6d;
            uStack_43f = 0x78614d20;
            uStack_43b = 0;
            Controller::setControllerName(local_398,local_450);
            if ((local_450[0] & 1) != 0) {
              operator_delete((void *)CONCAT26(uStack_43a,
                                               CONCAT15(uStack_43b,
                                                        CONCAT41(uStack_43f,local_450[0x10]))));
            }
            local_3c0 = (Controller *)0x0;
            local_3b8 = (long *)0x0;
            ControllerBase::getController(&local_3c0,*(undefined8 *)(this + 0x28),5);
            uStack_452 = 0;
            local_468[0] = 0x28;
            local_468[9] = 0x20;
            local_468[10] = 0x43;
            local_468[0xb] = 0x6c;
            local_468[0xc] = 0x75;
            local_468[0xd] = 0x73;
            local_468[0xe] = 0x74;
            local_468[0xf] = 0x65;
            local_468[0x10] = 0x72;
            local_468[1] = 0x54;
            local_468[2] = 0x69;
            local_468[3] = 0x74;
            local_468[4] = 0x61;
            local_468[5] = 0x6e;
            local_468[6] = 0x69;
            local_468[7] = 0x75;
            local_468[8] = 0x6d;
            uStack_457 = 0x6e694d20;
            uStack_453 = 0;
            Controller::setControllerName(local_3c0,local_468);
            if ((local_468[0] & 1) != 0) {
              operator_delete((void *)CONCAT26(uStack_452,
                                               CONCAT15(uStack_453,
                                                        CONCAT41(uStack_457,local_468[0x10]))));
            }
            p_Var11 = p_Var13;
            p_Var9 = p_Var13;
            if (local_380 == (__tree_node_base *)0x0) goto LAB_001a6774;
            p_Var9 = (__tree_node_base *)&local_380;
            p_Var12 = local_380;
            goto LAB_001a6728;
          }
          p_Var11 = p_Var11 + 8;
        }
      }
    }
  }
LAB_001a6b24:
  std::
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
             *)&local_388,(__tree_node *)local_380);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

