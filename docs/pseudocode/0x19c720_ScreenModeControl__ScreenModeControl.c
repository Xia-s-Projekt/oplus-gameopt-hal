
/* ScreenModeControl::ScreenModeControl() */

void __thiscall ScreenModeControl::ScreenModeControl(ScreenModeControl *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(ScreenModeControl **)(this + 8) = this + 0x10;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x20));
  return;
}

