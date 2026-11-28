
/* TaskManager::stopGameZone() */

void __thiscall TaskManager::stopGameZone(TaskManager *this)

{
  GameoptIoctl *pGVar1;
  
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","stop game zone.");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
  if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
    pGVar1 = operator_new(0x110);
    GameoptIoctl::GameoptIoctl(pGVar1);
    DAT_001f1ac8 = pGVar1;
  }
  pGVar1 = DAT_001f1ac8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
  GameoptIoctl::removeKeyThread(pGVar1);
  dumpStopStatus(this);
  resetUxStatus(this);
  resetBindCore(this);
  resetMonitorStatus(this);
  clearAll(this);
  return;
}

