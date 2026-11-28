
/* FreqControl::reset() */

void __thiscall FreqControl::reset(FreqControl *this)

{
  std::recursive_mutex::lock();
  std::recursive_mutex::lock();
  releaseCpuAll(this);
  std::recursive_mutex::unlock();
  std::recursive_mutex::unlock();
  return;
}

