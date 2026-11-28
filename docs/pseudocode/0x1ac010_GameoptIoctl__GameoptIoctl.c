
/* GameoptIoctl::GameoptIoctl() */

void __thiscall GameoptIoctl::GameoptIoctl(GameoptIoctl *this)

{
  int iVar1;
  
  *(undefined4 *)this = 0xffffffff;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(GameoptIoctl **)(this + 0x70) = this + 0x78;
  this[0x88] = (GameoptIoctl)0x0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xb4) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xc4) = 0;
  *(undefined8 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0xcc) = 0;
  *(undefined8 *)(this + 0xe4) = 0;
  *(undefined8 *)(this + 0xdc) = 0;
  *(undefined8 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xec) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0xfc) = 0;
  iVar1 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
  *(int *)this = iVar1;
  if ((iVar1 == -1) && (-1 < DAT_001f0800)) {
    __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
    return;
  }
  return;
}

