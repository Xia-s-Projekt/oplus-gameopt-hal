
/* PerformanceProxy::checkService() */

void __thiscall PerformanceProxy::checkService(PerformanceProxy *this)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong local_70;
  long *plStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x28) == 0) {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = (void *)0x0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = (void *)0x0;
    puVar6 = (ulong *)std::string::append((char *)&local_88);
    plStack_68 = (long *)puVar6[1];
    local_70 = *puVar6;
    local_60 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_70);
    local_40 = (void *)puVar6[2];
    uStack_48 = puVar6[1];
    local_50 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if ((local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    pvVar1 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar1 = local_40;
    }
    local_88 = 0;
    local_88 = AServiceManager_checkService(pvVar1);
    aidl::vendor::oplus::hardware::performance::IPerformance::fromBinder((SpAIBinder *)&local_88);
    plVar9 = plStack_68;
    uVar3 = local_70;
    local_70 = 0;
    plStack_68 = (long *)0x0;
    plVar8 = *(long **)(this + 0x30);
    *(ulong *)(this + 0x28) = uVar3;
    *(long **)(this + 0x30) = plVar9;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      lVar4 = plVar8[1];
      plVar8[1] = lVar4 + -1;
      LORelease();
      if (lVar4 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (plStack_68 == (long *)0x0) {
LAB_00134dec:
      if (*(long *)(this + 0x28) != 0) goto LAB_00134df4;
LAB_00134e84:
      uVar3 = local_88;
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal->TaskManager","unable to get Performance service");
        uVar3 = local_88;
      }
    }
    else {
      LOAcquire();
      lVar4 = plStack_68[1];
      plStack_68[1] = lVar4 + -1;
      LORelease();
      if (lVar4 != 0) goto LAB_00134dec;
      (**(code **)(*plStack_68 + 0x10))(plStack_68);
      std::__shared_weak_count::__release_weak();
      if (*(long *)(this + 0x28) == 0) goto LAB_00134e84;
LAB_00134df4:
      uVar7 = AIBinder_DeathRecipient_new(checkService()::$_0::__invoke);
      iVar5 = AIBinder_linkToDeath(local_88,uVar7,this);
      uVar3 = local_88;
      if (iVar5 != 0) {
        if (-1 < DAT_001f0800) {
          __android_log_print(6,"gameoptHal->TaskManager",
                              "Unable to link to Performance Service death notifications");
        }
        plVar9 = *(long **)(this + 0x30);
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
        uVar3 = local_88;
        if (plVar9 != (long *)0x0) {
          LOAcquire();
          lVar4 = plVar9[1];
          plVar9[1] = lVar4 + -1;
          LORelease();
          if (lVar4 == 0) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            std::__shared_weak_count::__release_weak();
            uVar3 = local_88;
          }
        }
      }
    }
    local_88 = uVar3;
    if (uVar3 != 0) {
      AIBinder_decStrong(uVar3);
    }
    if (uVar3 != local_88) {
      __assert("frameworks/native/libs/binder/ndk/include_cpp/android/binder_auto_utils.h",
               (char *)0x5d,0x10d61a);
      goto LAB_00134f48;
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00134f48:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

