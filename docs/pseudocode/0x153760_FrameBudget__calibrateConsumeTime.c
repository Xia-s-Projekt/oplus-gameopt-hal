
/* FrameBudget::calibrateConsumeTime(unsigned long) */

void __thiscall FrameBudget::calibrateConsumeTime(FrameBudget *this,ulong param_1)

{
  uint uVar1;
  
  std::recursive_mutex::lock();
  *(ulong *)(this + 0x28) = param_1;
  if (1 < DAT_001f0800) {
    uVar1 = atrace_get_enabled_tags();
    if ((uVar1 >> 1 & 1) != 0) {
      atrace_int_body("Calibration",1);
    }
    if ((1 < DAT_001f0800) && (uVar1 = atrace_get_enabled_tags(), (uVar1 >> 1 & 1) != 0)) {
      atrace_int_body("Calibration",0);
    }
  }
  std::recursive_mutex::unlock();
  return;
}

