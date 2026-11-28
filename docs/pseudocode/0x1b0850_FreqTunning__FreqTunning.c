
/* FreqTunning::FreqTunning() */

void __thiscall FreqTunning::FreqTunning(FreqTunning *this)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  BaseFeature::BaseFeature((BaseFeature *)this);
  *(undefined ***)this = &PTR__FreqTunning_001ecea0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined2 *)(this + 0xbc) = 0x101;
  *(undefined4 *)(this + 0xc0) = 1;
  *(undefined8 *)(this + 0xd0) = 0;
  *(FreqTunning **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(FreqTunning **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined2 *)(this + 0xf8) = 1;
  *(undefined4 *)(this + 0xfc) = 0xffffffff;
  this[0x100] = (FreqTunning)0x0;
  *(undefined4 *)(this + 0x104) = 0x55;
  this[0x108] = (FreqTunning)0x0;
  puVar2 = operator_new(0x18);
  *(undefined8 **)(this + 0x110) = puVar2;
  *(undefined8 **)(this + 0x118) = puVar2 + 3;
  *(undefined8 **)(this + 0x120) = puVar2 + 3;
  puVar2[1] = 0;
  *puVar2 = 0x5f0000005f;
  puVar2[2] = 0x6e;
  puVar2 = operator_new(0x1c);
  *(undefined8 **)(this + 0x128) = puVar2;
  *(long *)(this + 0x130) = (long)puVar2 + 0x1c;
  *(long *)(this + 0x138) = (long)puVar2 + 0x1c;
  puVar2[1] = 0x6400000002;
  *puVar2 = 0x6e00000000;
  *(undefined8 *)((long)puVar2 + 0x14) = 0x7d0000005a;
  *(undefined8 *)((long)puVar2 + 0xc) = 0x7d00000064;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  puVar2 = operator_new(0x10);
  *(undefined8 **)(this + 0x160) = puVar2;
  *(undefined8 **)(this + 0x168) = puVar2 + 2;
  *(undefined8 **)(this + 0x170) = puVar2 + 2;
  *(undefined8 *)(this + 0x178) = 0;
  puVar2[1] = 1;
  *puVar2 = 0x200000001;
  *(undefined8 *)(this + 0x180) = 0;
  puVar2 = operator_new(0x3b8);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_ptr_emplace_001eced0;
  FreqGovernor::FreqGovernor((FreqGovernor *)(puVar2 + 3));
  plVar3 = *(long **)(this + 0x180);
  *(FreqGovernor **)(this + 0x178) = (FreqGovernor *)(puVar2 + 3);
  *(undefined8 **)(this + 0x180) = puVar2;
  if (plVar3 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar3[1];
    plVar3[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}

