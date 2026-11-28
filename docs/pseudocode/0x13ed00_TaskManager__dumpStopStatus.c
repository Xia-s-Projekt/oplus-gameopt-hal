
/* TaskManager::dumpStopStatus() */

void __thiscall TaskManager::dumpStopStatus(TaskManager *this)

{
  void *pvVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  TaskManager *pTVar5;
  long lVar6;
  ulong *puVar7;
  TaskManager *pTVar8;
  ulong uVar9;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pTVar8 = *(TaskManager **)(this + 0x118);
  while (pTVar8 != this + 0x120) {
    if (DAT_001f0800 < 1) {
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) == (TaskManager *)0x0) goto LAB_0013edc0;
LAB_0013ed7c:
      do {
        pTVar8 = pTVar5;
        pTVar5 = *(TaskManager **)pTVar8;
      } while (pTVar5 != (TaskManager *)0x0);
    }
    else {
      if (((byte)pTVar8[0x28] & 1) == 0) {
        pTVar5 = pTVar8 + 0x29;
      }
      else {
        pTVar5 = *(TaskManager **)(pTVar8 + 0x38);
      }
      __android_log_print(3,"gameoptHal->TaskManager","prime task id: %d, name: %s.",
                          *(undefined4 *)(pTVar8 + 0x20),pTVar5);
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) != (TaskManager *)0x0) goto LAB_0013ed7c;
LAB_0013edc0:
      pTVar5 = pTVar8 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar8;
      pTVar8 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar8 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar8 != lVar6);
      }
    }
  }
  pTVar8 = *(TaskManager **)(this + 0xb8);
  while (pTVar8 != this + 0xc0) {
    if (DAT_001f0800 < 1) {
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) == (TaskManager *)0x0) goto LAB_0013ee80;
LAB_0013ee3c:
      do {
        pTVar8 = pTVar5;
        pTVar5 = *(TaskManager **)pTVar8;
      } while (pTVar5 != (TaskManager *)0x0);
    }
    else {
      if (((byte)pTVar8[0x28] & 1) == 0) {
        pTVar5 = pTVar8 + 0x29;
      }
      else {
        pTVar5 = *(TaskManager **)(pTVar8 + 0x38);
      }
      __android_log_print(3,"gameoptHal->TaskManager","white list id: %d, name: %s.",
                          *(undefined4 *)(pTVar8 + 0x20),pTVar5);
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) != (TaskManager *)0x0) goto LAB_0013ee3c;
LAB_0013ee80:
      pTVar5 = pTVar8 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar8;
      pTVar8 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar8 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar8 != lVar6);
      }
    }
  }
  pTVar8 = *(TaskManager **)(this + 0xd0);
  while (pTVar8 != this + 0xd8) {
    if (DAT_001f0800 < 1) {
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) == (TaskManager *)0x0) goto LAB_0013ef40;
LAB_0013eefc:
      do {
        pTVar8 = pTVar5;
        pTVar5 = *(TaskManager **)pTVar8;
      } while (pTVar5 != (TaskManager *)0x0);
    }
    else {
      if (((byte)pTVar8[0x28] & 1) == 0) {
        pTVar5 = pTVar8 + 0x29;
      }
      else {
        pTVar5 = *(TaskManager **)(pTVar8 + 0x38);
      }
      __android_log_print(3,"gameoptHal->TaskManager","black list task id: %d, name: %s.",
                          *(undefined4 *)(pTVar8 + 0x20),pTVar5);
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) != (TaskManager *)0x0) goto LAB_0013eefc;
LAB_0013ef40:
      pTVar5 = pTVar8 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar8;
      pTVar8 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar8 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar8 != lVar6);
      }
    }
  }
  puVar7 = *(ulong **)(this + 0x100);
  puVar2 = *(ulong **)(this + 0x108);
  if (puVar7 != puVar2) {
    do {
      uStack_88 = 0;
      local_78 = (void *)0x0;
      uStack_80 = 0;
      uVar9 = *puVar7;
      std::string::string((string *)&uStack_88,(string *)(puVar7 + 1));
      if (0 < DAT_001f0800) {
        uStack_8c = (undefined4)(uVar9 >> 0x20);
        pvVar1 = (void *)((long)&uStack_88 + 1);
        if ((uStack_88 & 1) != 0) {
          pvVar1 = local_78;
        }
        __android_log_print(3,"gameoptHal->TaskManager",
                            "system white list pid: %d, task id: %d, name: %s.",uVar9 & 0xffffffff,
                            uStack_8c,pvVar1);
      }
      if ((uStack_88 & 1) != 0) {
        operator_delete(local_78);
      }
      puVar7 = puVar7 + 4;
    } while (puVar7 != puVar2);
  }
  pTVar8 = *(TaskManager **)(this + 0x160);
  while (pTVar8 != this + 0x168) {
    if (DAT_001f0800 < 1) {
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) == (TaskManager *)0x0) goto LAB_0013f0b0;
LAB_0013f068:
      do {
        pTVar8 = pTVar5;
        pTVar5 = *(TaskManager **)pTVar8;
      } while (pTVar5 != (TaskManager *)0x0);
    }
    else {
      if (((byte)pTVar8[0x30] & 1) == 0) {
        pTVar5 = pTVar8 + 0x31;
      }
      else {
        pTVar5 = *(TaskManager **)(pTVar8 + 0x40);
      }
      __android_log_print(3,"gameoptHal->TaskManager","key task name: %s, tid: %d, ux: %d",pTVar5,
                          *(undefined4 *)(pTVar8 + 0x28),*(undefined4 *)(pTVar8 + 0x48));
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) != (TaskManager *)0x0) goto LAB_0013f068;
LAB_0013f0b0:
      pTVar5 = pTVar8 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar8;
      pTVar8 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar8 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar8 != lVar6);
      }
    }
  }
  pTVar8 = *(TaskManager **)(this + 0x1d8);
  do {
    while( true ) {
      if (pTVar8 == this + 0x1e0) {
        if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (DAT_001f0800 < 1) break;
      if (((byte)pTVar8[0x20] & 1) == 0) {
        pTVar5 = pTVar8 + 0x21;
      }
      else {
        pTVar5 = *(TaskManager **)(pTVar8 + 0x30);
      }
      __android_log_print(3,"gameoptHal->TaskManager","key task name: %s, hit-times: %d.",pTVar5,
                          *(undefined4 *)(pTVar8 + 0x38));
      pTVar5 = *(TaskManager **)(pTVar8 + 8);
      if (*(TaskManager **)(pTVar8 + 8) != (TaskManager *)0x0) goto LAB_0013f12c;
LAB_0013f170:
      pTVar5 = pTVar8 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar8;
      pTVar8 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar8 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar8 != lVar6);
      }
    }
    pTVar5 = *(TaskManager **)(pTVar8 + 8);
    if (*(TaskManager **)(pTVar8 + 8) == (TaskManager *)0x0) goto LAB_0013f170;
LAB_0013f12c:
    do {
      pTVar8 = pTVar5;
      pTVar5 = *(TaskManager **)pTVar8;
    } while (pTVar5 != (TaskManager *)0x0);
  } while( true );
}

