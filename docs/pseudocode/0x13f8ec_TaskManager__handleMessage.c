
/* TaskManager::handleMessage(GameMessage const&) */

void __thiscall TaskManager::handleMessage(TaskManager *this,GameMessage *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  switch(*(undefined4 *)param_1) {
  case 200:
    if (2 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","set game zone");
    }
    startGameZone(this,(string *)(param_1 + 0x50));
    return;
  case 0xc9:
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","find prime tasks by GL task");
    }
    (**(code **)(**(long **)(this + 0x200) + 0x40))();
    monitorPrimeTaskByGL(this);
    return;
  case 0xca:
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","find prime tasks by heavy task");
    }
    (**(code **)(**(long **)(this + 0x200) + 0x40))();
    monitorPrimeTaskByLoad(this);
    return;
  case 0xcb:
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","set gl thread message.");
    }
    notifyGLThread(this);
    return;
  case 0xcc:
    if (((0 < DAT_001f0800) &&
        (__android_log_print(3,"gameoptHal->TaskManager","find key task message."), 1 < DAT_001f0800
        )) && (uVar5 = atrace_get_enabled_tags(), (uVar5 >> 1 & 1) != 0)) {
      atrace_begin_body("UpdateWakeUpTasks");
    }
    lVar1 = *(long *)(this + 0x148);
    lVar4 = *(long *)(this + 0x150);
    while (lVar3 = lVar4, lVar3 != lVar1) {
      lVar4 = lVar3 + -0x28;
      if ((*(byte *)(lVar3 + -0x20) & 1) != 0) {
        operator_delete(*(void **)(lVar3 + -0x10));
      }
    }
    *(long *)(this + 0x150) = lVar1;
    if ((*(int *)(this + 0x84) < 1) && (this[0x88] != (TaskManager)0x0)) {
      getWakeUpTasks(this);
    }
    else {
      getWakeUpTasksByGL();
    }
    if (1 < DAT_001f0800) {
      uVar5 = atrace_get_enabled_tags();
      if ((uVar5 >> 1 & 1) != 0) {
        atrace_end_body();
      }
      if ((1 < DAT_001f0800) && (uVar5 = atrace_get_enabled_tags(), (uVar5 >> 1 & 1) != 0)) {
        atrace_begin_body("HandleKeyTasks");
      }
    }
    handleKeyTasks();
    if ((1 < DAT_001f0800) && (uVar5 = atrace_get_enabled_tags(), (uVar5 >> 1 & 1) != 0)) {
      atrace_end_body();
      return;
    }
    break;
  default:
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","task manager unknow message %d");
      return;
    }
    break;
  case 0xce:
    if (0 < *(int *)(this + 0x30)) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal->TaskManager","reset update interval.");
      }
      iVar2 = *(int *)(this + 0x70) + -1;
      if (*(int *)(this + 0x70) < 1) {
        iVar2 = 0;
      }
      *(undefined8 *)(this + 0x50) = 1000000000;
      *(int *)(this + 0x98) = iVar2;
    }
    break;
  case 0xcf:
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","start tracking, delay time %lldms",
                          *(long *)(this + 0x40) / 1000000);
    }
    startTracking(this);
    return;
  }
  return;
}

