
/* FreqControl::releaseAllControl(std::string const&) */

void __thiscall FreqControl::releaseAllControl(FreqControl *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  InfoReader *pIVar4;
  ulong uVar5;
  uint uVar6;
  
  std::recursive_mutex::lock();
  if (*(long *)(this + 0x168) != *(long *)(this + 0x160)) {
    uVar5 = 0;
    uVar6 = 0;
    do {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        pIVar4 = operator_new(0x130);
        InfoReader::InfoReader(pIVar4);
        DAT_001f1a90 = pIVar4;
      }
      pIVar4 = DAT_001f1a90;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      iVar1 = InfoReader::getCluster(pIVar4,*(int *)(*(long *)(this + 0x160) + uVar5 * 4));
      if (iVar1 != 5) {
        uVar2 = releaseCpuMaxControl(this,param_1,iVar1);
        uVar3 = releaseCpuMinControl(this,param_1,iVar1);
        uVar6 = uVar3 | uVar6 | uVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(*(long *)(this + 0x168) - *(long *)(this + 0x160) >> 2));
    if ((uVar6 & 1) != 0) {
      formatFreqString(this);
    }
  }
  std::recursive_mutex::unlock();
  return;
}

