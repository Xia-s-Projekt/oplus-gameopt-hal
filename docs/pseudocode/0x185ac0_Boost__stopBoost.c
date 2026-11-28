
/* Boost::stopBoost() */

void __thiscall Boost::stopBoost(Boost *this)

{
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","boost disable");
  }
  std::recursive_mutex::lock();
  this[0xf8] = (Boost)0x1;
  this[0x390] = (Boost)0x0;
  std::recursive_mutex::lock();
  this[0xfa] = (Boost)0x0;
  std::recursive_mutex::unlock();
  *(undefined8 *)(this + 0x3a0) = 0;
  DAT_001f1350 = 0;
  *(undefined2 *)(this + 0x1e0) = 0;
  std::condition_variable::notify_all();
  this[0xf9] = (Boost)0x0;
  std::condition_variable::notify_all();
  std::condition_variable::notify_all();
  std::recursive_mutex::unlock();
  std::mutex::lock();
  releaseBoost(this);
  std::mutex::unlock();
  return;
}

