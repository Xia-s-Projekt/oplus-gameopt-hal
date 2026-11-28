
/* gameopt::Handler::~Handler() */

int __thiscall gameopt::Handler::~Handler(Handler *this)

{
  int iVar1;
  long *in_x1;
  long lVar2;
  Handler *pHVar3;
  long *plVar4;
  
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[1];
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","HandlerThread destroy");
  }
  pHVar3 = this + 0x48;
  plVar4 = *(long **)pHVar3;
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  if (plVar4 != *(long **)pHVar3) {
    android::sp_report_race();
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)(this + 0x58) = &PTR__Vector_001eb0f8;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)(this + 0x58));
  plVar4 = *(long **)(this + 0x50);
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  plVar4 = *(long **)pHVar3;
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  android::String8::~String8(this + 0x38);
  if (*(void **)(this + 0x30) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x30));
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  return iVar1;
}

