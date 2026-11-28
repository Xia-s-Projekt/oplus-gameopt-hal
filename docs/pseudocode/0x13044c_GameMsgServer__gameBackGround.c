
/* GameMsgServer::gameBackGround() */

void GameMsgServer::gameBackGround(void)

{
  long lVar1;
  TargetFpsDecider *pTVar2;
  FrameDataTracker *pFVar3;
  GameoptUx *pGVar4;
  GameThermalControl *pGVar5;
  TempDistributionCenter *pTVar6;
  SceneCenter *pSVar7;
  AffinityService *pAVar8;
  GameSceneCenter *pGVar9;
  CpuControlPanel *pCVar10;
  EDControl *pEVar11;
  code *pcVar12;
  TempDistributionCenter *pTVar13;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  __value_func a_Stack_d0 [32];
  __value_func *local_b0;
  ulong local_a0 [2];
  void *local_90;
  ulong local_88 [2];
  void *pvStack_78;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar2 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar2);
    DAT_001f0b90 = pTVar2;
  }
  pTVar2 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  TargetFpsDecider::reset(pTVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f08f0);
  if (DAT_001f0918 == (FrameDataTracker *)0x0) {
    pFVar3 = operator_new(0x280);
    FrameDataTracker::FrameDataTracker(pFVar3);
    DAT_001f0918 = pFVar3;
  }
  pFVar3 = DAT_001f0918;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f08f0);
  FrameDataTracker::reset(pFVar3);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b9c);
  if (DAT_001f0bc8 == (GameoptUx *)0x0) {
    pGVar4 = operator_new(0x20);
    GameoptUx::GameoptUx(pGVar4);
    DAT_001f0bc8 = pGVar4;
  }
  pGVar4 = DAT_001f0bc8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b9c);
  GameoptUx::resetUxTask(pGVar4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e64);
  if (DAT_001f0e90 == (GameThermalControl *)0x0) {
    pGVar5 = operator_new(0x130);
    GameThermalControl::GameThermalControl(pGVar5);
    DAT_001f0e90 = pGVar5;
  }
  pGVar5 = DAT_001f0e90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e64);
  GameThermalControl::reset(pGVar5);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
  if (DAT_001f0fa8 == (TempDistributionCenter *)0x0) {
    pTVar6 = operator_new(0xc0);
    *(undefined8 *)(pTVar6 + 8) = 0;
    *(undefined8 *)pTVar6 = 0;
    *(undefined8 *)(pTVar6 + 0x18) = 0;
    *(undefined8 *)(pTVar6 + 0x10) = 0;
    *(undefined8 *)(pTVar6 + 0x48) = 0;
    *(undefined8 *)(pTVar6 + 0x40) = 0;
    *(undefined8 *)(pTVar6 + 0x58) = 0;
    *(undefined8 *)(pTVar6 + 0x50) = 0;
    *(undefined8 *)(pTVar6 + 0x68) = 0;
    *(undefined8 *)(pTVar6 + 0x60) = 0;
    *(undefined8 *)(pTVar6 + 0x78) = 0;
    *(undefined8 *)(pTVar6 + 0x70) = 0;
    *(undefined8 *)(pTVar6 + 0x88) = 0;
    *(undefined8 *)(pTVar6 + 0x80) = 0;
    *(undefined8 *)(pTVar6 + 0x98) = 0;
    *(undefined8 *)(pTVar6 + 0x90) = 0;
    *(undefined8 *)(pTVar6 + 0xa8) = 0;
    *(undefined8 *)(pTVar6 + 0xa0) = 0;
    *(undefined8 *)(pTVar6 + 0xb8) = 0;
    *(undefined8 *)(pTVar6 + 0xb0) = 0;
    *(undefined8 *)(pTVar6 + 0x38) = 0;
    *(undefined8 *)(pTVar6 + 0x30) = 0;
    pTVar13 = pTVar6 + 0x20;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(undefined8 *)pTVar13 = 0;
    *(TempDistributionCenter **)pTVar6 = pTVar6 + 8;
    *(undefined8 *)pTVar13 = 0;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar6 + 0x18) = pTVar13;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar6 + 0x30));
    DAT_001f0fa8 = pTVar6;
  }
  pTVar6 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  TempDistributionCenter::reset(pTVar6);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar7 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar7);
    DAT_001f0e20 = pSVar7;
  }
  pSVar7 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  local_b0 = (__value_func *)0x0;
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_88[0] = 0;
  local_90 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_88[1] = 0;
  local_f0 = 0xffffffff000001f5;
  local_e8 = 0;
  std::string::assign((char *)local_a0);
  local_e0 = 0;
  uStack_d8 = 0;
  local_70[0] = &PTR___on_zero_shared_001ea6e0;
  local_50 = local_70;
  std::__function::__value_func<void()>::swap((__value_func<void()> *)local_70,a_Stack_d0);
  if (local_70 == local_50) {
    pcVar12 = (code *)(*local_50)[4];
LAB_001306b4:
    (*pcVar12)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_50)[5];
    goto LAB_001306b4;
  }
  std::string::assign((char *)local_88);
  SceneCenter::sendMessage(pSVar7,(GameMessage *)&local_f0);
  if ((local_88[0] & 1) != 0) {
    operator_delete(pvStack_78);
  }
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if (a_Stack_d0 == local_b0) {
    pcVar12 = *(code **)(*(long *)local_b0 + 0x20);
  }
  else {
    if (local_b0 == (__value_func *)0x0) goto LAB_00130728;
    pcVar12 = *(code **)(*(long *)local_b0 + 0x28);
  }
  (*pcVar12)();
LAB_00130728:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0bd4);
  if (DAT_001f0c00 == (AffinityService *)0x0) {
    pAVar8 = operator_new(0x78);
    AffinityService::AffinityService(pAVar8);
    DAT_001f0c00 = pAVar8;
  }
  pAVar8 = DAT_001f0c00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0bd4);
  AffinityService::unbindProcessAll(pAVar8);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
  if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
    pGVar9 = operator_new(0x58);
    GameSceneCenter::GameSceneCenter(pGVar9);
    DAT_001f0e58 = pGVar9;
  }
  pGVar9 = DAT_001f0e58;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
  GameSceneCenter::reset(pGVar9);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
  if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
    pCVar10 = operator_new(0x30);
    CpuControlPanel::CpuControlPanel(pCVar10);
    DAT_001f17a0 = pCVar10;
  }
  pCVar10 = DAT_001f17a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
  CpuControlPanel::reset(pCVar10);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f17ac);
  if (DAT_001f17d8 == (EDControl *)0x0) {
    pEVar11 = operator_new(0x38);
    EDControl::EDControl(pEVar11);
    DAT_001f17d8 = pEVar11;
  }
  pEVar11 = DAT_001f17d8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f17ac);
  EDControl::unregisterEDSignalHandler(pEVar11);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

