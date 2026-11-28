
/* GameMsgServer::frameBufferProduceNotification(int, long) */

void GameMsgServer::frameBufferProduceNotification(int param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  undefined **local_b0;
  ulong uStack_a8;
  long local_a0;
  long *local_90;
  undefined **local_80;
  long lStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_80 = &PTR___on_zero_shared_001ea728;
  lStack_78 = param_2;
  local_60 = &local_80;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_80,1);
  if (&local_80 == local_60) {
    pcVar2 = (code *)(*local_60)[4];
LAB_001313b0:
    (*pcVar2)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_60)[5];
    goto LAB_001313b0;
  }
  local_b0 = &PTR___on_zero_shared_001ea770;
  uStack_a8 = (ulong)(uint)param_1;
  local_a0 = param_2;
  local_90 = (long *)&local_b0;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_b0,0x10);
  if (&local_b0 == (undefined ***)local_90) {
    pcVar2 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00131408;
    pcVar2 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar2)();
LAB_00131408:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

