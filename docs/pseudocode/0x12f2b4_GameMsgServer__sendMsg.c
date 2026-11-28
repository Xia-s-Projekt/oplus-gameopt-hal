
/* GameMsgServer::sendMsg(GameMessage const&) */

void __thiscall GameMsgServer::sendMsg(GameMsgServer *this,GameMessage *param_1)

{
  long lVar1;
  GameHandler *this_00;
  sp *psVar2;
  GameHandler *local_48;
  GameHandler *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0xa0);
  GameHandler::GameHandler(this_00,param_1);
  local_40 = this_00;
  if (((ulong)&stack0xffffffffffffffd0 ^ (ulong)this_00) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_00 + *(long *)(*(long *)this_00 + -0x18));
  gameMsgInc(this,*(int *)param_1);
  psVar2 = *(sp **)(this + 0x30);
  local_48 = local_40;
  if (local_40 != (GameHandler *)0x0) {
    android::RefBase::incStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
  }
  android::Looper::sendMessage(psVar2,(Message *)&local_48);
  if (local_48 != (GameHandler *)0x0) {
    android::RefBase::decStrong(local_48 + *(long *)(*(long *)local_48 + -0x18));
  }
  if (local_40 != (GameHandler *)0x0) {
    android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

