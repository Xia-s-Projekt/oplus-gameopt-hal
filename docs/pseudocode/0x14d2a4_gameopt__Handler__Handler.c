
/* gameopt::Handler::Handler(char const*, android::sp<gameopt::HandlerCallback> const&) */

void __thiscall gameopt::Handler::Handler(Handler *this,char *param_1,sp *param_2)

{
  long lVar1;
  int iVar2;
  Looper *this_00;
  Thread *this_01;
  long *plVar3;
  Handler *pHVar4;
  void *pvVar5;
  Handler *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x80));
  *(undefined ***)this = &PTR__Handler_001eaf58;
  *(undefined ***)(this + 0x80) = &PTR__Handler_001eafd8;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  *(undefined8 *)(this + 0x30) = 0;
  android::String8::String8(this + 0x38);
  pHVar4 = this + 0x48;
  *(undefined8 *)pHVar4 = 0;
  plVar3 = *(long **)param_2;
  *(long **)(this + 0x50) = plVar3;
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::VectorImpl::VectorImpl((VectorImpl *)(this + 0x58),0x80,0);
  *(undefined ***)(this + 0x58) = &PTR__Vector_001eb0f8;
  this_00 = operator_new(0xe0);
  android::Looper::Looper(this_00,false);
  pvVar5 = *(void **)(this + 0x30);
  if (((ulong)&stack0xffffffffffffffa0 ^ (ulong)this_00) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_00);
  if (pvVar5 != (void *)0x0) {
    android::RefBase::decStrong(pvVar5);
  }
  if (pvVar5 != *(void **)(this + 0x30)) {
    android::sp_report_race();
  }
  *(Looper **)(this + 0x30) = this_00;
  *(undefined4 *)(this + 0x40) = 0;
  android::String8::String8(&local_70,"noWakeSource");
  android::String8::setTo(this + 0x38);
  android::String8::~String8(&local_70);
  android::VectorImpl::setCapacity((ulong)(this + 0x58));
  this_01 = operator_new(0xa0);
  local_70 = this;
  if (((ulong)&stack0xffffffffffffffa0 ^ (ulong)this) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  android::RefBase::RefBase((RefBase *)(this_01 + 0x90));
  android::Thread::Thread(this_01,true);
  *(undefined ***)this_01 = &PTR__HandlerThread_001eb030;
  *(undefined ***)(this_01 + 0x90) = &PTR__HandlerThread_001eb098;
  *(Handler **)(this_01 + 0x88) = local_70;
  if (local_70 != (Handler *)0x0) {
    android::RefBase::incStrong(local_70 + *(long *)(*(long *)local_70 + -0x18));
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","HandlerThread create");
  }
  plVar3 = *(long **)pHVar4;
  if (((ulong)this_01 ^ (ulong)&stack0xffffffffffffffa0) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_01 + *(long *)(*(long *)this_01 + -0x18));
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  if (plVar3 != *(long **)pHVar4) {
    android::sp_report_race();
  }
  *(Thread **)pHVar4 = this_01;
  if (local_70 != (Handler *)0x0) {
    android::RefBase::decStrong(local_70 + *(long *)(*(long *)local_70 + -0x18));
    this_01 = *(Thread **)pHVar4;
  }
  iVar2 = (**(code **)(*(long *)this_01 + 0x10))(this_01,param_1,0xfffffffe,0);
  if ((iVar2 != 0) && (-1 < DAT_001f0800)) {
    __android_log_print(6,"gameoptHal","Could not start HandlerThread(%s) thread due to error %d.",
                        param_1,iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

