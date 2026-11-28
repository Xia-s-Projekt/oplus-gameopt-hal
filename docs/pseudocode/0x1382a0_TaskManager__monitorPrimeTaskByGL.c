
/* TaskManager::monitorPrimeTaskByGL() */

void __thiscall TaskManager::monitorPrimeTaskByGL(TaskManager *this)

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
  iVar1 = getPrimeTaskByGL(pTVar2);
  if (0 < iVar1) {
    *(undefined4 *)(this + 0x8c) = 0;
    handleKeyTasks();
    return;
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(5,"gameoptHal->TaskManager","prime task is empty");
  }
  if (*(int *)(this + 0x8c) < 5) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","gl tracking abnormal, try %d times.");
    }
    startByGLTask(this);
    *(int *)(this + 0x8c) = *(int *)(this + 0x8c) + 1;
    return;
  }
  *(undefined4 *)(this + 0x84) = 0;
  startByLoad(this);
  return;
}

