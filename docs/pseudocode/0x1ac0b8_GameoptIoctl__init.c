
/* GameoptIoctl::init() */

bool __thiscall GameoptIoctl::init(GameoptIoctl *this)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)this < 1) {
    iVar2 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
    bVar1 = iVar2 != -1;
    *(int *)this = iVar2;
    if ((!bVar1) && (-1 < DAT_001f0800)) {
      __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

