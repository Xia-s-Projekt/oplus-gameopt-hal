
/* FeatureReactor::registerGameSceneObserver(std::string const&, std::vector<int,
   std::allocator<int> >, std::function<void (int)>, bool) */

void __thiscall
FeatureReactor::registerGameSceneObserver
          (FeatureReactor *this,string *param_1,GPA *param_3,long *param_4,uint param_5)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  void *pvVar1;
  GameSceneObserver *pGVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  long lVar5;
  FeatureReactor *pFVar6;
  __tree_node_base **pp_Var7;
  __tree_node_base *p_Var8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  code *pcVar12;
  string *psVar13;
  undefined4 *puVar14;
  __tree_node_base *p_Var15;
  long *plVar16;
  __tree_end_node *local_b8 [2];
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
    pvVar1 = (void *)((ulong)local_b8 | 1);
    if (((ulong)local_b8[0] & 1) != 0) {
      pvVar1 = local_a8;
    }
    __android_log_print(3,"gameoptHal->FeatureReactor","registerGameSceneObserver %s %s",psVar13,
                        pvVar1);
    if (((ulong)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  std::recursive_mutex::lock();
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x28);
  pFVar6 = (FeatureReactor *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>(this_00,param_1);
  if (this + 0x30 != pFVar6) {
    local_b8[0] = (__tree_end_node *)0x0;
    pp_Var7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,local_b8,param_1);
    if (*pp_Var7 == (__tree_node_base *)0x0) {
      p_Var8 = operator_new(0x48);
      std::string::string((string *)(p_Var8 + 0x20),param_1);
      *(undefined8 *)(p_Var8 + 0x38) = 0;
      *(undefined8 *)(p_Var8 + 0x40) = 0;
      *(undefined8 *)p_Var8 = 0;
      *(undefined8 *)(p_Var8 + 8) = 0;
      *(__tree_end_node **)(p_Var8 + 0x10) = local_b8[0];
      *pp_Var7 = p_Var8;
      p_Var15 = p_Var8;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var15 = *pp_Var7;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x30),p_Var15);
      *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      lVar11 = *(long *)(p_Var8 + 0x38);
    }
    else {
      lVar11 = *(long *)(*pp_Var7 + 0x38);
    }
    if (lVar11 != 0) goto LAB_001caf3c;
  }
  puVar9 = operator_new(0x48);
  puVar9[1] = 0;
  puVar9[2] = 0;
  *puVar9 = &PTR____shared_ptr_emplace_001edf50;
  GameSceneObserver::GameSceneObserver((GameSceneObserver *)(puVar9 + 3),param_1);
  local_b8[0] = (__tree_end_node *)0x0;
  pp_Var7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_00,local_b8,param_1);
  p_Var15 = *pp_Var7;
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x48);
    std::string::string((string *)(p_Var15 + 0x20),param_1);
    *(undefined8 *)(p_Var15 + 0x38) = 0;
    *(undefined8 *)(p_Var15 + 0x40) = 0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_end_node **)(p_Var15 + 0x10) = local_b8[0];
    *pp_Var7 = p_Var15;
    p_Var8 = p_Var15;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var8 = *pp_Var7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x30),p_Var8);
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
  }
  plVar16 = *(long **)(p_Var15 + 0x40);
  *(GameSceneObserver **)(p_Var15 + 0x38) = (GameSceneObserver *)(puVar9 + 3);
  *(undefined8 **)(p_Var15 + 0x40) = puVar9;
  if (plVar16 != (long *)0x0) {
    LOAcquire();
    lVar11 = plVar16[1];
    plVar16[1] = lVar11 + -1;
    LORelease();
    if (lVar11 == 0) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_001caf3c:
  local_b8[0] = (__tree_end_node *)0x0;
  pp_Var7 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_00,local_b8,param_1);
  p_Var15 = *pp_Var7;
  if (p_Var15 == (__tree_node_base *)0x0) {
    p_Var15 = operator_new(0x48);
    std::string::string((string *)(p_Var15 + 0x20),param_1);
    *(undefined8 *)(p_Var15 + 0x38) = 0;
    *(undefined8 *)(p_Var15 + 0x40) = 0;
    *(undefined8 *)p_Var15 = 0;
    *(undefined8 *)(p_Var15 + 8) = 0;
    *(__tree_end_node **)(p_Var15 + 0x10) = local_b8[0];
    *pp_Var7 = p_Var15;
    p_Var8 = p_Var15;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var8 = *pp_Var7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x30),p_Var8);
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
  }
  pGVar2 = *(GameSceneObserver **)(p_Var15 + 0x38);
  plVar16 = *(long **)(p_Var15 + 0x40);
  if (plVar16 != (long *)0x0) {
    plVar16[1] = plVar16[1] + 1;
  }
  puVar14 = *(undefined4 **)param_3;
  puVar3 = *(undefined4 **)(param_3 + 8);
  if (puVar14 != puVar3) {
    do {
      plVar10 = (long *)param_4[4];
      uVar4 = *puVar14;
      if (plVar10 == (long *)0x0) {
        local_80 = (long *)0x0;
      }
      else if (param_4 == plVar10) {
        local_80 = alStack_a0;
        (**(code **)(*plVar10 + 0x18))(plVar10,alStack_a0);
      }
      else {
        local_80 = (long *)(**(code **)(*plVar10 + 0x10))();
      }
      GameSceneObserver::registerMonitor(pGVar2,uVar4,alStack_a0,param_5 & 1);
      if (alStack_a0 == local_80) {
        pcVar12 = *(code **)(*local_80 + 0x20);
LAB_001cafec:
        (*pcVar12)();
      }
      else if (local_80 != (long *)0x0) {
        pcVar12 = *(code **)(*local_80 + 0x28);
        goto LAB_001cafec;
      }
      puVar14 = puVar14 + 1;
    } while (puVar3 != puVar14);
  }
  if (plVar16 != (long *)0x0) {
    LOAcquire();
    lVar11 = plVar16[1];
    plVar16[1] = lVar11 + -1;
    LORelease();
    if (lVar11 == 0) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

