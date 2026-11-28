
/* FreqControl::registerAuthority(std::string, PRIOLEVEL, FREQCONTROLTYPE) */

void __thiscall
FreqControl::registerAuthority
          (FreqControl *this,string *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  string *psVar2;
  
  std::recursive_mutex::lock();
  if (-1 < DAT_001f0800) {
    if (((byte)*param_2 & 1) == 0) {
      psVar2 = param_2 + 1;
    }
    else {
      psVar2 = *(string **)(param_2 + 0x10);
    }
    __android_log_print(4,"gameoptHal","register freq control %s, %d, %d",psVar2,param_3,param_4);
  }
  puVar1 = (undefined4 *)
           std::
           map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
           ::operator[]((map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                         *)(this + 0x180),param_2);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  std::recursive_mutex::unlock();
  return;
}

