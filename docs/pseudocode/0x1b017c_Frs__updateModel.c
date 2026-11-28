
/* Frs::updateModel(FrsModel&) */

void __thiscall Frs::updateModel(Frs *this,FrsModel *param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != *(int *)(this + 0x58)) {
    *(int *)(this + 0x58) = iVar1;
    FrsGovernor::notifyTempOffsetChange(*(FrsGovernor **)(this + 0x60),iVar1);
  }
  fVar2 = *(float *)param_1;
  if (fVar2 != *(float *)(this + 0x3c)) {
    *(float *)(this + 0x3c) = fVar2;
    FrsGovernor::notifyTempGapChange(*(FrsGovernor **)(this + 0x60),fVar2);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != *(int *)(this + 0x40)) {
    *(int *)(this + 0x40) = iVar1;
    FrsGovernor::notifyMinimumFpsChange(*(FrsGovernor **)(this + 0x60),iVar1);
  }
  fVar2 = *(float *)(param_1 + 8);
  if (fVar2 != *(float *)(this + 0x44)) {
    *(float *)(this + 0x44) = fVar2;
    FrsGovernor::notifyStartTempChange(*(FrsGovernor **)(this + 0x60),fVar2);
  }
  fVar2 = *(float *)(param_1 + 0xc);
  if (fVar2 != *(float *)(this + 0x48)) {
    *(float *)(this + 0x48) = fVar2;
    FrsGovernor::notifyTargetTempChange(*(FrsGovernor **)(this + 0x60),fVar2);
  }
  fVar2 = *(float *)(param_1 + 0x10);
  if (fVar2 != *(float *)(this + 0x4c)) {
    *(float *)(this + 0x4c) = fVar2;
    FrsGovernor::notifySlopChange(*(FrsGovernor **)(this + 0x60),fVar2);
  }
  fVar2 = *(float *)(param_1 + 0x14);
  if (fVar2 != *(float *)(this + 0x50)) {
    *(float *)(this + 0x50) = fVar2;
    FrsGovernor::notifyMidPositionChange(*(FrsGovernor **)(this + 0x60),fVar2);
  }
  fVar2 = *(float *)(param_1 + 0x18);
  if (fVar2 != *(float *)(this + 0x54)) {
    *(float *)(this + 0x54) = fVar2;
    FrsGovernor::notifySpeedChange(*(FrsGovernor **)(this + 0x60),fVar2);
    return;
  }
  return;
}

