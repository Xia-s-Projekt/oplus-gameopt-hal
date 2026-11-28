
/* PerfPlusStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall
PerfPlusStrategy::updateModel(PerfPlusStrategy *this,FreqModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  SceneCenter *pSVar5;
  ulong uVar6;
  ulong local_90 [2];
  void *local_80;
  uint local_78 [4];
  void *local_68;
  int *local_60;
  int *local_58;
  undefined8 local_50;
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
  iVar3 = SceneCenter::getSceneState(pSVar5,0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar5 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar5);
    DAT_001f0e20 = pSVar5;
  }
  pSVar5 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar4 = SceneCenter::getSceneState(pSVar5,0x10);
  if (((iVar3 == 2) && (iVar4 == 1)) &&
     (uVar6 = Json::Value::isMember(param_2,"pp"), (uVar6 & 1) != 0)) {
    local_60 = (int *)0x0;
    local_58 = (int *)0x0;
    local_50 = 0;
    Json::Value::operator[](param_2,"pp");
    Json::Value::asString();
    local_90[1] = 0;
    local_80 = (void *)0x0;
    local_90[0] = 0x2c02;
    GPA::parseArray((string *)local_78,(vector *)&local_60,(string *)local_90);
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if (((byte)local_78[0]._0_1_ & 1) != 0) {
      operator_delete(local_68);
    }
    uVar6 = (long)local_58 - (long)local_60 >> 2;
    local_78[0] = 0;
    if (uVar6 < 6) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)&local_60,6 - uVar6,(int *)local_78);
    }
    else if ((long)local_58 - (long)local_60 != 0x18) {
      local_58 = local_60 + 6;
    }
    FreqModel::addFreqLimit
              (param_1,local_60[1],*local_60,local_60[5],local_60[4],local_60[2],local_60[3],0);
    if (0 < DAT_001f0800) {
      FreqModel::toJsonString();
      pvVar1 = (void *)((ulong)local_78 | 1);
      if ((local_78[0] & 1) != 0) {
        pvVar1 = local_68;
      }
      __android_log_print(3,"gameoptHal","PerfPlusStrategy: update freq model: %s",pvVar1);
      if ((local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
    }
    if (local_60 != (int *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

