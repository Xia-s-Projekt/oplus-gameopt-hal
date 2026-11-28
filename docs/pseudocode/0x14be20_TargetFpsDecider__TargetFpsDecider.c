
/* TargetFpsDecider::TargetFpsDecider() */

void __thiscall TargetFpsDecider::TargetFpsDecider(TargetFpsDecider *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(TargetFpsDecider **)this = this + 8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(TargetFpsDecider **)(this + 0x18) = this + 0x20;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(TargetFpsDecider **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0xffffffffffffffff;
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x58));
  return;
}

