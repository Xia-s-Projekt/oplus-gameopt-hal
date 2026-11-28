
/* DataPipe::releaseControlCore() */

void DataPipe::releaseControlCore(void)

{
  FreqControl *this;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    this = operator_new(0x198);
    FreqControl::FreqControl(this);
    DAT_001f1468 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::releaseCoreControl();
  return;
}

