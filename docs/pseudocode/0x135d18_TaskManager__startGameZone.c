
/* TaskManager::startGameZone(std::string const&) */

void __thiscall TaskManager::startGameZone(TaskManager *this,string *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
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
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","invalid game zone config!");
    }
    goto LAB_00135eac;
  }
  iVar3 = parseConfig((string *)this);
  if (iVar3 < 0) {
    stopGameZone(this);
    goto LAB_00135eac;
  }
  handleSystemTasks(this);
  uVar4 = systemTime(1);
  *(undefined8 *)(this + 0x58) = uVar4;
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
LAB_00135e2c:
    (*pcVar5)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_50)[5];
    goto LAB_00135e2c;
  }
  std::string::assign((char *)auStack_88);
  (**(code **)(**(long **)(this + 0x200) + 0x28))
            (*(long **)(this + 0x200),&local_f0,*(undefined8 *)(this + 0x40));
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
    if (local_b0 == (long *)0x0) goto LAB_00135eac;
    pcVar5 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar5)();
LAB_00135eac:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

