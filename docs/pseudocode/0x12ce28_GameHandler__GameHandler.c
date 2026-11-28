
/* GameHandler::GameHandler(GameMessage const&) */

void __thiscall GameHandler::GameHandler(GameHandler *this,GameMessage *param_1)

{
  long lVar1;
  GameMessage *pGVar2;
  code *pcVar3;
  string *this_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined **local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x90));
  *(undefined ***)this = &PTR__GameHandler_001ea418;
  *(undefined ***)(this + 0x90) = &PTR__GameHandler_001ea468;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x50) = 0;
  this_00 = (string *)(this + 0x60);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)this_00 = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::string::assign((char *)this_00);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  local_90[0] = &PTR___on_zero_shared_001ea358;
  local_70 = (long *)local_90;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_90,(__value_func *)(this + 0x30));
  if (local_90 == (undefined ***)local_70) {
    pcVar3 = *(code **)(*local_70 + 0x20);
LAB_0012cef4:
    (*pcVar3)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar3 = *(code **)(*local_70 + 0x28);
    goto LAB_0012cef4;
  }
  std::string::assign((char *)(this + 0x78));
  uVar4 = *(undefined8 *)param_1;
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = uVar4;
  *(undefined8 *)(this + 0x28) = uVar6;
  *(undefined8 *)(this + 0x20) = uVar5;
  pGVar2 = *(GameMessage **)(param_1 + 0x40);
  if (pGVar2 == (GameMessage *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (param_1 + 0x20 == pGVar2) {
    local_70 = (long *)local_90;
    (**(code **)(*(long *)pGVar2 + 0x18))(pGVar2,local_90);
  }
  else {
    local_70 = (long *)(**(code **)(*(long *)pGVar2 + 0x10))();
  }
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_90,(__value_func *)(this + 0x30));
  if (local_90 == (undefined ***)local_70) {
    pcVar3 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (long *)0x0) goto LAB_0012cf94;
    pcVar3 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar3)();
LAB_0012cf94:
  std::string::operator=(this_00,(string *)(param_1 + 0x50));
  std::string::operator=((string *)(this + 0x78),(string *)(param_1 + 0x68));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

