
/* FrameGovernor::initModel(FrameModel&) */

void __thiscall FrameGovernor::initModel(FrameGovernor *this,FrameModel *param_1)

{
  undefined4 uVar1;
  long lVar2;
  string *psVar3;
  int iVar4;
  TargetFpsDecider *pTVar5;
  TempDistributionCenter *pTVar6;
  GameInfoCenter *this_00;
  FrameControl *pFVar7;
  ScreenModeControl *pSVar8;
  __tree_node_base *p_Var9;
  code *pcVar10;
  TempDistributionCenter *pTVar11;
  __tree_node_base *p_Var12;
  FrameGovernor *pFVar13;
  FrameGovernor *pFVar14;
  FrameGovernor *pFVar15;
  undefined **local_90;
  FrameGovernor *pFStack_88;
  void *local_80;
  long *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x20) = uVar1;
  if (this + 0x18 != (FrameGovernor *)param_1) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(this + 0x28),*(Line **)(param_1 + 0x10),
               *(Line **)(param_1 + 0x18));
    std::
    __tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__tree_node<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,void*>*,long>>
              ((__tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
                *)(this + 0x40),*(undefined8 *)(param_1 + 0x28),param_1 + 0x30);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x58),*(int **)(param_1 + 0x40),
               *(int **)(param_1 + 0x48));
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(this + 0x70),*(undefined8 *)(param_1 + 0x58),param_1 + 0x60);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar5 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar5);
    DAT_001f0b90 = pTVar5;
  }
  pTVar5 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_90 = &PTR___on_zero_shared_001eb908;
  pFStack_88 = this;
  local_70 = (long *)&local_90;
  iVar4 = TargetFpsDecider::registerTargetFpsCallback(pTVar5,8,&local_90);
  if (&local_90 == (undefined ***)local_70) {
    pcVar10 = *(code **)(*local_70 + 0x20);
LAB_0016edbc:
    (*pcVar10)(local_70);
  }
  else if (local_70 != (long *)0x0) {
    pcVar10 = *(code **)(*local_70 + 0x28);
    goto LAB_0016edbc;
  }
  pFVar13 = this + 0xa8;
  pFVar14 = *(FrameGovernor **)pFVar13;
  if (iVar4 < 0x3d) {
    iVar4 = 0x3c;
  }
  pFVar15 = pFVar13;
  if (pFVar14 == (FrameGovernor *)0x0) {
LAB_0016ee1c:
    p_Var12 = *(__tree_node_base **)pFVar13;
  }
  else {
    pFVar13 = this + 0xa8;
    do {
      while (pFVar15 = pFVar14, *(int *)(pFVar15 + 0x1c) < 1) {
        if (-1 < *(int *)(pFVar15 + 0x1c)) goto LAB_0016ee1c;
        pFVar13 = pFVar15 + 8;
        pFVar14 = *(FrameGovernor **)pFVar13;
        if (*(FrameGovernor **)pFVar13 == (FrameGovernor *)0x0) goto LAB_0016ee1c;
      }
      pFVar13 = pFVar15;
      pFVar14 = *(FrameGovernor **)pFVar15;
    } while (*(FrameGovernor **)pFVar15 != (FrameGovernor *)0x0);
    p_Var12 = *(__tree_node_base **)pFVar15;
  }
  if (p_Var12 == (__tree_node_base *)0x0) {
    p_Var12 = operator_new(0x28);
    *(undefined4 *)(p_Var12 + 0x1c) = 0;
    *(undefined4 *)(p_Var12 + 0x20) = 0;
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(FrameGovernor **)(p_Var12 + 0x10) = pFVar15;
    *(__tree_node_base **)pFVar13 = p_Var12;
    p_Var9 = p_Var12;
    if (**(long **)(this + 0xa0) != 0) {
      *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
      p_Var9 = *(__tree_node_base **)pFVar13;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xa8),p_Var9);
    *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
  }
  *(int *)(p_Var12 + 0x20) = iVar4;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0xffffffff80000000;
  this[0x98] = (FrameGovernor)0x0;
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
    pTVar11 = pTVar6 + 0x20;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(undefined8 *)pTVar11 = 0;
    *(TempDistributionCenter **)pTVar6 = pTVar6 + 8;
    *(undefined8 *)pTVar11 = 0;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar6 + 0x18) = pTVar11;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar6 + 0x30));
    DAT_001f0fa8 = pTVar6;
  }
  pTVar6 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_90 = &PTR___on_zero_shared_001eb950;
  pFStack_88 = this;
  local_70 = (long *)&local_90;
  TempDistributionCenter::registerTempCallback(pTVar6,1,&local_90);
  if (&local_90 == (undefined ***)local_70) {
    pcVar10 = *(code **)(*local_70 + 0x20);
LAB_0016ef54:
    (*pcVar10)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar10 = *(code **)(*local_70 + 0x28);
    goto LAB_0016ef54;
  }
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
    pTVar11 = pTVar6 + 0x20;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(undefined8 *)pTVar11 = 0;
    *(TempDistributionCenter **)pTVar6 = pTVar6 + 8;
    *(undefined8 *)pTVar11 = 0;
    *(undefined8 *)(pTVar6 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar6 + 0x18) = pTVar11;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar6 + 0x30));
    DAT_001f0fa8 = pTVar6;
  }
  pTVar6 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_90 = &PTR___on_zero_shared_001eb998;
  pFStack_88 = this;
  local_70 = (long *)&local_90;
  TempDistributionCenter::registerTempCallback(pTVar6,0,&local_90);
  if (&local_90 == (undefined ***)local_70) {
    pcVar10 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (long *)0x0) goto LAB_0016f010;
    pcVar10 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar10)();
LAB_0016f010:
  notifyResetScenes(this,(vector *)(this + 0x58));
  local_90 = (undefined **)0x0;
  pFStack_88 = (FrameGovernor *)0x0;
  local_80 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar3 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_90,psVar3);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar7 = operator_new(0x70);
    FrameControl::FrameControl(pFVar7);
    DAT_001f1430 = pFVar7;
  }
  pFVar7 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  FrameControl::releaseRequest(pFVar7,(string *)this,(string *)&local_90);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f18b4);
  if (DAT_001f18e0 == (ScreenModeControl *)0x0) {
    pSVar8 = operator_new(0x48);
    ScreenModeControl::ScreenModeControl(pSVar8);
    DAT_001f18e0 = pSVar8;
  }
  pSVar8 = DAT_001f18e0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f18b4);
  ScreenModeControl::releaseRequest(pSVar8,(string *)this);
  this[0x99] = (FrameGovernor)0x1;
  std::condition_variable::notify_all();
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","init frame model success.");
  }
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

