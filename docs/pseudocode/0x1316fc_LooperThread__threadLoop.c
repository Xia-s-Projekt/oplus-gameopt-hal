
/* LooperThread::threadLoop() */

bool __thiscall LooperThread::threadLoop(LooperThread *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x88);
  if ((lVar2 != 0) &&
     (iVar1 = android::Looper::pollOnce((int)lVar2,(int *)0xffffffff,(int *)0x0,(void **)0x0),
     2 < iVar1 + 3U)) {
    if (iVar1 == -4) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","Looper::POLL_ERROR",0xfffffffc);
      }
    }
    else if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","Looper::pollOnce() returned unknown status %d",iVar1);
    }
  }
  return lVar2 != 0;
}

