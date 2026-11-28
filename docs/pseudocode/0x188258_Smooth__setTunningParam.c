
/* Smooth::setTunningParam(float, int) */

void __thiscall Smooth::setTunningParam(Smooth *this,float param_1,int param_2)

{
  std::mutex::lock();
  *(float *)(this + 0x68) = param_1;
  *(uint *)(this + 0x74) = (uint)(param_2 != 0);
  std::mutex::unlock();
  return;
}

