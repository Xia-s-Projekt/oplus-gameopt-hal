
/* TaskManager::monitorTaskLoad(int) */

void __thiscall TaskManager::monitorTaskLoad(TaskManager *this,int param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","monitor sub task for game: %d.",param_1);
  }
  if (param_1 < 1) {
    if (-1 < DAT_001f0800) {
      pcVar4 = "invalid game pid!";
LAB_0013a68c:
      __android_log_print(5,"gameoptHal->TaskManager",pcVar4);
    }
  }
  else {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","write pid: %d to path: %s.",param_1,
                          "/proc/game_opt/game_pid");
    }
    local_40 = operator_new(0x20);
    builtin_strncpy(local_40,"/proc/game_opt/game_pid",0x18);
    uStack_48 = 0x17;
    local_50 = 0x21;
    std::to_string(param_1);
    iVar2 = GPA::writeSystemFile((string *)&local_50,local_68);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (-1 < iVar2) {
      uVar3 = 0;
      goto LAB_0013a610;
    }
    if (-1 < DAT_001f0800) {
      pcVar4 = "set monitor game pid failed";
      goto LAB_0013a68c;
    }
  }
  uVar3 = 0xffffffff;
LAB_0013a610:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

