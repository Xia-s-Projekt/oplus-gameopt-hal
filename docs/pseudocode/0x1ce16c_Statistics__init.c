
/* Statistics::init() */

void __thiscall Statistics::init(Statistics *this)

{
  std::recursive_mutex::lock();
  clear(this);
  clock_gettime(1,(timespec *)(this + 0xa8));
  clock_gettime(1,(timespec *)(this + 0xb8));
  clock_gettime(1,(timespec *)(this + 200));
  std::recursive_mutex::unlock();
  return;
}

