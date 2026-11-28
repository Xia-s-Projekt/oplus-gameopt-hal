
/* SceneCenter::sendMessage(GameMessage const&) */

void __thiscall SceneCenter::sendMessage(SceneCenter *this,GameMessage *param_1)

{
  long lVar1;
  GameMessage *pGVar2;
  code *pcVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long local_a0 [4];
  long *local_80;
  undefined8 uStack_78;
  ulong local_70 [2];
  void *local_60;
  ulong auStack_58 [2];
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auStack_58[0] = 0;
  local_60 = (void *)0x0;
  local_48 = (void *)0x0;
  auStack_58[1] = 0;
  uStack_78 = 0;
  local_80 = (long *)0x0;
  local_70[1] = 0;
  local_70[0] = 0;
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_a0[3] = 0;
  local_a0[2] = 0;
  uStack_b8 = *(undefined8 *)(param_1 + 8);
  local_c0 = *(undefined8 *)param_1;
  uStack_a8 = *(undefined8 *)(param_1 + 0x18);
  uStack_b0 = *(undefined8 *)(param_1 + 0x10);
  pGVar2 = *(GameMessage **)(param_1 + 0x40);
  if (pGVar2 == (GameMessage *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (param_1 + 0x20 == pGVar2) {
    local_80 = local_a0;
    (**(code **)(*(long *)pGVar2 + 0x18))(pGVar2);
  }
  else {
    local_80 = (long *)(**(code **)(*(long *)pGVar2 + 0x10))(pGVar2);
  }
  std::string::string((string *)local_70,(string *)(param_1 + 0x50));
  std::string::string((string *)auStack_58,(string *)(param_1 + 0x68));
  (**(code **)(**(long **)(this + 0x1d8) + 0x20))(*(long **)(this + 0x1d8),&local_c0);
  if ((auStack_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (local_a0 == local_80) {
    pcVar3 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_00156ad0;
    pcVar3 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar3)();
LAB_00156ad0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

