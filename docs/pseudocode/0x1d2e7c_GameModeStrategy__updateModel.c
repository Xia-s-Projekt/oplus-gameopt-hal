
/* GameModeStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall
GameModeStrategy::updateModel(GameModeStrategy *this,FreqModel *param_1,Value *param_2)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  SceneCenter *pSVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  ulong local_a8 [2];
  void *local_98;
  ulong local_90 [2];
  void *local_80;
  int *local_78;
  int *local_70;
  void *local_68;
  int *local_60;
  int *local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar5 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar5);
    DAT_001f0e20 = pSVar5;
  }
  pSVar5 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar4 = SceneCenter::getSceneState(pSVar5,0);
  if (iVar4 == 3) {
    uVar6 = Json::Value::isMember(param_2,"x_extend");
    if ((uVar6 & 1) == 0) {
      param_1[5] = (FreqModel)0x1;
      uVar6 = Json::Value::isMember(param_2,"pf");
      if (((uVar6 & 1) != 0) || (uVar6 = Json::Value::isMember(param_2,"xmode"), (uVar6 & 1) != 0))
      goto LAB_001d2fc4;
    }
    else {
      local_60 = (int *)0x0;
      local_58 = (int *)0x0;
      local_50 = (void *)0x0;
      Json::Value::operator[](param_2,"x_extend");
      Json::Value::asString();
      local_90[1] = 0;
      local_80 = (void *)0x0;
      local_90[0] = 0x2c02;
      GPA::parseArray((string *)&local_78,(vector *)&local_60,(string *)local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
      }
      if (local_58 == local_60) {
        if (local_58 == (int *)0x0) goto LAB_001d3208;
      }
      else if (0 < *local_60) {
        *(undefined2 *)(param_1 + 4) = 0;
      }
LAB_001d3200:
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  else {
LAB_001d2fc4:
    if ((((iVar4 < 0) || (iVar4 == 1)) ||
        ((uVar6 = Json::Value::isMember(param_2,"pf"), (uVar6 & 1) == 0 &&
         (uVar6 = Json::Value::isMember(param_2,"xmode"), (uVar6 & 1) == 0)))) ||
       ((iVar4 == 0 && (uVar6 = Json::Value::isMember(param_2,"pf"), (uVar6 & 1) == 0))))
    goto LAB_001d321c;
    iVar2 = iVar4 + -1;
    if (iVar2 != 0 && 0 < iVar4) {
      iVar2 = 1;
    }
    local_60 = (int *)0x0;
    local_58 = (int *)0x0;
    local_50 = (void *)0x0;
    uVar6 = Json::Value::isMember(param_2,"pf");
    if ((uVar6 & 1) == 0) {
      piVar7 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
    else {
      Json::Value::operator[](param_2,"pf");
      Json::Value::asString();
      local_90[1] = 0;
      local_80 = (void *)0x0;
      local_90[0] = 0x2c02;
      GPA::parseArray((string *)&local_78,(vector *)&local_60,(string *)local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      piVar7 = local_60;
      piVar8 = local_58;
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
        piVar7 = local_60;
        piVar8 = local_58;
      }
    }
    uVar6 = (long)piVar8 - (long)piVar7 >> 2;
    local_78 = (int *)((ulong)local_78 & 0xffffffff00000000);
    if (uVar6 < 6) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)&local_60,6 - uVar6,(int *)&local_78);
    }
    else if ((long)piVar8 - (long)piVar7 != 0x18) {
      local_58 = piVar7 + 6;
    }
    local_78 = (int *)0x0;
    local_70 = (int *)0x0;
    local_68 = (void *)0x0;
    uVar6 = Json::Value::isMember(param_2,"xmode");
    piVar7 = (int *)0x0;
    piVar8 = (int *)0x0;
    if ((iVar4 == 3) && ((uVar6 & 1) != 0)) {
      Json::Value::operator[](param_2,"xmode");
      Json::Value::asString();
      local_a8[1] = 0;
      local_98 = (void *)0x0;
      local_a8[0] = 0x2c02;
      GPA::parseArray((string *)local_90,(vector *)&local_78,(string *)local_a8);
      if ((local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      piVar7 = local_78;
      piVar8 = local_70;
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
        piVar7 = local_78;
        piVar8 = local_70;
      }
    }
    uVar6 = (long)piVar8 - (long)piVar7 >> 2;
    local_90[0] = local_90[0] & 0xffffffff00000000;
    if (uVar6 < 6) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)&local_78,6 - uVar6,(int *)local_90);
    }
    else if ((long)piVar8 - (long)piVar7 != 0x18) {
      local_70 = piVar7 + 6;
    }
    FreqModel::addFreqLimit
              (param_1,local_78[1] + local_60[1] * iVar2,*local_78 + *local_60 * iVar2,
               local_78[5] + local_60[5] * iVar2,local_78[4] + local_60[4] * iVar2,
               local_78[2] + local_60[2] * iVar2,local_78[3] + local_60[3] * iVar2,0);
    if (local_78 != (int *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    if (local_60 != (int *)0x0) goto LAB_001d3200;
  }
LAB_001d3208:
  if (0 < DAT_001f0800) {
    FreqModel::toJsonString();
    pvVar1 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      pvVar1 = local_50;
    }
    __android_log_print(3,"gameoptHal","GameModeStrategy: update freq model: %s",pvVar1);
    if (((ulong)local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_001d321c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

