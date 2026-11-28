
/* FreqGovernor::stopService() */

void __thiscall FreqGovernor::stopService(FreqGovernor *this)

{
  this[0x1c] = (FreqGovernor)0x0;
  if (*(long *)(this + 0x390) != 0) {
    *(undefined1 *)(*(long *)(this + 0x390) + 0xea) = 0;
  }
  this[0x21] = (FreqGovernor)0x0;
  *(undefined2 *)(this + 0x1d) = 0;
  this[0x264] = (FreqGovernor)0x1;
  std::condition_variable::notify_all();
  if (this[0x188] == (FreqGovernor)0x0) {
    std::mutex::lock();
    if (*(long *)(this + 0x390) != 0) {
      *(undefined1 *)(*(long *)(this + 0x390) + 0xe8) = 1;
      std::condition_variable::notify_all();
      std::condition_variable::notify_all();
    }
    std::mutex::unlock();
  }
  this[0x265] = (FreqGovernor)0x0;
  std::condition_variable::notify_all();
  std::condition_variable::notify_all();
  return;
}

