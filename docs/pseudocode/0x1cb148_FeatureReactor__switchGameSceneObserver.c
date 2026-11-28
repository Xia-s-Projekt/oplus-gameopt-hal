
/* FeatureReactor::switchGameSceneObserver(std::string const&, std::vector<int, std::allocator<int>
   >, std::function<void (int)>, bool) */

void __thiscall
FeatureReactor::switchGameSceneObserver
          (FeatureReactor *this,string *param_1,GPA *param_3,long *param_4,uint param_5)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  long lVar5;
  bool bVar6;
  FeatureReactor *pFVar7;
  long *plVar8;
  int *piVar9;
  __tree_node *p_Var10;
  code *pcVar11;
  long lVar12;
  string *psVar13;
  long *plVar14;
  GameSceneObserver *this_00;
  undefined4 *puVar15;
  __tree_node *p_Var16;
  __tree_node *local_b8;
  __tree_node *local_b0;
  void *local_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (0 < DAT_001f0800) {
    psVar13 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar13 = param_1 + 1;
    }
    GPA::vectorToString<int>(param_3,(vector *)&DAT_0010a724,(char *)param_3);
    pvVar1 = (void *)((ulong)&local_b8 | 1);
    if (((ulong)local_b8 & 1) != 0) {
      pvVar1 = local_a8;
    }
    __android_log_print(3,"gameoptHal->FeatureReactor","switchGameSceneObserver %s %s",psVar13,
                        pvVar1);
    if (((ulong)local_b8 & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  std::recursive_mutex::lock();
  pFVar7 = (FeatureReactor *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)(this + 0x28),param_1);
  if ((this + 0x30 != pFVar7) &&
     (this_00 = *(GameSceneObserver **)(pFVar7 + 0x38), this_00 != (GameSceneObserver *)0x0)) {
    plVar14 = *(long **)(pFVar7 + 0x40);
    if (plVar14 != (long *)0x0) {
      plVar14[1] = plVar14[1] + 1;
    }
    local_b8 = (__tree_node *)0x0;
    local_b0 = (__tree_node *)0x0;
    local_a8 = (void *)0x0;
    GameSceneObserver::getRegisteredScenes();
    p_Var16 = local_b8;
    while (p_Var16 != (__tree_node *)&local_b0) {
      piVar9 = *(int **)param_3;
      piVar2 = *(int **)(param_3 + 8);
      if (piVar9 == piVar2) {
LAB_001cb234:
        if (piVar9 == piVar2) goto LAB_001cb248;
        p_Var10 = *(__tree_node **)(p_Var16 + 8);
        if (*(__tree_node **)(p_Var16 + 8) != (__tree_node *)0x0) goto LAB_001cb258;
LAB_001cb268:
        p_Var10 = p_Var16 + 0x10;
        bVar6 = *(__tree_node **)*(__tree_node **)p_Var10 != p_Var16;
        p_Var16 = *(__tree_node **)p_Var10;
        if (bVar6) {
          do {
            lVar12 = *(long *)p_Var10;
            p_Var10 = (__tree_node *)(lVar12 + 0x10);
            p_Var16 = *(__tree_node **)p_Var10;
          } while (*(long *)p_Var16 != lVar12);
        }
      }
      else {
        do {
          if (*piVar9 == *(int *)(p_Var16 + 0x1c)) goto LAB_001cb234;
          piVar9 = piVar9 + 1;
        } while (piVar2 != piVar9);
LAB_001cb248:
        GameSceneObserver::unregisterMonitor(this_00,*(int *)(p_Var16 + 0x1c));
        p_Var10 = *(__tree_node **)(p_Var16 + 8);
        if (*(__tree_node **)(p_Var16 + 8) == (__tree_node *)0x0) goto LAB_001cb268;
LAB_001cb258:
        do {
          p_Var16 = p_Var10;
          p_Var10 = *(__tree_node **)p_Var16;
        } while (p_Var10 != (__tree_node *)0x0);
      }
    }
    puVar15 = *(undefined4 **)param_3;
    puVar3 = *(undefined4 **)(param_3 + 8);
    if (puVar15 != puVar3) {
      do {
        plVar8 = (long *)param_4[4];
        uVar4 = *puVar15;
        if (plVar8 == (long *)0x0) {
          local_80 = (long *)0x0;
        }
        else if (param_4 == plVar8) {
          local_80 = alStack_a0;
          (**(code **)(*plVar8 + 0x18))(plVar8,alStack_a0);
        }
        else {
          local_80 = (long *)(**(code **)(*plVar8 + 0x10))();
        }
        GameSceneObserver::registerMonitor(this_00,uVar4,alStack_a0,param_5 & 1);
        if (alStack_a0 == local_80) {
          pcVar11 = *(code **)(*local_80 + 0x20);
LAB_001cb2b8:
          (*pcVar11)();
        }
        else if (local_80 != (long *)0x0) {
          pcVar11 = *(code **)(*local_80 + 0x28);
          goto LAB_001cb2b8;
        }
        puVar15 = puVar15 + 1;
      } while (puVar3 != puVar15);
    }
    std::__tree<int,std::less<int>,std::allocator<int>>::destroy
              ((__tree<int,std::less<int>,std::allocator<int>> *)&local_b8,local_b0);
    if (plVar14 != (long *)0x0) {
      LOAcquire();
      lVar12 = plVar14[1];
      plVar14[1] = lVar12 + -1;
      LORelease();
      if (lVar12 == 0) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

