
/* FreqControl::releaseBoost(std::string const&) */

undefined8 __thiscall FreqControl::releaseBoost(FreqControl *this,string *param_1)

{
  std::recursive_mutex::lock();
  releaseAllControl(this,param_1);
  std::recursive_mutex::unlock();
  return 1;
}

