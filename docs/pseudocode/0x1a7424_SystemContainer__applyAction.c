
/* SystemContainer::applyAction(std::vector<ControllerAction, std::allocator<ControllerAction> >&)
    */

void SystemContainer::applyAction(vector *param_1)

{
  undefined8 *puVar1;
  ControllerAction *pCVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long *in_x1;
  vector<ControllerAction,std::allocator<ControllerAction>> *in_x8;
  ControllerAction *pCVar10;
  undefined8 local_78;
  undefined8 uStack_70;
  Controller *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  pCVar10 = (ControllerAction *)*in_x1;
  pCVar2 = (ControllerAction *)in_x1[1];
  if (pCVar10 != pCVar2) {
    do {
      local_68 = (Controller *)0x0;
      local_60 = (long *)0x0;
      ControllerBase::getController
                (&local_68,*(undefined8 *)(param_1 + 0x28),*(undefined4 *)pCVar10);
      if (local_68 == (Controller *)0x0) {
        bVar5 = 1;
        bVar4 = 1;
      }
      else {
        iVar8 = Controller::getLevel(local_68);
        Controller::applyAction(local_68,pCVar10);
        iVar9 = Controller::getLevel(local_68);
        if (iVar9 - iVar8 != 0) {
          ControllerAction::ControllerAction
                    ((ControllerAction *)&local_78,*(undefined4 *)pCVar10,iVar9 - iVar8,0);
          puVar1 = *(undefined8 **)(in_x8 + 8);
          if (puVar1 < *(undefined8 **)(in_x8 + 0x10)) {
            puVar1[1] = uStack_70;
            *puVar1 = local_78;
            *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x10;
          }
          else {
            std::vector<ControllerAction,std::allocator<ControllerAction>>::
            __push_back_slow_path<ControllerAction>(in_x8,(ControllerAction *)&local_78);
          }
        }
        bVar5 = 0;
        bVar4 = 0;
      }
      if (local_60 != (long *)0x0) {
        LOAcquire();
        lVar7 = local_60[1];
        local_60[1] = lVar7 + -1;
        LORelease();
        bVar4 = bVar5;
        if (lVar7 == 0) {
          (**(code **)(*local_60 + 0x10))(local_60);
          std::__shared_weak_count::__release_weak();
        }
      }
      bVar6 = pCVar2 + -0x10 != pCVar10;
      pCVar10 = pCVar10 + 0x10;
    } while ((bool)(bVar6 & (bVar4 ^ 1)));
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

