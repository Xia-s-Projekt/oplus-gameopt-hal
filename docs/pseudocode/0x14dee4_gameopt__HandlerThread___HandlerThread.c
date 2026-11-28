
/* gameopt::HandlerThread::~HandlerThread() */

void __thiscall gameopt::HandlerThread::~HandlerThread(HandlerThread *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR__HandlerThread_001eb030;
  *(undefined ***)(this + 0x90) = &PTR__HandlerThread_001eb098;
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","distory HandlerThread");
  }
  plVar1 = *(long **)(this + 0x88);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x90));
  operator_delete(this);
  return;
}

