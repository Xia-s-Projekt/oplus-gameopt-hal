
/* HistoryBase::setTunningParam(float, int) */

void __thiscall HistoryBase::setTunningParam(HistoryBase *this,float param_1,int param_2)

{
  int iVar1;
  
  if (2 < DAT_001f0800) {
    __android_log_print((double)param_1,3,"gameoptHal","History Base switch p: %f, mode: %d",param_2
                       );
  }
  iVar1 = (uint)(param_2 == 2) << 1;
  if (param_2 == 1) {
    iVar1 = 1;
  }
  *(int *)(this + 0x74) = iVar1;
  return;
}

