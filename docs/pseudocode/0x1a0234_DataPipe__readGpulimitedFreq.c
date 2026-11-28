
/* DataPipe::readGpulimitedFreq() */

void DataPipe::readGpulimitedFreq(void)

{
  Intel *this;
  InfoReader *this_00;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (Intel *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = (Intel *)this_00;
  }
  this = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  Intel::outputLog(this);
  return;
}

