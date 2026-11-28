
/* Boost::setTimeStamp(long) */

void __thiscall Boost::setTimeStamp(Boost *this,long param_1)

{
  *(long *)(this + 0x428) = param_1;
  if (this[0xf8] != (Boost)0x0) {
    return;
  }
  std::condition_variable::notify_all();
  return;
}

