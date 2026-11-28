
/* Frs::featureStart(FrsModel&) */

undefined8 __thiscall Frs::featureStart(Frs *this,FrsModel *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)param_1;
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x54) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x4c) = uVar6;
  *(undefined8 *)(this + 0x44) = uVar5;
  *(undefined8 *)(this + 0x3c) = uVar4;
  if (*(long *)(this + 0x60) == 0) {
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
      }
    }
  }
  FrsGovernor::initModel(*(FrsGovernor **)(this + 0x60),param_1);
  return 1;
}

