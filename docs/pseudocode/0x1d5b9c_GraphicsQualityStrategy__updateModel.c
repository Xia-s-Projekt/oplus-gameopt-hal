
/* GraphicsQualityStrategy::updateModel(FrameModel&, Json::Value const&) */

void __thiscall
GraphicsQualityStrategy::updateModel
          (GraphicsQualityStrategy *this,FrameModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  SceneCenter *pSVar5;
  ulong uVar6;
  Value *this_00;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar5 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar5);
    DAT_001f0e20 = pSVar5;
  }
  pSVar5 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar5,1);
  if ((0 < iVar3) && (uVar6 = Json::Value::isMember(param_2,"qu"), (uVar6 & 1) != 0)) {
    this_00 = (Value *)Json::Value::operator[](param_2,"qu");
    uVar4 = Json::Value::asInt(this_00);
    *(undefined4 *)(param_1 + 8) = uVar4;
    if (0 < DAT_001f0800) {
      FrameModel::toJsonString();
      pvVar1 = (void *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        pvVar1 = local_50;
      }
      __android_log_print(3,"gameoptHal","GraphicsQualityStrategy: update frame model: %s",pvVar1);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

