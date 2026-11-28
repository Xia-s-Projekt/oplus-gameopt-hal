
/* ModelQualityStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall
ModelQualityStrategy::updateModel(ModelQualityStrategy *this,FreqModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  SceneCenter *pSVar4;
  char *pcVar5;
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
    pSVar4 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar4);
    DAT_001f0e20 = pSVar4;
  }
  pSVar4 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar4,0xd);
  if (iVar3 < 0) goto LAB_001dc310;
  local_60 = (int *)0x0;
  local_58 = (int *)0x0;
  local_50 = 0;
  switch(iVar3) {
  case 0:
    uVar6 = Json::Value::isMember(param_2,"qa");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qa";
LAB_001dc23c:
      Json::Value::operator[](param_2,pcVar5);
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
    }
    break;
  case 1:
    uVar6 = Json::Value::isMember(param_2,"qb");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qb";
      goto LAB_001dc23c;
    }
    break;
  case 2:
    uVar6 = Json::Value::isMember(param_2,"qc");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qc";
      goto LAB_001dc23c;
    }
    break;
  case 3:
    uVar6 = Json::Value::isMember(param_2,"qd");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qd";
      goto LAB_001dc23c;
    }
    break;
  case 4:
    uVar6 = Json::Value::isMember(param_2,"qe");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qe";
      goto LAB_001dc23c;
    }
    break;
  case 5:
    uVar6 = Json::Value::isMember(param_2,"qf");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qf";
      goto LAB_001dc23c;
    }
    break;
  case 6:
    uVar6 = Json::Value::isMember(param_2,"qg");
    if ((uVar6 & 1) != 0) {
      pcVar5 = "qg";
      goto LAB_001dc23c;
    }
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
    __android_log_print(3,"gameoptHal","ModelQualityStrategy: update freq model: %s",pvVar1);
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
  if (local_60 != (int *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
LAB_001dc310:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

