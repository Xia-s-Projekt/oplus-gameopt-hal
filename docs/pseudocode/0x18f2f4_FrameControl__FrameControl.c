
/* FrameControl::FrameControl() */

void __thiscall FrameControl::FrameControl(FrameControl *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(FrameControl **)(this + 0x18) = this + 0x20;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(FrameControl **)(this + 0x30) = this + 0x38;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x48));
  std::string::assign((char *)this);
  return;
}

