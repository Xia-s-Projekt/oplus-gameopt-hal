
/* DataPipe::readFbgUtil(RTGTYPE) */

void __thiscall DataPipe::readFbgUtil(undefined8 param_1,undefined4 param_2)

{
  InfoReader *pIVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar1 = operator_new(0x130);
    InfoReader::InfoReader(pIVar1);
    DAT_001f1a90 = pIVar1;
  }
  pIVar1 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::readFbgUtil(pIVar1,param_2);
  return;
}

