
/* FreqGovernor::notifyFrameProduce(unsigned long) */

void __thiscall FreqGovernor::notifyFrameProduce(FreqGovernor *this,ulong param_1)

{
  GameoptIoctl *pGVar1;
  
  std::mutex::lock();
  if (this[0xc0] != (FreqGovernor)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
    if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
      pGVar1 = operator_new(0x110);
      GameoptIoctl::GameoptIoctl(pGVar1);
      DAT_001f1ac8 = pGVar1;
    }
    pGVar1 = DAT_001f1ac8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
    GameoptIoctl::readFbgInfo(pGVar1);
  }
  if (*(SysRecorder **)(this + 0x360) != (SysRecorder *)0x0) {
    SysRecorder::newFramesProduced(*(SysRecorder **)(this + 0x360),param_1);
    std::condition_variable::notify_all();
  }
  if (*(Event **)(this + 0x370) != (Event *)0x0) {
    Event::increCount(*(Event **)(this + 0x370));
  }
  std::mutex::unlock();
  return;
}

