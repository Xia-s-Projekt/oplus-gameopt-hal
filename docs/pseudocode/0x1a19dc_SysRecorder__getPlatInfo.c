
/* SysRecorder::getPlatInfo() */

void SysRecorder::getPlatInfo(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(in_x0 + 0x110);
  *(undefined4 *)(in_x8 + 1) = *(undefined4 *)(in_x0 + 0x118);
  *in_x8 = uVar1;
  std::string::string((string *)(in_x8 + 2),(string *)(in_x0 + 0x120));
  std::string::string((string *)(in_x8 + 5),(string *)(in_x0 + 0x138));
  in_x8[8] = *(undefined8 *)(in_x0 + 0x150);
  return;
}

