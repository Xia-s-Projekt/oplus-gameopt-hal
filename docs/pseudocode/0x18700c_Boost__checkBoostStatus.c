
/* Boost::checkBoostStatus(int) */

undefined4 __thiscall Boost::checkBoostStatus(Boost *this,int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  
  std::recursive_mutex::lock();
  if (this[0x390] == (Boost)0x0) {
    std::mutex::lock();
    lVar2 = *(long *)(this + 0x350);
    lVar3 = *(long *)(this + 0x348);
    std::mutex::unlock();
    if ((int)((ulong)(lVar2 - lVar3) >> 2) == param_1) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","BOOST time reach max, auto release");
      }
      releaseBoost(this);
      if ((1 < DAT_001f0800) && (uVar1 = atrace_get_enabled_tags(), (uVar1 >> 1 & 1) != 0)) {
        atrace_int_body("Start boost",0);
      }
      std::recursive_mutex::lock();
      this[0xfa] = (Boost)0x0;
      std::recursive_mutex::unlock();
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
    this[0x390] = (Boost)0x0;
  }
  std::recursive_mutex::unlock();
  return uVar4;
}

