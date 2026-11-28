
/* FrsGovernor::FrsGovernor() */

void __thiscall FrsGovernor::FrsGovernor(FrsGovernor *this)

{
  *(undefined **)this = &DAT_0010ae55;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x14));
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x3c) = 0x1e3f000000;
  *(undefined8 *)(this + 0x54) = 0x40000000;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x4c) = 0x3f80000041200000;
  *(undefined8 *)(this + 0x44) = 0x42400000423c0000;
  this[0x5c] = (FrsGovernor)0x0;
  return;
}

