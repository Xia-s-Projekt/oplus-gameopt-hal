
/* TaskManager::notifyGLThread() */

void __thiscall TaskManager::notifyGLThread(TaskManager *this)

{
  TaskManager *pTVar1;
  TaskManager *pTVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined **ppuVar6;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0 [4];
  long *local_b0;
  undefined8 uStack_a8;
  ulong local_a0 [2];
  void *local_90;
  ulong auStack_88 [2];
  void *local_78;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(int *)(this + 0x30) < 1) || (*(int *)(this + 0x7c) < 1)) goto LAB_0013a83c;
  (**(code **)(**(long **)(this + 0x200) + 0x40))();
  *(undefined8 *)(this + 0x50) = 1000000000;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x7c);
  auStack_88[0] = 0;
  local_90 = (void *)0x0;
  local_78 = (void *)0x0;
  auStack_88[1] = 0;
  uStack_a8 = 0;
  local_b0 = (long *)0x0;
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_d0[1] = 0;
  local_d0[0] = 0;
  local_d0[3] = 0;
  local_d0[2] = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_f0 = 0xffffffff000000cf;
  uStack_e8 = 0;
  std::string::assign((char *)local_a0);
  local_e0 = 0;
  uStack_d8 = 0;
  local_70[0] = &PTR___on_zero_shared_001ea6e0;
  local_50 = local_70;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_70,(__value_func *)local_d0);
  if (local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
LAB_0013a780:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_0013a780;
  }
  std::string::assign((char *)auStack_88);
  lVar4 = systemTime(1);
  ppuVar6 = *(undefined ***)(this + 0x40);
  local_70[0] = (undefined **)((*(long *)(this + 0x58) - lVar4) + (long)ppuVar6);
  pTVar1 = (TaskManager *)&local_f8;
  if (-1 < (long)local_70[0]) {
    pTVar1 = (TaskManager *)local_70;
  }
  local_f8 = 0;
  pTVar2 = this + 0x40;
  if ((long)*(undefined ***)pTVar1 <= (long)ppuVar6) {
    pTVar2 = pTVar1;
  }
  (**(code **)(**(long **)(this + 0x200) + 0x28))
            (*(long **)(this + 0x200),&local_f0,*(undefined ***)pTVar2);
  if ((auStack_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if (local_d0 == local_b0) {
    pcVar5 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_0013a83c;
    pcVar5 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar5)();
LAB_0013a83c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

