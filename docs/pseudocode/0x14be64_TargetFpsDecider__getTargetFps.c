
/* TargetFpsDecider::getTargetFps() */

undefined4 __thiscall TargetFpsDecider::getTargetFps(TargetFpsDecider *this)

{
  undefined4 uVar1;
  
  std::__shared_mutex_base::lock_shared();
  uVar1 = *(undefined4 *)(this + 0x48);
  std::__shared_mutex_base::unlock_shared();
  return uVar1;
}

