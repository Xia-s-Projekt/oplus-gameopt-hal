
/* ControllerBase::applyControl() */

void __thiscall ControllerBase::applyControl(ControllerBase *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  MultipleThreadPool *pMVar4;
  long lVar5;
  code *pcVar6;
  ControllerBase *pCVar7;
  ControllerBase *pCVar8;
  ControllerBase *pCVar9;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined **local_a0;
  undefined4 local_98;
  undefined8 local_90;
  long *plStack_88;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ControllerBase **)this != this + 8) {
    pCVar9 = *(ControllerBase **)this;
    do {
      if (*(char *)(*(long *)(pCVar9 + 0x28) + 0xd9) == '\0') {
LAB_0018dd40:
        pCVar7 = *(ControllerBase **)(pCVar9 + 8);
        if (*(ControllerBase **)(pCVar9 + 8) != (ControllerBase *)0x0) goto LAB_0018dd48;
LAB_0018dd78:
        pCVar7 = pCVar9 + 0x10;
        pCVar8 = *(ControllerBase **)pCVar7;
        if (*(ControllerBase **)pCVar8 != pCVar9) {
          do {
            lVar5 = *(long *)pCVar7;
            pCVar7 = (ControllerBase *)(lVar5 + 0x10);
            pCVar8 = *(ControllerBase **)pCVar7;
          } while (*(long *)pCVar8 != lVar5);
        }
      }
      else {
        this[0x18] = (ControllerBase)0x1;
        lVar5 = *(long *)(pCVar9 + 0x28);
        local_a8 = *(undefined8 *)(lVar5 + 8);
        local_ac = *(undefined4 *)(lVar5 + 200);
        plVar3 = *(long **)(lVar5 + 0x50);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,&local_a8,&local_ac);
        local_90 = *(undefined8 *)(pCVar9 + 0x28);
        plVar3 = *(long **)(pCVar9 + 0x30);
        local_98 = *(undefined4 *)(pCVar9 + 0x20);
        pMVar4 = DAT_001f0ae8;
        if (plVar3 != (long *)0x0) {
          plVar1 = plVar3 + 1;
          *plVar1 = *plVar1 + 1;
          pMVar4 = DAT_001f0ae8;
          *plVar1 = *plVar1 + 1;
        }
        local_a0 = &PTR____func_001ec898;
        plStack_88 = plVar3;
        local_80 = &local_a0;
        MultipleThreadPool::submitWorkWithID(pMVar4,&local_a0,10);
        if (&local_a0 == local_80) {
          pcVar6 = (code *)(*local_80)[4];
LAB_0018dd24:
          (*pcVar6)();
        }
        else if (local_80 != (undefined ***)0x0) {
          pcVar6 = (code *)(*local_80)[5];
          goto LAB_0018dd24;
        }
        *(undefined1 *)(*(long *)(pCVar9 + 0x28) + 0xd9) = 0;
        if (plVar3 == (long *)0x0) goto LAB_0018dd40;
        LOAcquire();
        lVar5 = plVar3[1];
        plVar3[1] = lVar5 + -1;
        LORelease();
        if (lVar5 != 0) goto LAB_0018dd40;
        (**(code **)(*plVar3 + 0x10))(plVar3);
        std::__shared_weak_count::__release_weak();
        pCVar7 = *(ControllerBase **)(pCVar9 + 8);
        if (*(ControllerBase **)(pCVar9 + 8) == (ControllerBase *)0x0) goto LAB_0018dd78;
LAB_0018dd48:
        do {
          pCVar8 = pCVar7;
          pCVar7 = *(ControllerBase **)pCVar8;
        } while (*(ControllerBase **)pCVar8 != (ControllerBase *)0x0);
      }
      pCVar9 = pCVar8;
    } while (pCVar8 != this + 8);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

