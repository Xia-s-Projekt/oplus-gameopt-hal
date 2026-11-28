
/* SysRecorder::setPlatInfo(PlatformInfo&) */

void __thiscall SysRecorder::setPlatInfo(SysRecorder *this,PlatformInfo *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x118) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x110) = uVar1;
  std::string::operator=((string *)(this + 0x120),(string *)(param_1 + 0x10));
  std::string::operator=((string *)(this + 0x138),(string *)(param_1 + 0x28));
  *(undefined8 *)(this + 0x150) = *(undefined8 *)(param_1 + 0x40);
  return;
}

