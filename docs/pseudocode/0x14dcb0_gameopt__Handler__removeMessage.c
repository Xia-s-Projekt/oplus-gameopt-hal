
/* gameopt::Handler::removeMessage(int) */

int __thiscall gameopt::Handler::removeMessage(Handler *this,int param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  uVar3 = *(ulong *)(this + 0x68);
  if (uVar3 != 0) {
    lVar4 = 0;
    uVar2 = 0;
    do {
      if (*(int *)(*(long *)(this + 0x60) + lVar4) == param_1) {
        if (0 < DAT_001f0800) {
          __android_log_print(3,"gameoptHal","remove message, what = %d",param_1);
        }
        android::VectorImpl::removeItemsAt((ulong)(this + 0x58),uVar2);
      }
      uVar2 = uVar2 + 1;
      lVar4 = lVar4 + 0x80;
    } while (uVar3 != uVar2);
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar1;
}

