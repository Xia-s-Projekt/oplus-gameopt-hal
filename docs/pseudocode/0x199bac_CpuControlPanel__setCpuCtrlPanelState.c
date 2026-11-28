
/* CpuControlPanel::setCpuCtrlPanelState(std::string) */

void __thiscall CpuControlPanel::setCpuCtrlPanelState(CpuControlPanel *this,byte *param_2)

{
  int iVar1;
  SceneCenter *pSVar2;
  int iVar3;
  
  if ((*param_2 & 1) == 0) {
    param_2 = param_2 + 1;
  }
  else {
    param_2 = *(byte **)(param_2 + 0x10);
  }
  iVar1 = atoi((char *)param_2);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal",
                        "CpuControlPanel setCpuCtrlPanelState state is %d, isCpuCtrlPanelOpen is %d"
                        ,0 < iVar1,this[0xc]);
  }
  if (this[0xc] == (CpuControlPanel)(0 < iVar1)) {
    return;
  }
  iVar3 = 1;
  if (*(int *)(this + 0x28) != 1000) {
    iVar3 = *(int *)(this + 0x28) + 1;
  }
  this[0xc] = (CpuControlPanel)(0 < iVar1);
  *(int *)(this + 0x28) = iVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar2 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar2);
    DAT_001f0e20 = pSVar2;
  }
  pSVar2 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  SceneCenter::makeSceneChangeRequest(pSVar2,10,*(undefined4 *)(this + 0x28));
  return;
}

