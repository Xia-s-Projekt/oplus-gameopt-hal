
/* SystemContainer::checkActionSetAllowed(std::vector<ControllerAction,
   std::allocator<ControllerAction> >&) */

uint __thiscall SystemContainer::checkActionSetAllowed(SystemContainer *this,vector *param_1)

{
  ControllerAction *pCVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ControllerAction *pCVar5;
  Controller *local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pCVar5 = *(ControllerAction **)param_1;
  pCVar1 = *(ControllerAction **)(param_1 + 8);
  if (pCVar5 == pCVar1) {
    uVar4 = 1;
  }
  else {
    do {
      local_68 = (Controller *)0x0;
      local_60 = (long *)0x0;
      ControllerBase::getController(&local_68,*(undefined8 *)(this + 0x28),*(undefined4 *)pCVar5);
      if (local_68 == (Controller *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = Controller::checkAllowedRange(local_68,pCVar5);
      }
      if (local_60 != (long *)0x0) {
        LOAcquire();
        lVar3 = local_60[1];
        local_60[1] = lVar3 + -1;
        LORelease();
        if (lVar3 == 0) {
          (**(code **)(*local_60 + 0x10))(local_60);
          std::__shared_weak_count::__release_weak();
        }
      }
    } while ((pCVar1 + -0x10 != pCVar5) && (pCVar5 = pCVar5 + 0x10, ((uVar4 ^ 1) & 1) == 0));
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

