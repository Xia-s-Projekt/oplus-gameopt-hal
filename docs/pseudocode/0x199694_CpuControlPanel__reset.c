
/* CpuControlPanel::reset() */

void __thiscall CpuControlPanel::reset(CpuControlPanel *this)

{
  *(undefined4 *)(this + 8) = 0x2b;
  this[0xc] = (CpuControlPanel)0x0;
  *(undefined4 *)this = 0;
  this[4] = (CpuControlPanel)0x0;
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","CpuControlPanel reset");
  return;
}

