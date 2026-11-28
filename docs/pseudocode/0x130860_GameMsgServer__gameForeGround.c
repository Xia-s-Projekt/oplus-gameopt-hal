
/* GameMsgServer::gameForeGround(std::string, bool, std::string) */

void __thiscall
GameMsgServer::gameForeGround(undefined8 param_1,string *param_2,uint param_3,string *param_4)

{
  MultipleThreadPool *this;
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  __pid_t _Var5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  GameoptUx *pGVar9;
  FrameBudget *pFVar10;
  TargetFpsDecider *pTVar11;
  FrameDataTracker *pFVar12;
  GameThermalControl *pGVar13;
  CpuControlPanel *pCVar14;
  SceneCenter *pSVar15;
  code *pcVar16;
  string local_180 [16];
  void *local_170;
  string local_168 [16];
  void *local_158;
  byte local_150 [16];
  void *local_140;
  byte local_138 [16];
  void *local_128;
  undefined4 local_120;
  uint uStack_11c;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  __value_func a_Stack_100 [32];
  __value_func *local_e0;
  ulong local_d0 [2];
  void *local_c0;
  ulong local_b8 [2];
  void *pvStack_a8;
  undefined **local_a0 [4];
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_001f0ae8 == (MultipleThreadPool *)0x0) {
    plVar8 = operator_new(0xa8);
    this = (MultipleThreadPool *)(plVar8 + 3);
    plVar8[1] = 0;
    plVar8[2] = 0;
    *plVar8 = (long)&PTR____shared_ptr_emplace_001ea3a0;
    MultipleThreadPool::MultipleThreadPool(this,0x11);
    plVar3 = DAT_001f0af0;
    DAT_001f0ae8 = this;
    if (DAT_001f0af0 != (long *)0x0) {
      plVar1 = DAT_001f0af0 + 1;
      LOAcquire();
      lVar4 = *plVar1;
      DAT_001f0af0 = plVar8;
      *plVar1 = lVar4 + -1;
      LORelease();
      plVar8 = DAT_001f0af0;
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        std::__shared_weak_count::__release_weak();
        plVar8 = DAT_001f0af0;
      }
    }
    DAT_001f0af0 = plVar8;
    MultipleThreadPool::initThreads(DAT_001f0ae8);
  }
  else {
    MultipleThreadPool::enableDelay(DAT_001f0ae8);
  }
  MultipleThreadPool::setUxTask(DAT_001f0ae8);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b9c);
  if (DAT_001f0bc8 == (GameoptUx *)0x0) {
    pGVar9 = operator_new(0x20);
    GameoptUx::GameoptUx(pGVar9);
    DAT_001f0bc8 = pGVar9;
  }
  pGVar9 = DAT_001f0bc8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b9c);
  local_138[10] = 0;
  local_138[0xb] = 0;
  local_138[0xc] = 0;
  local_138[0xd] = 0;
  local_138[0xe] = 0;
  local_138[0xf] = 0;
  local_128 = (void *)0x0;
  local_138[0] = 0x10;
  local_138[1] = 0x66;
  local_138[2] = 0x72;
  local_138[3] = 0x61;
  local_138[4] = 0x6d;
  local_138[5] = 0x65;
  local_138[6] = 0x50;
  local_138[7] = 0x72;
  local_138[8] = 0x6f;
  local_138[9] = 0;
  _Var5 = getpid();
  GameoptUx::setUxTask(pGVar9,local_138,_Var5,0x81);
  if ((local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b9c);
  if (DAT_001f0bc8 == (GameoptUx *)0x0) {
    pGVar9 = operator_new(0x20);
    GameoptUx::GameoptUx(pGVar9);
    DAT_001f0bc8 = pGVar9;
  }
  pGVar9 = DAT_001f0bc8;
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b9c);
  local_150[0xb] = 0;
  local_150[0xc] = 0;
  local_150[0xd] = 0;
  local_150[0xe] = 0;
  local_150[0xf] = 0;
  local_140 = (void *)0x0;
  local_150[0] = 0x12;
  local_150[1] = 0x6d;
  local_150[2] = 0x73;
  local_150[3] = 0x67;
  local_150[4] = 0x53;
  local_150[5] = 0x65;
  local_150[6] = 0x72;
  local_150[7] = 0x76;
  local_150[8] = 0x65;
  local_150[9] = 0x72;
  local_150[10] = 0;
  uVar7 = gettid(iVar6);
  GameoptUx::setUxTask(pGVar9,local_150,uVar7,0x81);
  if ((local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0d10);
  if (DAT_001f0d38 == (FrameBudget *)0x0) {
    pFVar10 = operator_new(0x98);
    FrameBudget::FrameBudget(pFVar10);
    DAT_001f0d38 = pFVar10;
  }
  pFVar10 = DAT_001f0d38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0d10);
  FrameBudget::reset(pFVar10);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar11 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar11);
    DAT_001f0b90 = pTVar11;
  }
  pTVar11 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  std::string::string(local_168,param_4);
  TargetFpsDecider::init(pTVar11,local_168);
  if (((byte)local_168[0] & 1) != 0) {
    operator_delete(local_158);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f08f0);
  if (DAT_001f0918 == (FrameDataTracker *)0x0) {
    pFVar12 = operator_new(0x280);
    FrameDataTracker::FrameDataTracker(pFVar12);
    DAT_001f0918 = pFVar12;
  }
  pFVar12 = DAT_001f0918;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f08f0);
  FrameDataTracker::registerFpsCallback(pFVar12);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e64);
  if (DAT_001f0e90 == (GameThermalControl *)0x0) {
    pGVar13 = operator_new(0x130);
    GameThermalControl::GameThermalControl(pGVar13);
    DAT_001f0e90 = pGVar13;
  }
  pGVar13 = DAT_001f0e90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e64);
  GameThermalControl::init(pGVar13,param_4,param_2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
  if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
    pCVar14 = operator_new(0x30);
    CpuControlPanel::CpuControlPanel(pCVar14);
    DAT_001f17a0 = pCVar14;
  }
  pCVar14 = DAT_001f17a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
  CpuControlPanel::init(pCVar14);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar15 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar15);
    DAT_001f0e20 = pSVar15;
  }
  pSVar15 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  std::string::string(local_180,param_2);
  local_e0 = (__value_func *)0x0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  local_b8[0] = 0;
  local_c0 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_b8[1] = 0;
  local_120 = 500;
  local_118 = 0;
  uStack_11c = param_3 & 1;
  std::string::operator=((string *)local_d0,local_180);
  local_110 = 0;
  uStack_108 = 0;
  local_a0[0] = &PTR___on_zero_shared_001ea6e0;
  local_80 = local_a0;
  std::__function::__value_func<void()>::swap((__value_func<void()> *)local_a0,a_Stack_100);
  if (local_a0 == local_80) {
    pcVar16 = (code *)(*local_80)[4];
LAB_00130c70:
    (*pcVar16)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_80)[5];
    goto LAB_00130c70;
  }
  std::string::assign((char *)local_b8);
  SceneCenter::sendMessage(pSVar15,(GameMessage *)&local_120);
  if ((local_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if ((local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  if (a_Stack_100 == local_e0) {
    pcVar16 = *(code **)(*(long *)local_e0 + 0x20);
  }
  else {
    if (local_e0 == (__value_func *)0x0) goto LAB_00130ce4;
    pcVar16 = *(code **)(*(long *)local_e0 + 0x28);
  }
  (*pcVar16)();
LAB_00130ce4:
  if (((byte)local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

