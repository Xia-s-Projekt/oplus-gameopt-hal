
/* FreqControl::doAllControl(std::vector<unsigned long, std::allocator<unsigned long> >, std::string
   const&) */

void __thiscall FreqControl::doAllControl(FreqControl *this,long *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  InfoReader *pIVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  
  std::recursive_mutex::lock();
  if (*(long *)(this + 0x168) != *(long *)(this + 0x160)) {
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    do {
      if ((ulong)(param_2[1] - *param_2 >> 3) <= uVar5) break;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        pIVar4 = operator_new(0x130);
        InfoReader::InfoReader(pIVar4);
        DAT_001f1a90 = pIVar4;
      }
      pIVar4 = DAT_001f1a90;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      iVar1 = InfoReader::getCluster(pIVar4,*(int *)(*(long *)(this + 0x160) + uVar6 * 4));
      if (iVar1 != 5) {
        uVar2 = doCpuMaxControl(this,*(undefined8 *)(*param_2 + uVar5 * 8),param_3,iVar1);
        uVar3 = doCpuMinControl(this,*(undefined8 *)(*param_2 + uVar5 * 8 + 8),param_3,iVar1);
        uVar7 = uVar7 | uVar2 | uVar3;
      }
      uVar6 = uVar6 + 1;
      uVar5 = uVar5 + 2;
    } while (uVar6 < (ulong)(*(long *)(this + 0x168) - *(long *)(this + 0x160) >> 2));
    if ((uVar7 & 1) != 0) {
      formatFreqString(this);
    }
  }
  std::recursive_mutex::unlock();
  return;
}

