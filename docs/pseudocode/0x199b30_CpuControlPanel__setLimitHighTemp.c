
/* CpuControlPanel::setLimitHighTemp(int) */

void __thiscall CpuControlPanel::setLimitHighTemp(CpuControlPanel *this,int param_1)

{
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal",
                        "CpuControlPanel setLimitHighTemp highTemp is %d, limitHighTemp is %d",
                        param_1,*(undefined4 *)(this + 8));
  }
  if (*(int *)(this + 8) == param_1) {
    return;
  }
  *(int *)(this + 8) = param_1;
  updateShellTemp(this,*(float *)this);
  return;
}

