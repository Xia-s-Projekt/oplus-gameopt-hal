
/* SystemContainer::startControl() */

void __thiscall SystemContainer::startControl(SystemContainer *this)

{
  long lVar1;
  ulong uVar2;
  undefined8 local_50;
  SystemContainer *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = this + 0x38;
  local_40 = 1;
  std::mutex::lock();
  if (this[0xe8] == (SystemContainer)0x0) {
    do {
      local_50 = 0x32;
      std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                ((condition_variable *)(this + 0x88),(unique_lock *)&local_48,(duration *)&local_50)
      ;
    } while (this[0xe8] == (SystemContainer)0x0);
  }
  *(undefined2 *)(this + 0xe8) = 0;
  if ((this[0xea] == (SystemContainer)0x0) || (uVar2 = GPA::Error::checkError(), (uVar2 & 1) != 0))
  {
    this[0xe9] = (SystemContainer)0x1;
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","exit control");
    }
  }
  else {
    ControllerBase::applyControl(*(ControllerBase **)(this + 0x28));
    DataPipe::formatFreqControl();
    this[0xe9] = (SystemContainer)0x1;
    std::condition_variable::notify_all();
  }
  if ((char)local_40 != '\0') {
    std::mutex::unlock();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

