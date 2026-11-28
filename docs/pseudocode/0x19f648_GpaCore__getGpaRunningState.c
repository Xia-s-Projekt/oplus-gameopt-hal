
/* GpaCore::getGpaRunningState() */

bool __thiscall GpaCore::getGpaRunningState(GpaCore *this)

{
  bool bVar1;
  
  std::recursive_mutex::lock();
  if (this[0x19] == (GpaCore)0x0) {
    bVar1 = this[0x1a] != (GpaCore)0x0;
  }
  else {
    bVar1 = true;
  }
  std::recursive_mutex::unlock();
  return bVar1;
}

