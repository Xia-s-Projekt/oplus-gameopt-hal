
/* GameMsgServer::GameMsgServer() */

void __thiscall GameMsgServer::GameMsgServer(GameMsgServer *this)

{
  Looper *this_00;
  Thread *this_01;
  undefined **ppuVar1;
  GameMsgServer *pGVar2;
  long *plVar3;
  GameMsgServer *pGVar4;
  void *pvVar5;
  
  std::recursive_mutex::recursive_mutex((recursive_mutex *)this);
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  pGVar4 = this + 0x30;
  *(undefined8 *)pGVar4 = 0;
  pGVar2 = this + 0x38;
  *(undefined8 *)pGVar2 = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(GameMsgServer **)(this + 0x40) = this + 0x48;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(GameMsgServer **)(this + 0x58) = this + 0x60;
  this_00 = operator_new(0xe0);
  android::Looper::Looper(this_00,false);
  pvVar5 = *(void **)pGVar4;
  if (((ulong)&stack0xffffffffffffffd0 ^ (ulong)this_00) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_00);
  if (pvVar5 != (void *)0x0) {
    android::RefBase::decStrong(pvVar5);
  }
  if (pvVar5 != *(void **)pGVar4) {
    android::sp_report_race();
  }
  *(Looper **)pGVar4 = this_00;
  this_01 = operator_new(0xa0);
  android::RefBase::RefBase((RefBase *)(this_01 + 0x90));
  android::Thread::Thread(this_01,true);
  ppuVar1 = &PTR__LooperThread_001ea568;
  *(undefined ***)this_01 = &PTR__LooperThread_001ea568;
  *(Looper **)(this_01 + 0x88) = this_00;
  *(undefined ***)(this_01 + 0x90) = &PTR__LooperThread_001ea5d0;
  plVar3 = *(long **)pGVar2;
  if (((ulong)this_01 ^ (ulong)&stack0xffffffffffffffd0) < 0x1000) {
    android::sp_report_stack_pointer();
    ppuVar1 = *(undefined ***)this_01;
  }
  android::RefBase::incStrong(this_01 + (long)ppuVar1[-3]);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  if (plVar3 != *(long **)pGVar2) {
    android::sp_report_race();
  }
  *(Thread **)pGVar2 = this_01;
  return;
}

