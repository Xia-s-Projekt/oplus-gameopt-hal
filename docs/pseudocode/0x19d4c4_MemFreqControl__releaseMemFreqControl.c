
/* MemFreqControl::releaseMemFreqControl(std::string const&) */

void __thiscall MemFreqControl::releaseMemFreqControl(MemFreqControl *this,string *param_1)

{
  UahControl *pUVar1;
  string *psVar2;
  
  if (0 < DAT_001f0800) {
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal","MemFreqControl releaseMemFreqControl description = %s",
                        psVar2);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f187c);
  if (DAT_001f18a8 == (UahControl *)0x0) {
    pUVar1 = operator_new(0x18);
    UahControl::UahControl(pUVar1);
    DAT_001f18a8 = pUVar1;
  }
  pUVar1 = DAT_001f18a8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f187c);
  UahControl::ruleCtl(pUVar1,0x2329,0);
  return;
}

