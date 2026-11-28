
/* Controller::doLinkControllers(std::shared_ptr<Controller>&, std::shared_ptr<Controller>&,
   CONTROLLERLINKTYPE, CONTROLLERLINKTYPE, int) */

void Controller::doLinkControllers
               (long *param_1,long *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
               )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar2 = *param_2;
  lVar1 = param_2[1];
  lVar3 = *param_1;
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0xb0);
  *(long *)(lVar3 + 0xa8) = lVar2;
  *(long *)(lVar3 + 0xb0) = lVar1;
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
  *(undefined4 *)(*param_1 + 0xd0) = param_3;
  *(undefined4 *)(*param_1 + 0xcc) = 0;
  *(undefined4 *)(*param_1 + 0xd4) = param_5;
  lVar2 = *param_1;
  lVar1 = param_1[1];
  lVar3 = *param_2;
  if (lVar1 != 0) {
    *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0xb0);
  *(long *)(lVar3 + 0xa8) = lVar2;
  *(long *)(lVar3 + 0xb0) = lVar1;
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
  *(undefined4 *)(*param_2 + 0xd0) = param_4;
  *(undefined4 *)(*param_2 + 0xcc) = 1;
  *(undefined4 *)(*param_2 + 0xd4) = param_5;
  updatePairRelation((Controller *)*param_1);
  updatePairRelation((Controller *)*param_2);
  return;
}

