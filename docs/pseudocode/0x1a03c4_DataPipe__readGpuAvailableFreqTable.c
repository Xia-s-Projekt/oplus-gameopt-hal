
/* DataPipe::readGpuAvailableFreqTable(CHIPVENDOR) */

void DataPipe::readGpuAvailableFreqTable(undefined8 *param_1,undefined8 param_2,int param_3)

{
  Intel *pIVar1;
  InfoReader *pIVar2;
  
  if (param_3 == 3) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (Intel *)0x0) {
      pIVar2 = operator_new(0x130);
      InfoReader::InfoReader(pIVar2);
      DAT_001f1a90 = (Intel *)pIVar2;
    }
    pIVar1 = DAT_001f1a90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    Intel::outputLog(pIVar1);
    return;
  }
  if (param_3 != 2) {
    if (param_3 == 1) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (Intel *)0x0) {
        pIVar2 = operator_new(0x130);
        InfoReader::InfoReader(pIVar2);
        DAT_001f1a90 = (Intel *)pIVar2;
      }
      pIVar1 = DAT_001f1a90;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      Intel::outputLog(pIVar1);
      return;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (Intel *)0x0) {
    pIVar2 = operator_new(0x130);
    InfoReader::InfoReader(pIVar2);
    DAT_001f1a90 = (Intel *)pIVar2;
  }
  pIVar1 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  Intel::outputLog(pIVar1);
  return;
}

