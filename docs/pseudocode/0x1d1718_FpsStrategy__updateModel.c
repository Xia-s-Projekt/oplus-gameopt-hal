
/* FpsStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall FpsStrategy::updateModel(FpsStrategy *this,FreqModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  SceneCenter *pSVar4;
  ulong uVar5;
  char *pcVar6;
  ulong local_90 [2];
  void *local_80;
  int *local_78;
  int *local_70;
  undefined8 local_68;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar4 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar4);
    DAT_001f0e20 = pSVar4;
  }
  pSVar4 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getGameMaxFps(pSVar4);
  if (iVar3 == 0x3c) goto LAB_001d18f4;
  local_78 = (int *)0x0;
  local_70 = (int *)0x0;
  local_68 = 0;
  if (iVar3 < 0x5b) {
    if (iVar3 < 0x3d) {
      uVar5 = Json::Value::isMember(param_2,"lowFps");
      if ((uVar5 & 1) == 0) {
        local_60[0] = local_60[0] & 0xffffffff00000000;
        std::vector<int,std::allocator<int>>::__append
                  ((vector<int,std::allocator<int>> *)&local_78,6,(int *)local_60);
        goto LAB_001d18a0;
      }
      pcVar6 = "lowFps";
    }
    else {
      uVar5 = Json::Value::isMember(param_2,"highFps");
      if ((uVar5 & 1) == 0) goto LAB_001d17e8;
      pcVar6 = "highFps";
    }
LAB_001d1834:
    Json::Value::operator[](param_2,pcVar6);
    Json::Value::asString();
    local_90[1] = 0;
    local_80 = (void *)0x0;
    local_90[0] = 0x2c02;
    GPA::parseArray((string *)local_60,(vector *)&local_78,(string *)local_90);
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  else {
    uVar5 = Json::Value::isMember(param_2,"superFps");
    if ((uVar5 & 1) != 0) {
      pcVar6 = "superFps";
      goto LAB_001d1834;
    }
LAB_001d17e8:
    local_60[1] = 0x200000002;
    local_60[0] = 0x400000004;
    local_50 = (void *)0x200000002;
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)&local_78,(int *)local_60,(int *)&local_48);
  }
LAB_001d18a0:
  if ((5 < (ulong)((long)local_70 - (long)local_78 >> 2)) &&
     (FreqModel::addFreqLimit(param_1,local_78[1],*local_78,0,0,local_78[4],local_78[5],0),
     0 < DAT_001f0800)) {
    FreqModel::toJsonString();
    pvVar1 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      pvVar1 = local_50;
    }
    __android_log_print(3,"gameoptHal","FpsStrategy: update freq model: %s",pvVar1);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (local_78 != (int *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
LAB_001d18f4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

