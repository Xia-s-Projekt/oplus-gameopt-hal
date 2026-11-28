
/* LooperThread::~LooperThread() */

void __thiscall LooperThread::~LooperThread(LooperThread *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x90));
  operator_delete(this);
  return;
}

