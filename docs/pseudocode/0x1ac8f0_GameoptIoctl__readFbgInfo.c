
/* GameoptIoctl::readFbgInfo() */

undefined4 __thiscall GameoptIoctl::readFbgInfo(GameoptIoctl *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 < 0) {
    iVar1 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
    *(int *)this = iVar1;
    if ((iVar1 == -1) && (-1 < DAT_001f0800)) {
      __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
      return 0;
    }
    if (iVar1 == -1) {
      return 0;
    }
    iVar1 = *(int *)this;
  }
  this[0x88] = (GameoptIoctl)0x0;
  iVar1 = ioctl(iVar1,0xc010df03,this + 0x60);
  if (iVar1 < 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","failed to read utils from ofb");
    }
    return 0;
  }
  this[0x88] = (GameoptIoctl)0x1;
  std::condition_variable::notify_all();
  return 1;
}

