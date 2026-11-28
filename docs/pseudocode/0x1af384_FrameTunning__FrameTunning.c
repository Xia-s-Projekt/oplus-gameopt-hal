
/* FrameTunning::FrameTunning() */

void __thiscall FrameTunning::FrameTunning(FrameTunning *this)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  BaseFeature::BaseFeature((BaseFeature *)this);
  *(undefined ***)this = &PTR__FrameTunning_001ecdd0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x40) = 0xffffffff0000003c;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(FrameTunning **)(this + 0x68) = this + 0x70;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(FrameTunning **)(this + 0x98) = this + 0xa0;
  *(undefined8 *)(this + 0xa8) = 0;
  local_58 = 0x5a42240000;
  local_50 = 0xc0a00000;
  std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
            ((vector<Line,std::allocator<Line>> *)(this + 0x50),(Line *)&local_58);
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  puVar3 = operator_new(0x180);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR____shared_ptr_emplace_001ece00;
  FrameGovernor::FrameGovernor((FrameGovernor *)(puVar3 + 4));
  plVar4 = *(long **)(this + 0xb8);
  *(FrameGovernor **)(this + 0xb0) = (FrameGovernor *)(puVar3 + 4);
  *(undefined8 **)(this + 0xb8) = puVar3;
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar2 = plVar4[1];
    plVar4[1] = lVar2 + -1;
    LORelease();
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

