
/* DataPipe::readCpuStructure(bool) */

void DataPipe::readCpuStructure(bool param_1)

{
  InfoReader *this;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this = operator_new(0x130);
    InfoReader::InfoReader(this);
    DAT_001f1a90 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  return;
}

