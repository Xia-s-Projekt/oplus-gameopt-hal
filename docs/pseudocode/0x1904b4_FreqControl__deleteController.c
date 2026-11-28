
/* FreqControl::deleteController() */

void __thiscall FreqControl::deleteController(FreqControl *this)

{
  std::recursive_mutex::lock();
  releaseCpuAll(this);
  std::recursive_mutex::unlock();
  return;
}

