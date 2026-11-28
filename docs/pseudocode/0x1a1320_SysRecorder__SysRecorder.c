
/* SysRecorder::SysRecorder(bool) */

void __thiscall SysRecorder::SysRecorder(SysRecorder *this,bool param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  Boost *pBVar4;
  TargetFpsDecider *pTVar5;
  code *pcVar6;
  undefined **local_80;
  SysRecorder *pSStack_78;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = 0;
  *(undefined2 *)(this + 4) = 0x101;
  *(undefined4 *)(this + 8) = 1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(SysRecorder **)(this + 0x10) = this + 0x18;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(SysRecorder **)(this + 0x28) = this + 0x30;
  *(undefined2 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  this[0x48] = (SysRecorder)0x0;
  *(undefined4 *)(this + 0x4c) = 0x55;
  this[0x50] = (SysRecorder)0x0;
  puVar3 = operator_new(0x18);
  *(undefined8 **)(this + 0x58) = puVar3;
  *(undefined8 **)(this + 0x60) = puVar3 + 3;
  *(undefined8 **)(this + 0x68) = puVar3 + 3;
  puVar3[1] = 0;
  *puVar3 = 0x5f0000005f;
  puVar3[2] = 0x6e;
  puVar3 = operator_new(0x1c);
  *(undefined8 **)(this + 0x70) = puVar3;
  *(long *)(this + 0x78) = (long)puVar3 + 0x1c;
  *(long *)(this + 0x80) = (long)puVar3 + 0x1c;
  puVar3[1] = 0x6400000002;
  *puVar3 = 0x6e00000000;
  *(undefined8 *)((long)puVar3 + 0x14) = 0x7d0000005a;
  *(undefined8 *)((long)puVar3 + 0xc) = 0x7d00000064;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  puVar3 = operator_new(0x10);
  *(undefined8 **)(this + 0xa8) = puVar3;
  *(undefined8 **)(this + 0xb8) = puVar3 + 2;
  puVar3[1] = 1;
  *puVar3 = 0x200000001;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0xb0) = puVar3 + 2;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(SysRecorder **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x118) = 0x3c;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(SysRecorder **)(this + 0x158) = this + 0x160;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(SysRecorder **)(this + 0x1a0) = this + 0x1a8;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(SysRecorder **)(this + 0x1b8) = this + 0x1c0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1f0) = 0x42400000;
  *(undefined8 *)(this + 500) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x1fc) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x204) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x214) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20c) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x220) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x238) = 5;
  *(undefined8 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined8 *)(this + 0x244) = 0;
  *(undefined8 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x260) = 0xffffffff;
  this[0x264] = (SysRecorder)0x1;
  *(undefined8 *)(this + 0x268) = 0x100000002;
  this[0x270] = (SysRecorder)0x0;
  *(undefined8 *)(this + 0x31c) = 0;
  *(undefined8 *)(this + 0x314) = 0;
  *(undefined8 *)(this + 0x300) = 0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2dc) = 0;
  *(undefined8 *)(this + 0x2d4) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(SysRecorder **)(this + 0x370) = this + 0x378;
  *(undefined8 *)(this + 0x410) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x3a0) = 0;
  *(undefined8 *)(this + 0x398) = 0;
  *(undefined8 *)(this + 0x3b0) = 0;
  *(undefined8 *)(this + 0x3a8) = 0;
  *(undefined8 *)(this + 0x3c0) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 0x3c8) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3f0) = 0;
  *(undefined8 *)(this + 1000) = 0;
  *(undefined8 *)(this + 0x3f8) = 0;
  *(SysRecorder **)(this + 0x400) = this + 0x408;
  *(undefined4 *)(this + 0x418) = 0x14;
  *(undefined8 *)(this + 0x444) = 0;
  *(undefined8 *)(this + 0x43c) = 0;
  *(undefined8 *)(this + 0x434) = 0;
  *(undefined8 *)(this + 0x42c) = 0;
  *(undefined8 *)(this + 0x424) = 0;
  *(undefined8 *)(this + 0x41c) = 0;
  *(undefined4 *)(this + 0xc0) = 10;
  this[0xc4] = (SysRecorder)param_1;
  *(undefined8 *)(this + 0x230) = 0xffffffff00000055;
  *(undefined4 *)(this + 0x250) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar4 = operator_new(0x440);
    Boost::Boost(pBVar4);
    DAT_001f12f0 = pBVar4;
  }
  pBVar4 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  local_80 = &PTR___on_zero_shared_001ecb48;
  pSStack_78 = this;
  local_60 = (long *)&local_80;
  Boost::setSysrecorderCallBack(pBVar4,(function *)&local_80);
  if (&local_80 == (undefined ***)local_60) {
    pcVar6 = *(code **)(*local_60 + 0x20);
LAB_001a1618:
    (*pcVar6)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar6 = *(code **)(*local_60 + 0x28);
    goto LAB_001a1618;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar5 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar5);
    DAT_001f0b90 = pTVar5;
  }
  pTVar5 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_80 = &PTR___on_zero_shared_001ecb90;
  pSStack_78 = this;
  local_60 = (long *)&local_80;
  uVar2 = TargetFpsDecider::registerTargetFpsCallback(pTVar5,7,&local_80);
  *(undefined4 *)(this + 0x224) = uVar2;
  if (&local_80 == (undefined ***)local_60) {
    pcVar6 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_001a16a8;
    pcVar6 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar6)();
LAB_001a16a8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

