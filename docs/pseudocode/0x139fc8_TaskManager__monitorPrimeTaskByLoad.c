
/* TaskManager::monitorPrimeTaskByLoad() */

void __thiscall TaskManager::monitorPrimeTaskByLoad(TaskManager *this)

{
  int iVar1;
  TaskManager *pTVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a40);
  if (DAT_001f0a68 == (TaskManager *)0x0) {
    pTVar2 = operator_new(0x218);
    TaskManager(pTVar2);
    DAT_001f0a68 = pTVar2;
  }
  pTVar2 = DAT_001f0a68;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a40);
  iVar1 = getPrimeTaskByLoad(pTVar2);
  if (0 < iVar1) {
    *(undefined4 *)(this + 0x90) = 0;
    handleKeyTasks();
    return;
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(5,"gameoptHal->TaskManager","no prime task");
  }
  if (*(int *)(this + 0x90) < 5) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","load tracking abnormal, try %d times.");
    }
    startByLoad(this);
    *(int *)(this + 0x90) = *(int *)(this + 0x90) + 1;
    return;
  }
  stopGameZone(this);
  return;
}

