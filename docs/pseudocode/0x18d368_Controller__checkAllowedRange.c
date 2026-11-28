
/* Controller::checkAllowedRange(ControllerAction const&) */

bool __thiscall Controller::checkAllowedRange(Controller *this,ControllerAction *param_1)

{
  if (*(int *)(param_1 + 4) + *(int *)this < *(int *)(this + 0xc4)) {
    return false;
  }
  return *(int *)(param_1 + 4) + *(int *)this <= *(int *)(this + 0xc0);
}

