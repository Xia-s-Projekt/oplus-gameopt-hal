
/* TaskManager::startByGLTask() */

void __thiscall TaskManager::startByGLTask(TaskManager *this)

{
  long lVar1;
  int iVar2;
  TaskManager *this_00;
  GameInfoCenter *pGVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  void *local_78;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (TaskManager *)GPA::isFileExist("/proc/game_opt/rt_info");
  if (((ulong)this_00 & 1) == 0) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager",
                          "render thread wakeup monitor path is not exist!");
    }
    uVar5 = 0xffffffff;
    this[0x88] = (TaskManager)0x1;
    goto LAB_00138958;
  }
  if (0 < *(int *)(this + 0x84)) {
    iVar2 = monitorTaskLoad(this_00,*(int *)(this + 0x34));
    if (-1 < iVar2) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
      if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
        pGVar3 = operator_new(0x120);
        GameInfoCenter::GameInfoCenter(pGVar3);
        DAT_001f0ad8 = pGVar3;
      }
      pGVar3 = DAT_001f0ad8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
      GameInfoCenter::getGLThread(pGVar3,*(int *)(this + 0x34),(map *)(this + 0x130));
      uStack_88 = 0;
      local_90 = (void *)0x0;
      local_78 = (void *)0x0;
      uStack_80 = 0;
      uStack_a8 = 0;
      local_b0 = (long *)0x0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      local_f0 = 0xffffffff000000c9;
      uStack_e8 = 0;
      std::string::assign((char *)&local_a0);
      local_e0 = 0;
      uStack_d8 = 0;
      local_70[0] = &PTR___on_zero_shared_001ea6e0;
      local_50 = local_70;
      std::__function::__value_func<void()>::swap
                ((__value_func<void()> *)local_70,(__value_func *)&local_d0);
      if (local_70 == local_50) {
        pcVar6 = (code *)(*local_50)[4];
LAB_001388ac:
        (*pcVar6)();
      }
      else if (local_50 != (undefined ***)0x0) {
        pcVar6 = (code *)(*local_50)[5];
        goto LAB_001388ac;
      }
      std::string::assign((char *)&uStack_88);
      plVar4 = *(long **)(this + 0x200);
      if (*(long *)(this + 0x140) == 0) {
        (**(code **)(*plVar4 + 0x28))(plVar4,&local_f0,1000000000);
      }
      else {
        (**(code **)(*plVar4 + 0x20))(plVar4,&local_f0);
      }
      if ((uStack_88 & 1) != 0) {
        operator_delete(local_78);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (&local_d0 == local_b0) {
        pcVar6 = *(code **)(*local_b0 + 0x20);
LAB_00138950:
        (*pcVar6)();
      }
      else if (local_b0 != (long *)0x0) {
        pcVar6 = *(code **)(*local_b0 + 0x28);
        goto LAB_00138950;
      }
      uVar5 = 0;
      goto LAB_00138958;
    }
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","monitor game %d task load failed!",
                          *(undefined4 *)(this + 0x34));
      uVar5 = 0xffffffff;
      goto LAB_00138958;
    }
  }
  uVar5 = 0xffffffff;
LAB_00138958:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

