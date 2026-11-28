
/* SRorEDRStrategy::updateModel(FrameModel&, Json::Value const&) */

void __thiscall
SRorEDRStrategy::updateModel(SRorEDRStrategy *this,FrameModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  SceneCenter *pSVar6;
  ulong uVar7;
  Value *pVVar8;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar6,6);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar4 = SceneCenter::getSceneState(pSVar6,7);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","SRorEDRStrategy: stateSR: %d, stateEDR: %d",iVar3,iVar4);
  }
  if ((iVar3 < 1) && (iVar4 < 1)) goto LAB_001d9488;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar6,0);
  uVar7 = Json::Value::isMember(param_2,"soe");
  iVar4 = 0;
  if ((uVar7 & 1) != 0) {
    pVVar8 = (Value *)Json::Value::operator[](param_2,"soe");
    iVar4 = Json::Value::asInt(pVVar8);
  }
  uVar7 = Json::Value::isMember(param_2,"soemg");
  if ((uVar7 & 1) == 0) {
    iVar5 = 0;
    if (iVar3 != 1) goto LAB_001d9464;
LAB_001d9470:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar4;
  }
  else {
    pVVar8 = (Value *)Json::Value::operator[](param_2,"soemg");
    iVar5 = Json::Value::asInt(pVVar8);
    if (iVar3 == 1) goto LAB_001d9470;
LAB_001d9464:
    iVar4 = iVar5;
    if (iVar3 == 2) goto LAB_001d9470;
  }
  if (0 < DAT_001f0800) {
    FrameModel::toJsonString();
    pvVar1 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      pvVar1 = local_60;
    }
    __android_log_print(3,"gameoptHal","SRorEDRStrategy: update frame model: %s",pvVar1);
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
LAB_001d9488:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

