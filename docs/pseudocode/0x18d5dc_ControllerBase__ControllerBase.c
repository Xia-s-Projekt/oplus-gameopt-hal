
/* ControllerBase::ControllerBase() */

void __thiscall ControllerBase::ControllerBase(ControllerBase *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(ControllerBase **)this = this + 8;
  this[0x18] = (ControllerBase)0x0;
  return;
}

