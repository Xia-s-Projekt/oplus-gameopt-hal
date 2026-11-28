
/* FreqGovernor::systemContainerDeconstruction() */

void __thiscall FreqGovernor::systemContainerDeconstruction(FreqGovernor *this)

{
  ulong uVar1;
  
  std::mutex::lock();
  *(undefined2 *)(this + 0x265) = 0;
  std::condition_variable::notify_all();
  this[0x264] = (FreqGovernor)0x1;
  std::condition_variable::notify_all();
  if (*(long *)(this + 0x390) != 0) {
    *(undefined1 *)(*(long *)(this + 0x390) + 0xe8) = 1;
    *(undefined1 *)(*(long *)(this + 0x390) + 0xe9) = 1;
    std::condition_variable::notify_all();
    std::condition_variable::notify_all();
    if ((*(long *)(this + 0x390) != 0) && (uVar1 = GPA::Error::checkError(), (uVar1 & 1) != 0)) {
      GPA::Error::resetError();
      this[0x188] = (FreqGovernor)0x1;
    }
  }
  std::mutex::unlock();
  return;
}

