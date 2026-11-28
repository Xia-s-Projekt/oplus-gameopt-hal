
/* FreqGovernor::startService(bool) */

void __thiscall FreqGovernor::startService(FreqGovernor *this,bool param_1)

{
  FreqGovernor FVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  TargetFpsDecider *pTVar6;
  SysRecorder *this_00;
  long *plVar7;
  long *plVar8;
  ulong *puVar9;
  code *pcVar10;
  size_t __n;
  FreqGovernor *pFVar11;
  void *__dest;
  ulong local_118;
  undefined8 uStack_110;
  void *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  string local_e8 [16];
  void *local_d8;
  ulong local_d0;
  size_t local_c8;
  void *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined **local_a0;
  FreqGovernor *pFStack_98;
  void *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (DAT_001f0800 < 1) {
    FVar1 = this[0x22];
  }
  else {
    __android_log_print(3,"gameoptHal","start freq govornor");
    FVar1 = this[0x22];
  }
  if (FVar1 == (FreqGovernor)0x0) {
    FVar1 = this[0x30];
    uVar5 = (ulong)((byte)FVar1 >> 1);
    if (((byte)FVar1 & 1) != 0) {
      uVar5 = *(ulong *)(this + 0x38);
    }
    if ((uVar5 == 0x16) &&
       (iVar3 = std::string::compare((ulong)(this + 0x30),0,(char *)0xffffffffffffffff,0x10c9a6),
       iVar3 == 0)) {
      this[0x22] = (FreqGovernor)0x1;
    }
  }
  if ((*(long *)(this + 0x390) == 0) || (uVar5 = checkSysDataStatus(), (uVar5 & 1) == 0))
  goto LAB_0017412c;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar6 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar6);
    DAT_001f0b90 = pTVar6;
  }
  pTVar6 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_a0 = &PTR___on_zero_shared_001ebb28;
  pFStack_98 = this;
  local_80 = &local_a0;
  iVar3 = TargetFpsDecider::registerTargetFpsCallback(pTVar6,8,&local_a0);
  if (&local_a0 == local_80) {
    pcVar10 = (code *)(*local_80)[4];
LAB_00173d9c:
    (*pcVar10)(local_80);
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar10 = (code *)(*local_80)[5];
    goto LAB_00173d9c;
  }
  std::mutex::lock();
  if (DAT_001f0800 < 0) {
    this_00 = *(SysRecorder **)(this + 0x360);
  }
  else {
    __android_log_print(4,"gameoptHal","freqgovernor max game fps update to %d",iVar3);
    this_00 = *(SysRecorder **)(this + 0x360);
  }
  if (this_00 != (SysRecorder *)0x0) {
    SysRecorder::setMaxGameFps(this_00,iVar3);
  }
  std::mutex::unlock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar6 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar6);
    DAT_001f0b90 = pTVar6;
  }
  pTVar6 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_a0 = &PTR___on_zero_shared_001ebb70;
  pFStack_98 = this;
  local_80 = &local_a0;
  iVar3 = TargetFpsDecider::registerTargetFpsCallback(pTVar6,1,&local_a0);
  if (&local_a0 == local_80) {
    pcVar10 = (code *)(*local_80)[4];
LAB_00173e50:
    (*pcVar10)(local_80);
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar10 = (code *)(*local_80)[5];
    goto LAB_00173e50;
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","freqgovernor thermal fps update to %d",iVar3);
  }
  (**(code **)(**(long **)(this + 0x380) + 0xb8))(*(long **)(this + 0x380),0 < iVar3);
  iVar3 = SysRecorder::calculateFF(*(SysRecorder **)(this + 0x360),iVar3);
  if (iVar3 != 0) {
    SystemContainer::adjustFreqLimitByFrame(*(SystemContainer **)(this + 0x390),iVar3);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar6 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar6);
    DAT_001f0b90 = pTVar6;
  }
  pTVar6 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_a0 = &PTR___on_zero_shared_001ebbb8;
  pFStack_98 = this;
  local_80 = &local_a0;
  uVar4 = TargetFpsDecider::registerTargetFpsCallback(pTVar6,7,&local_a0);
  if (&local_a0 == local_80) {
    pcVar10 = (code *)(*local_80)[4];
LAB_00173f14:
    (*pcVar10)(local_80);
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar10 = (code *)(*local_80)[5];
    goto LAB_00173f14;
  }
  plVar7 = *(long **)(this + 0x380);
  plVar8 = (long *)0x0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0xb0))(plVar7,uVar4);
    plVar8 = *(long **)(this + 0x380);
  }
  uVar5 = (**(code **)(*plVar8 + 0x10))(plVar8,this + 0x360);
  if ((uVar5 & 1) == 0) {
    GPA::Error::enableError(4);
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = (void *)0x0;
    GPA::Error::writeMsg(&local_b8);
    if ((local_b8 & 1) != 0) {
      operator_delete(local_a8);
    }
    if (DAT_001f0800 < 0) goto LAB_00173f80;
    __android_log_print(6,"gameoptHal","init intel failed");
    FVar1 = this[0xc0];
  }
  else {
LAB_00173f80:
    FVar1 = this[0xc0];
  }
  if (FVar1 == (FreqGovernor)0x0) {
    local_a0 = (undefined **)0x0;
    pFStack_98 = (FreqGovernor *)0x0;
    local_90 = (void *)0x0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = (void *)0x0;
    if (((byte)this[0x48] & 1) == 0) {
      __n = (size_t)((byte)this[0x48] >> 1);
      pFVar11 = this + 0x49;
    }
    else {
      __n = *(size_t *)(this + 0x50);
      pFVar11 = *(FreqGovernor **)(this + 0x58);
    }
    if (0xffffffffffffffef < __n + 7) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n + 7 < 0x17) {
      __dest = (void *)((ulong)&local_d0 | 1);
      local_d0 = (ulong)(byte)((int)__n << 1);
      if (__n != 0) goto LAB_00174000;
    }
    else {
      uVar5 = __n + 0x17 & 0xfffffffffffffff0;
      __dest = operator_new(uVar5);
      local_d0 = uVar5 | 1;
      local_c8 = __n;
      local_c0 = __dest;
LAB_00174000:
      memcpy(__dest,pFVar11,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    std::string::append((char *)&local_d0,0x1089bf);
    pFVar11 = this + 0x31;
    if (((byte)this[0x30] & 1) != 0) {
      pFVar11 = *(FreqGovernor **)(this + 0x40);
    }
    puVar9 = (ulong *)std::string::append((char *)&local_d0,(ulong)pFVar11);
    local_90 = (void *)puVar9[2];
    pFStack_98 = (FreqGovernor *)puVar9[1];
    local_a0 = (undefined **)*puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    plVar8 = *(long **)(this + 0x380);
    std::string::string(local_e8,(string *)&local_a0);
    uVar5 = (**(code **)(*plVar8 + 0x18))(plVar8,local_e8,this + 0x360);
    if (((byte)local_e8[0] & 1) != 0) {
      operator_delete(local_d8);
    }
    if ((uVar5 & 1) == 0) {
      GPA::Error::enableError(4);
      local_100 = 0;
      uStack_f8 = 0;
      local_f0 = (void *)0x0;
      GPA::Error::writeMsg(&local_100);
      if ((local_100 & 1) != 0) {
        operator_delete(local_f0);
      }
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","load qtable failed");
      }
    }
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x390) + 0xea) = 1;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = (void *)0x0;
  run(this,param_1,0,&local_118);
  if ((local_118 & 1) != 0) {
    operator_delete(local_108);
  }
LAB_0017412c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

