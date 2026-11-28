
/* Frs::Frs() */

void __thiscall Frs::Frs(Frs *this)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  BaseFeature::BaseFeature((BaseFeature *)this);
  *(undefined ***)this = &PTR__Frs_001ece38;
  *(undefined8 *)(this + 0x3c) = 0x1e3f000000;
  *(undefined8 *)(this + 0x54) = 0x40000000;
  *(undefined8 *)(this + 0x4c) = 0x3f80000041200000;
  *(undefined8 *)(this + 0x44) = 0x42400000423c0000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  puVar2 = operator_new(0x78);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR____shared_ptr_emplace_001ece68;
  FrsGovernor::FrsGovernor((FrsGovernor *)(puVar2 + 3));
  plVar3 = *(long **)(this + 0x68);
  *(FrsGovernor **)(this + 0x60) = (FrsGovernor *)(puVar2 + 3);
  *(undefined8 **)(this + 0x68) = puVar2;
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

