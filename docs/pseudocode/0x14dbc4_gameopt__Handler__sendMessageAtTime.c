
/* gameopt::Handler::sendMessageAtTime(GameMessage&, long) */

void __thiscall gameopt::Handler::sendMessageAtTime(Handler *this,GameMessage *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  *(long *)(param_1 + 0x18) = param_2;
  uVar4 = *(ulong *)(this + 0x68);
  if (uVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    plVar5 = (long *)(*(long *)(this + 0x60) + 0x18);
    do {
      uVar3 = uVar2;
      if (param_2 < *plVar5) break;
      uVar2 = uVar2 + 1;
      plVar5 = plVar5 + 0x10;
      uVar3 = uVar4;
    } while (uVar4 != uVar2);
  }
  android::VectorImpl::insertAt(this + 0x58,(ulong)param_1,uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  android::String8::String8(auStack_50,"sendMessageAtTime");
  (**(code **)(*(long *)this + 0x18))(this,auStack_50);
  android::String8::~String8(auStack_50);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

