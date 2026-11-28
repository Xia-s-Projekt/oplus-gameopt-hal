
/* GpaCore::notifyFrameProduce(unsigned long) */

void __thiscall GpaCore::notifyFrameProduce(GpaCore *this,ulong param_1)

{
  std::recursive_mutex::lock();
  if (this[0x19] != (GpaCore)0x0) {
    FreqTunning::notifyFrameProduce(*(FreqTunning **)(this + 0x20),param_1);
  }
  std::recursive_mutex::unlock();
  return;
}

