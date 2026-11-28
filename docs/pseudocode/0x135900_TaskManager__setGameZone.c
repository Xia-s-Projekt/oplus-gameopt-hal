
/* TaskManager::setGameZone(std::string const&) */

void __thiscall TaskManager::setGameZone(TaskManager *this,string *param_1)

{
  long lVar1;
  code *pcVar2;
  string local_118 [16];
  void *local_108;
  undefined8 local_100;
  ulong uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long alStack_e0 [4];
  long *local_c0;
  undefined8 uStack_b8;
  ulong local_b0 [2];
  void *local_a0;
  ulong local_98 [2];
  void *pvStack_88;
  undefined **local_80 [4];
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvStack_88 = (void *)0x0;
  local_98[1] = 0;
  local_b0[1] = 0;
  local_b0[0] = 0;
  local_98[0] = 0;
  local_a0 = (void *)0x0;
  alStack_e0[3] = 0;
  alStack_e0[2] = 0;
  uStack_b8 = 0;
  local_c0 = (long *)0x0;
  uStack_e8 = 0;
  local_f0 = 0;
  alStack_e0[1] = 0;
  alStack_e0[0] = 0;
  uStack_f8 = 0;
  local_100 = 0;
  std::string::string(local_118,param_1);
  local_c0 = (long *)0x0;
  local_b0[1] = 0;
  local_b0[0] = 0;
  local_98[0] = 0;
  local_a0 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_98[1] = 0;
  local_100 = 0xffffffff000000c8;
  uStack_f8 = uStack_f8 & 0xffffffff00000000;
  std::string::operator=((string *)local_b0,local_118);
  local_f0 = 0;
  uStack_e8 = 0;
  local_80[0] = &PTR___on_zero_shared_001ea358;
  local_60 = local_80;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_80,(__value_func *)alStack_e0);
  if (local_80 == local_60) {
    pcVar2 = (code *)(*local_60)[4];
LAB_001359c8:
    (*pcVar2)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_60)[5];
    goto LAB_001359c8;
  }
  std::string::assign((char *)local_98);
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  (**(code **)(**(long **)(this + 0x200) + 0x20))(*(long **)(this + 0x200),&local_100);
  if ((local_98[0] & 1) != 0) {
    operator_delete(pvStack_88);
  }
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if (alStack_e0 == local_c0) {
    pcVar2 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_00135a54;
    pcVar2 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar2)();
LAB_00135a54:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

