
/* FreqGovernor::FreqGovernor() */

void __thiscall FreqGovernor::FreqGovernor(FreqGovernor *this)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  FreqControl *pFVar5;
  Qlearning *this_00;
  int *piVar6;
  char *pcVar7;
  long *plVar8;
  FreqGovernor *pFVar9;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *this = (FreqGovernor)0x18;
  *(undefined4 *)(this + 9) = 0x726f6e72;
  *(undefined8 *)(this + 1) = 0x65766f4771657246;
  this[0xd] = (FreqGovernor)0x0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x21) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(FreqGovernor **)(this + 0x80) = this + 0x88;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xb0] = (FreqGovernor)0x0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined2 *)(this + 0xcc) = 0x101;
  *(undefined4 *)(this + 0xd0) = 1;
  *(undefined8 *)(this + 0xe0) = 0;
  *(FreqGovernor **)(this + 0xd8) = this + 0xe0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(FreqGovernor **)(this + 0xf0) = this + 0xf8;
  *(undefined2 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  this[0x110] = (FreqGovernor)0x0;
  *(undefined4 *)(this + 0x114) = 0x55;
  this[0x118] = (FreqGovernor)0x0;
  puVar4 = operator_new(0x18);
  *(undefined8 **)(this + 0x120) = puVar4;
  *(undefined8 **)(this + 0x128) = puVar4 + 3;
  *(undefined8 **)(this + 0x130) = puVar4 + 3;
  puVar4[1] = 0;
  *puVar4 = 0x5f0000005f;
  puVar4[2] = 0x6e;
  puVar4 = operator_new(0x1c);
  *(undefined8 **)(this + 0x138) = puVar4;
  *(long *)(this + 0x140) = (long)puVar4 + 0x1c;
  *(long *)(this + 0x148) = (long)puVar4 + 0x1c;
  puVar4[1] = 0x6400000002;
  *puVar4 = 0x6e00000000;
  *(undefined8 *)((long)puVar4 + 0x14) = 0x7d0000005a;
  *(undefined8 *)((long)puVar4 + 0xc) = 0x7d00000064;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  puVar4 = operator_new(0x10);
  *(undefined8 **)(this + 0x170) = puVar4;
  *(undefined8 **)(this + 0x178) = puVar4 + 2;
  *(undefined8 **)(this + 0x180) = puVar4 + 2;
  puVar4[1] = 1;
  *puVar4 = 0x200000001;
  this[0x188] = (FreqGovernor)0x0;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x18c) = 0;
  *(undefined8 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1b4) = 0;
  *(undefined8 *)(this + 0x1ac) = 0;
  *(undefined8 *)(this + 0x1c4) = 0;
  *(undefined8 *)(this + 0x1bc) = 0;
  *(undefined8 *)(this + 0x1d4) = 0;
  *(undefined8 *)(this + 0x1cc) = 0;
  *(undefined8 *)(this + 0x1e4) = 0;
  *(undefined8 *)(this + 0x1dc) = 0;
  *(undefined8 *)(this + 500) = 0;
  *(undefined8 *)(this + 0x1ec) = 0;
  *(undefined8 *)(this + 0x204) = 0;
  *(undefined8 *)(this + 0x1fc) = 0;
  *(undefined8 *)(this + 0x214) = 0;
  *(undefined8 *)(this + 0x20c) = 0;
  *(undefined8 *)(this + 0x224) = 0;
  *(undefined8 *)(this + 0x21c) = 0;
  *(undefined8 *)(this + 0x234) = 0;
  *(undefined8 *)(this + 0x22c) = 0;
  *(undefined8 *)(this + 0x244) = 0;
  *(undefined8 *)(this + 0x23c) = 0;
  *(undefined8 *)(this + 0x254) = 0;
  *(undefined8 *)(this + 0x24c) = 0;
  *(undefined8 *)(this + 0x25c) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x268) = 0;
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
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x300) = 0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined8 *)(this + 800) = 0;
  *(undefined8 *)(this + 0x318) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x370) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x398) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar5 = operator_new(0x198);
    FreqControl::FreqControl(pFVar5);
    DAT_001f1468 = pFVar5;
  }
  pFVar5 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_60,(string *)this);
  FreqControl::registerAuthority(pFVar5,local_60,3,0);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined4 *)(this + 0x18) = 0x32;
  std::vector<bool,std::allocator<bool>>::resize
            ((vector<bool,std::allocator<bool>> *)(this + 0x98),0x4b0,false);
  *(undefined2 *)(this + 0x264) = 0;
  this[0x266] = (FreqGovernor)0x0;
  std::string::assign((char *)(this + 0x48));
  if (((byte)this[0x48] & 1) == 0) {
    pFVar9 = this + 0x49;
  }
  else {
    pFVar9 = *(FreqGovernor **)(this + 0x58);
  }
  iVar3 = mkdir((char *)pFVar9,0x1c0);
  if ((iVar3 < 0) && (-1 < DAT_001f0800)) {
    if (((byte)this[0x48] & 1) == 0) {
      pFVar9 = this + 0x49;
    }
    else {
      pFVar9 = *(FreqGovernor **)(this + 0x58);
    }
    piVar6 = (int *)__errno();
    pcVar7 = strerror(*piVar6);
    __android_log_print(6,"gameoptHal","create %s failed(%s)",pFVar9,pcVar7);
  }
  this_00 = operator_new(0x338);
  Qlearning::Qlearning(this_00);
  puVar4 = operator_new(0x20);
  *puVar4 = &PTR____shared_weak_count_001ebc00;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = this_00;
  plVar8 = *(long **)(this + 0x388);
  *(Qlearning **)(this + 0x380) = this_00;
  *(undefined8 **)(this + 0x388) = puVar4;
  if (plVar8 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar8[1];
    plVar8[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

