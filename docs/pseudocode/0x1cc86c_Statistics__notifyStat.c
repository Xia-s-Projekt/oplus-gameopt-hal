
/* Statistics::notifyStat(STATISTICSTYPE, int, unsigned long, int, CLUSTERS, bool) */

void __thiscall
Statistics::notifyStat
          (Statistics *this,undefined4 param_2,int param_3,undefined8 param_4,int param_5,
          undefined4 param_6,byte param_7)

{
  switch(param_2) {
  case 0:
    addCurFreqStat(this,param_6,param_4);
    return;
  case 1:
    addMaxFreqStat(this,param_6,param_4);
    return;
  case 2:
    addMinFreqStat(this,param_6,param_4);
    return;
  case 3:
    addBoostStat(this,param_5,(bool)(param_7 & 1));
    return;
  case 4:
    addTargetFpsStat(this,param_3);
    return;
  case 5:
    std::recursive_mutex::lock();
    addMaxFreqStat(this,1,param_4);
    addTargetFpsStat(this,param_3);
    print(this);
    std::recursive_mutex::unlock();
    return;
  default:
    return;
  }
}

