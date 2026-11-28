
/* SceneCenter::makeSceneChangeRequest(SCENETYPE, int) */

void __thiscall
SceneCenter::makeSceneChangeRequest(SceneCenter *this,int param_2,undefined4 param_3)

{
  long lVar1;
  SceneCenter *pSVar2;
  __tree_node_base *p_Var3;
  code *pcVar4;
  __tree_node_base *p_Var5;
  SceneCenter *pSVar6;
  SceneCenter *pSVar7;
  SceneCenter *pSVar8;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  __value_func a_Stack_100 [32];
  __value_func *local_e0;
  ulong local_d0 [2];
  void *local_c0;
  ulong local_b8 [2];
  void *pvStack_a8;
  undefined **local_a0 [4];
  undefined ***local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pSVar2 = this + 0x178;
  pSVar7 = *(SceneCenter **)(this + 0x178);
  pSVar8 = pSVar2;
  while (pSVar7 != (SceneCenter *)0x0) {
    while (pSVar6 = pSVar7, pSVar8 = pSVar6, param_2 < *(int *)(pSVar6 + 0x1c)) {
      pSVar2 = pSVar6;
      pSVar7 = *(SceneCenter **)pSVar6;
      if (*(SceneCenter **)pSVar6 == (SceneCenter *)0x0) {
        p_Var5 = *(__tree_node_base **)pSVar6;
        if (p_Var5 != (__tree_node_base *)0x0) goto LAB_0015a830;
        goto LAB_0015a7d4;
      }
    }
    if (param_2 <= *(int *)(pSVar6 + 0x1c)) break;
    pSVar2 = pSVar6 + 8;
    pSVar7 = *(SceneCenter **)pSVar2;
  }
  pSVar6 = pSVar2;
  p_Var5 = *(__tree_node_base **)pSVar6;
  if (p_Var5 == (__tree_node_base *)0x0) {
LAB_0015a7d4:
    p_Var5 = operator_new(0x28);
    *(int *)(p_Var5 + 0x1c) = param_2;
    *(undefined4 *)(p_Var5 + 0x20) = 0;
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(SceneCenter **)(p_Var5 + 0x10) = pSVar8;
    *(__tree_node_base **)pSVar6 = p_Var5;
    p_Var3 = p_Var5;
    if (**(long **)(this + 0x170) != 0) {
      *(long *)(this + 0x170) = **(long **)(this + 0x170);
      p_Var3 = *(__tree_node_base **)pSVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x178),p_Var3);
    *(long *)(this + 0x180) = *(long *)(this + 0x180) + 1;
  }
LAB_0015a830:
  *(undefined4 *)(p_Var5 + 0x20) = param_3;
  std::recursive_mutex::unlock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar2 = operator_new(0x1f0);
    SceneCenter(pSVar2);
    DAT_001f0e20 = pSVar2;
  }
  pSVar2 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  local_e0 = (__value_func *)0x0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  local_b8[0] = 0;
  local_c0 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_b8[1] = 0;
  local_120 = 0xffffffff000001f6;
  local_118 = 0;
  std::string::assign((char *)local_d0);
  local_110 = 0;
  uStack_108 = 0;
  local_a0[0] = &PTR___on_zero_shared_001ea6e0;
  local_80 = local_a0;
  std::__function::__value_func<void()>::swap((__value_func<void()> *)local_a0,a_Stack_100);
  if (local_a0 == local_80) {
    pcVar4 = (code *)(*local_80)[4];
LAB_0015a8f4:
    (*pcVar4)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_80)[5];
    goto LAB_0015a8f4;
  }
  std::string::assign((char *)local_b8);
  sendMessage(pSVar2,(GameMessage *)&local_120);
  if ((local_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if ((local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  if (a_Stack_100 == local_e0) {
    pcVar4 = *(code **)(*(long *)local_e0 + 0x20);
  }
  else {
    if (local_e0 == (__value_func *)0x0) goto LAB_0015a968;
    pcVar4 = *(code **)(*(long *)local_e0 + 0x28);
  }
  (*pcVar4)();
LAB_0015a968:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

