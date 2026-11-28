
/* MemFreqControl::doMemFreqControl(std::vector<int, std::allocator<int> >, std::string const&) */

void __thiscall
MemFreqControl::doMemFreqControl(MemFreqControl *this,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  
  if (0 < DAT_001f0800) {
    pbVar1 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar1 = param_3 + 1;
    }
    __android_log_print(3,"gameoptHal","MemFreqControl doMemFreqControl description = %s, freq = %d"
                        ,pbVar1,*(undefined4 *)*param_2);
  }
  writeControl((vector *)this);
  return;
}

