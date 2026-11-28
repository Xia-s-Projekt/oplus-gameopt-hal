
/* SystemContainer::updateControllerLimit(CONTROLTYPE, int, int) */

void __thiscall
SystemContainer::updateControllerLimit(SystemContainer *this,int param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  byte local_70;
  undefined7 uStack_6f;
  long local_68;
  void *local_60;
  Controller *local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar6 = ControllerBase::contains(*(ControllerBase **)(this + 0x28));
  if ((uVar6 & 1) == 0) goto LAB_001a71f8;
  local_58 = (Controller *)0x0;
  local_50 = (long *)0x0;
  ControllerBase::getController(&local_58,*(undefined8 *)(this + 0x28),param_2);
  if (local_58 != (Controller *)0x0) {
    Controller::getFreqTable();
    pvVar1 = (void *)CONCAT71(uStack_6f,local_70);
    uVar2 = (int)((ulong)(local_68 - (long)pvVar1) >> 3) - 1;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_3 = param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar2 <= (int)param_3) {
      param_3 = uVar2;
    }
    if ((int)uVar2 <= (int)param_4) {
      param_4 = uVar2;
    }
    *(uint *)(local_58 + 0xc0) = param_3;
    *(uint *)(local_58 + 0xc4) = param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU);
    if (-1 < DAT_001f0800) {
      Controller::getControllerName();
      pvVar1 = (void *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        pvVar1 = local_60;
      }
      __android_log_print(4,"gameoptHal","%s range update to max-%d min-%d",pvVar1,
                          *(undefined4 *)(local_58 + 0xc0),*(undefined4 *)(local_58 + 0xc4));
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
    }
    iVar5 = Controller::getLevel(local_58);
    if ((param_2 == 6) || (param_2 == 0)) {
      iVar7 = *(int *)(local_58 + 0xc0);
    }
    else {
      iVar7 = *(int *)(local_58 + 0xc4);
      if ((iVar7 <= iVar5) && (iVar7 = *(int *)(local_58 + 0xc0), iVar5 <= iVar7))
      goto LAB_001a71c8;
    }
    Controller::changeLevel(local_58,iVar7);
    local_58[0xd9] = (Controller)0x1;
  }
LAB_001a71c8:
  if (local_50 != (long *)0x0) {
    LOAcquire();
    lVar4 = local_50[1];
    local_50[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*local_50 + 0x10))(local_50);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_001a71f8:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

