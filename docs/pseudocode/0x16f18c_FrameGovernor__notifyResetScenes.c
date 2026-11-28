
/* FrameGovernor::notifyResetScenes(std::vector<int, std::allocator<int> >&) */

void __thiscall FrameGovernor::notifyResetScenes(FrameGovernor *this,vector *param_1)

{
  FrameGovernor FVar1;
  ulong uVar2;
  long lVar3;
  FeatureReactor *pFVar4;
  void *pvVar5;
  FrameGovernor *pFVar6;
  void *pvVar7;
  code *pcVar8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  long alStack_c0 [4];
  long *local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  if ((vector<int,std::allocator<int>> *)(this + 0x58) != (vector<int,std::allocator<int>> *)param_1
     ) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x58),*(int **)param_1,
               *(int **)(param_1 + 8));
  }
  FVar1 = this[0x99];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1ee8);
  if (FVar1 == (FrameGovernor)0x0) {
    if (DAT_001f1f10 == (FeatureReactor *)0x0) {
      pFVar4 = operator_new(0x40);
      FeatureReactor::FeatureReactor(pFVar4);
      DAT_001f1f10 = pFVar4;
    }
    pFVar4 = DAT_001f1f10;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ee8);
    local_e8 = (void *)0x0;
    local_e0 = (void *)0x0;
    local_f0 = (void *)0x0;
    pvVar7 = *(void **)param_1;
    uVar2 = *(long *)(param_1 + 8) - (long)pvVar7;
    if (uVar2 != 0) {
      if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar5 = operator_new(uVar2);
      local_e0 = (void *)((long)pvVar5 + ((long)uVar2 >> 2) * 4);
      local_f0 = pvVar5;
      memcpy(pvVar5,pvVar7,uVar2);
      local_e8 = (void *)((long)pvVar5 + uVar2);
    }
    pFVar6 = *(FrameGovernor **)(this + 0xf0);
    if (pFVar6 == (FrameGovernor *)0x0) {
      local_a0 = (long *)0x0;
    }
    else if (this + 0xd0 == pFVar6) {
      local_a0 = alStack_c0;
      (**(code **)(*(long *)pFVar6 + 0x18))(pFVar6,alStack_c0);
    }
    else {
      local_a0 = (long *)(**(code **)(*(long *)pFVar6 + 0x10))();
    }
    FeatureReactor::registerGameSceneObserver(pFVar4,this,&local_f0,alStack_c0,0);
    if (alStack_c0 == local_a0) {
      pcVar8 = *(code **)(*local_a0 + 0x20);
LAB_0016f3f8:
      (*pcVar8)();
    }
    else if (local_a0 != (long *)0x0) {
      pcVar8 = *(code **)(*local_a0 + 0x28);
      goto LAB_0016f3f8;
    }
    if (local_f0 == (void *)0x0) goto LAB_0016f40c;
    local_e8 = local_f0;
    pvVar7 = local_f0;
  }
  else {
    if (DAT_001f1f10 == (FeatureReactor *)0x0) {
      pFVar4 = operator_new(0x40);
      FeatureReactor::FeatureReactor(pFVar4);
      DAT_001f1f10 = pFVar4;
    }
    pFVar4 = DAT_001f1f10;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ee8);
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_d8 = (void *)0x0;
    pvVar7 = *(void **)param_1;
    uVar2 = *(long *)(param_1 + 8) - (long)pvVar7;
    if (uVar2 != 0) {
      if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar5 = operator_new(uVar2);
      local_c8 = (void *)((long)pvVar5 + ((long)uVar2 >> 2) * 4);
      local_d8 = pvVar5;
      memcpy(pvVar5,pvVar7,uVar2);
      local_d0 = (void *)((long)pvVar5 + uVar2);
    }
    pFVar6 = *(FrameGovernor **)(this + 0xf0);
    if (pFVar6 == (FrameGovernor *)0x0) {
      local_70 = (long *)0x0;
    }
    else if (this + 0xd0 == pFVar6) {
      local_70 = alStack_90;
      (**(code **)(*(long *)pFVar6 + 0x18))(pFVar6,alStack_90);
    }
    else {
      local_70 = (long *)(**(code **)(*(long *)pFVar6 + 0x10))();
    }
    FeatureReactor::switchGameSceneObserver(pFVar4,this,&local_d8,alStack_90,0);
    if (alStack_90 == local_70) {
      pcVar8 = *(code **)(*local_70 + 0x20);
LAB_0016f384:
      (*pcVar8)();
    }
    else if (local_70 != (long *)0x0) {
      pcVar8 = *(code **)(*local_70 + 0x28);
      goto LAB_0016f384;
    }
    if (local_d8 == (void *)0x0) goto LAB_0016f40c;
    local_d0 = local_d8;
    pvVar7 = local_d8;
  }
  operator_delete(pvVar7);
LAB_0016f40c:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

