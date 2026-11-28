
/* FastDecision::FastDecision() */

void __thiscall FastDecision::FastDecision(FastDecision *this)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  Intel::Intel((Intel *)this);
  *(undefined ***)this = &PTR__FastDecision_001ec650;
  *(undefined8 *)(this + 0x60) = 0x3f0000003f800000;
  puVar2 = operator_new(8);
  *(undefined8 **)(this + 0x68) = puVar2;
  *puVar2 = 0x3f8666663f8ccccd;
  *(undefined8 *)(this + 0x80) = 0x3f6666663f733333;
  *(undefined2 *)(this + 0x88) = 0;
  this[0x8a] = (FastDecision)0x0;
  *(undefined8 **)(this + 0x78) = puVar2 + 1;
  *(undefined8 **)(this + 0x70) = puVar2 + 1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0xa0));
  *(undefined8 *)(this + 0xd0) = 0;
  *(FastDecision **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(FastDecision **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(FastDecision **)(this + 0xf8) = this + 0x100;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(FastDecision **)(this + 0x110) = this + 0x118;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(FastDecision **)(this + 0x128) = this + 0x130;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(FastDecision **)(this + 0x140) = this + 0x148;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x16c) = 0xffffffff3f8ccccd;
  *(undefined2 *)(this + 0x174) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x180) = 0xffffffff;
  *(undefined8 *)(this + 0x188) = 0x23f8ccccd;
  *(undefined8 *)(this + 0x198) = 0x3fa000003f666666;
  *(undefined8 *)(this + 400) = 0x3fa000003f800000;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  this[0x184] = (FastDecision)0x0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1cc) = 0x3f99999a;
  *(undefined8 *)(this + 0x1d0) = 0x5a00000078;
  this[0x1d8] = (FastDecision)0x0;
  puVar2 = operator_new(0x28);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_ptr_emplace_001ec720;
  UtilPredictor::UtilPredictor((UtilPredictor *)(puVar2 + 3),3);
  plVar3 = *(long **)(this + 0x98);
  *(UtilPredictor **)(this + 0x90) = (UtilPredictor *)(puVar2 + 3);
  *(undefined8 **)(this + 0x98) = puVar2;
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

