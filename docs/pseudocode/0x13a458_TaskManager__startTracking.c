
/* TaskManager::startTracking() */

void __thiscall TaskManager::startTracking(TaskManager *this)

{
  int iVar1;
  
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","tracking primitive task");
  }
  iVar1 = startByGLTask(this);
  if (iVar1 < 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager",
                          "not receive gl thread notification, get prime task by load tracking!");
    }
    *(undefined4 *)(this + 0x84) = 0;
    iVar1 = startByLoad(this);
    if (iVar1 < 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal->TaskManager","couldn\'t track key task, stop game zone!")
        ;
      }
      stopGameZone(this);
      return;
    }
  }
  return;
}

