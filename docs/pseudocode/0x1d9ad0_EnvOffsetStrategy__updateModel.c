
/* EnvOffsetStrategy::updateModel(FrameModel&, Json::Value const&) */

void __thiscall
EnvOffsetStrategy::updateModel(EnvOffsetStrategy *this,FrameModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  SceneCenter *pSVar6;
  ulong uVar7;
  Value *pVVar8;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar6,8);
  if (-1 < iVar3) {
    uVar7 = Json::Value::isMember(param_2,"shelldelay");
    if ((uVar7 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      pVVar8 = (Value *)Json::Value::operator[](param_2,"shelldelay");
      iVar4 = Json::Value::asInt(pVVar8);
    }
    uVar7 = Json::Value::isMember(param_2,"envthreshold");
    if ((uVar7 & 1) == 0) {
      if (iVar3 < 1) goto LAB_001d9be0;
    }
    else {
      pVVar8 = (Value *)Json::Value::operator[](param_2,"envthreshold");
      iVar5 = Json::Value::asInt(pVVar8);
      if (iVar3 <= iVar5) goto LAB_001d9be0;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
    if (0 < DAT_001f0800) {
      FrameModel::toJsonString();
      pvVar1 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        pvVar1 = local_50;
      }
      __android_log_print(3,"gameoptHal","EnvOffsetStrategy: update frame model: %s",pvVar1);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
LAB_001d9be0:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

