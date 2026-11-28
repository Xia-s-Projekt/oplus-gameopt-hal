
/* WARNING: Removing unreachable block (ram,0x001dd2d8) */
/* WARNING: Removing unreachable block (ram,0x001dd33c) */
/* WARNING: Removing unreachable block (ram,0x001dd374) */
/* WARNING: Removing unreachable block (ram,0x001dd30c) */
/* WARNING: Removing unreachable block (ram,0x001dd264) */
/* WARNING: Removing unreachable block (ram,0x001dd2d0) */
/* WARNING: Removing unreachable block (ram,0x001dd26c) */
/* WARNING: Removing unreachable block (ram,0x001dd29c) */
/* WARNING: Removing unreachable block (ram,0x001dd2cc) */
/* CpuCtrlPanelStrategy::updateModel(FreqModel&, Json::Value const&) */

void CpuCtrlPanelStrategy::updateModel(FreqModel *param_1,Value *param_2)

{
  FreqModel FVar1;
  long lVar2;
  byte bVar3;
  CpuControlPanel *pCVar4;
  ulong uVar5;
  long lVar6;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
  if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
    pCVar4 = operator_new(0x30);
    CpuControlPanel::CpuControlPanel(pCVar4);
    DAT_001f17a0 = pCVar4;
  }
  pCVar4 = DAT_001f17a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
  bVar3 = CpuControlPanel::isCpuCtrlPaneEnable(pCVar4);
  FVar1 = (FreqModel)(bVar3 & 1);
  if (param_1[0x18] == FVar1) {
    if (param_1[0x18] == (FreqModel)0x0) {
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","updateModel FreqModel cpu ctrl is allrady close");
      }
      goto LAB_001dd314;
    }
LAB_001dd160:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
    if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
      pCVar4 = operator_new(0x30);
      CpuControlPanel::CpuControlPanel(pCVar4);
      DAT_001f17a0 = pCVar4;
    }
    pCVar4 = DAT_001f17a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
    uVar5 = CpuControlPanel::isCpuCtrlHighTemp(pCVar4);
    if ((uVar5 & 1) == 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
      if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
        pCVar4 = operator_new(0x30);
        CpuControlPanel::CpuControlPanel(pCVar4);
        DAT_001f17a0 = pCVar4;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
      CpuControlPanel::getFreqLevelArray();
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","updateModel FreqModel limitLevels size is less than six"
                           );
      }
      goto LAB_001dd314;
    }
  }
  else {
    param_1[0x18] = FVar1;
    if (FVar1 != (FreqModel)0x0) goto LAB_001dd160;
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal",
                        "updateModel FreqModel cpu ctrl panel is close, isCpuCtrlPanelEnable is %d",
                        param_1[0x18]);
  }
LAB_001dd314:
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

