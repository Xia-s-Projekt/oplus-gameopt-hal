
/* GameSceneObserver::registerMonitor(int, std::function<void (int)>, bool) */

void __thiscall
GameSceneObserver::registerMonitor(GameSceneObserver *this,int param_1,long *param_3,ulong param_4)

{
  GameSceneObserver *pGVar1;
  long lVar2;
  __tree_node_base *p_Var3;
  long *plVar4;
  GameSceneCenter *pGVar5;
  long *plVar6;
  GameSceneObserver *pGVar7;
  code *pcVar8;
  GameSceneObserver *pGVar9;
  GameSceneObserver *pGVar10;
  GameSceneObserver *pGVar11;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long local_80 [4];
  long *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pGVar7 = this + 0x20;
  pGVar10 = *(GameSceneObserver **)pGVar7;
  if ((param_4 & 1) == 0) {
    pGVar11 = pGVar7;
    pGVar9 = pGVar10;
    if (pGVar10 != (GameSceneObserver *)0x0) {
      do {
        if (param_1 <= *(int *)(pGVar9 + 0x1c)) {
          pGVar11 = pGVar9;
        }
        pGVar1 = pGVar9 + (ulong)(*(int *)(pGVar9 + 0x1c) < param_1) * 8;
        pGVar9 = *(GameSceneObserver **)pGVar1;
      } while (*(GameSceneObserver **)pGVar1 != (GameSceneObserver *)0x0);
      if ((pGVar11 != pGVar7) && (*(int *)(pGVar11 + 0x1c) <= param_1)) goto LAB_001cbc18;
      goto LAB_001cb970;
    }
LAB_001cb9ec:
    pGVar7 = this + 0x20;
    pGVar11 = pGVar7;
  }
  else {
LAB_001cb970:
    if (pGVar10 == (GameSceneObserver *)0x0) goto LAB_001cb9ec;
    pGVar11 = this + 0x20;
    do {
      while (pGVar7 = pGVar10, *(int *)(pGVar7 + 0x1c) <= param_1) {
        if (param_1 <= *(int *)(pGVar7 + 0x1c)) goto LAB_001cb9f4;
        pGVar11 = pGVar7 + 8;
        pGVar10 = *(GameSceneObserver **)pGVar11;
        if (*(GameSceneObserver **)pGVar11 == (GameSceneObserver *)0x0) goto LAB_001cb9f4;
      }
      pGVar10 = *(GameSceneObserver **)pGVar7;
      pGVar11 = pGVar7;
    } while (*(GameSceneObserver **)pGVar7 != (GameSceneObserver *)0x0);
  }
LAB_001cb9f4:
  if (*(long *)pGVar11 == 0) {
    p_Var3 = operator_new(0x20);
    *(int *)(p_Var3 + 0x1c) = param_1;
    *(undefined8 *)p_Var3 = 0;
    *(undefined8 *)(p_Var3 + 8) = 0;
    *(GameSceneObserver **)(p_Var3 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar11 = p_Var3;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var3 = *(__tree_node_base **)pGVar11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x20),p_Var3);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  local_80[3] = 0;
  local_80[2] = 0;
  uStack_58 = 0;
  local_60 = (long *)0x0;
  local_80[1] = 0;
  local_80[0] = 0;
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (param_3 == plVar4) {
    local_60 = local_80;
    (**(code **)(*plVar4 + 0x18))(plVar4,local_80);
  }
  else {
    local_60 = (long *)(**(code **)(*plVar4 + 0x10))();
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
  if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
    pGVar5 = operator_new(0x58);
    GameSceneCenter::GameSceneCenter(pGVar5);
    DAT_001f0e58 = pGVar5;
  }
  pGVar5 = DAT_001f0e58;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (local_80 == local_60) {
    local_c0 = alStack_e0;
    (**(code **)(*local_60 + 0x18))(local_60,alStack_e0);
  }
  else {
    local_c0 = (long *)(**(code **)(*local_60 + 0x10))();
  }
  plVar4 = local_c0;
  local_90 = (long *)0x0;
  plVar6 = operator_new(0x40);
  *plVar6 = (long)&PTR____func_001edf88;
  if (plVar4 == (long *)0x0) {
    plVar6[6] = 0;
  }
  else if (alStack_e0 == plVar4) {
    plVar6[6] = (long)(plVar6 + 2);
    (**(code **)(*plVar4 + 0x18))(plVar4);
  }
  else {
    plVar6[6] = (long)plVar4;
    local_c0 = (long *)0x0;
  }
  local_90 = plVar6;
  GameSceneCenter::registerCallback(pGVar5,param_1,(string *)this,(function *)alStack_b0);
  if (alStack_b0 == local_90) {
    pcVar8 = *(code **)(*local_90 + 0x20);
LAB_001cbbbc:
    (*pcVar8)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar8 = *(code **)(*local_90 + 0x28);
    goto LAB_001cbbbc;
  }
  if (alStack_e0 == local_c0) {
    pcVar8 = *(code **)(*local_c0 + 0x20);
LAB_001cbbe8:
    (*pcVar8)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar8 = *(code **)(*local_c0 + 0x28);
    goto LAB_001cbbe8;
  }
  if (local_80 == local_60) {
    pcVar8 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_001cbc18;
    pcVar8 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar8)();
LAB_001cbc18:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

