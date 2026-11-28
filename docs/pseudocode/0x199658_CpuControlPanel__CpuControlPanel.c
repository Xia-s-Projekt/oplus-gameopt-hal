
/* CpuControlPanel::CpuControlPanel() */

void __thiscall CpuControlPanel::CpuControlPanel(CpuControlPanel *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","CpuControlPanel create");
  return;
}

