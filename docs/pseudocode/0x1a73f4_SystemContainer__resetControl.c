
/* SystemContainer::resetControl() */

void __thiscall SystemContainer::resetControl(SystemContainer *this)

{
  *(undefined1 *)(*(long *)(this + 0x28) + 0x18) = 0;
  ControllerBase::releaseControl(*(ControllerBase **)(this + 0x28));
  DataPipe::releaseControlCore();
  return;
}

