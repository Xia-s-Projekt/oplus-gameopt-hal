
/* SysRecorder::setFrameDrop(FrameDrop const&) */

void __thiscall SysRecorder::setFrameDrop(SysRecorder *this,FrameDrop *param_1)

{
  Boost *pBVar1;
  
  *(undefined4 *)(this + 0x20c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x210) = *(undefined4 *)(param_1 + 4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f12c4);
  if (DAT_001f12f0 == (Boost *)0x0) {
    pBVar1 = operator_new(0x440);
    Boost::Boost(pBVar1);
    DAT_001f12f0 = pBVar1;
  }
  pBVar1 = DAT_001f12f0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f12c4);
  Boost::setDrop(pBVar1,*(int *)param_1);
  return;
}

