
/* SystemContainer::refresh(std::string) */

void __thiscall SystemContainer::refresh(SystemContainer *this,string *param_2)

{
  std::string::operator=((string *)this,param_2);
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","refresh systemcontainer, no need to recreate");
  return;
}

