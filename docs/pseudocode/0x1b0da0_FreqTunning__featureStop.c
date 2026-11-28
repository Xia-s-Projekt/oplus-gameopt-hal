
/* FreqTunning::featureStop() */

undefined8 __thiscall FreqTunning::featureStop(FreqTunning *this)

{
  std::mutex::lock();
  if (*(FreqGovernor **)(this + 0x178) != (FreqGovernor *)0x0) {
    FreqGovernor::stopService(*(FreqGovernor **)(this + 0x178));
  }
  std::mutex::unlock();
  return 1;
}

