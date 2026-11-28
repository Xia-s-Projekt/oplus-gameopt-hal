
/* GameMsgServer::dataTrackerCmd(std::string const&) */

void __thiscall GameMsgServer::dataTrackerCmd(GameMsgServer *this,string *param_1)

{
  ulong uVar1;
  long lVar2;
  MultipleThreadPool *pMVar3;
  long *plVar4;
  code *pcVar5;
  string local_a0 [16];
  void *local_90;
  ulong local_88 [2];
  void *local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) goto LAB_00131084;
  local_88[0] = 0;
  local_88[1] = 0;
  local_78 = (void *)0x0;
  std::string::string((string *)local_88,param_1);
  pMVar3 = DAT_001f0ae8;
  if (DAT_001f0ae8 != (MultipleThreadPool *)0x0) {
    std::string::string(local_a0,(string *)local_88);
    local_50 = (long *)0x0;
    plVar4 = operator_new(0x20);
    *plVar4 = (long)&PTR____func_001ea7b8;
    std::string::string((string *)(plVar4 + 1),local_a0);
    local_50 = plVar4;
    MultipleThreadPool::submitWorkWithID(pMVar3,alStack_70,10);
    if (alStack_70 == local_50) {
      pcVar5 = *(code **)(*local_50 + 0x20);
LAB_00131060:
      (*pcVar5)();
    }
    else if (local_50 != (long *)0x0) {
      pcVar5 = *(code **)(*local_50 + 0x28);
      goto LAB_00131060;
    }
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
LAB_00131084:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

