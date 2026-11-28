
/* GTModeStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall GTModeStrategy::updateModel(GTModeStrategy *this,FreqModel *param_1,Value *param_2)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  SceneCenter *pSVar6;
  ulong uVar7;
  InfoReader *pIVar8;
  Value *this_00;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  string local_b8 [16];
  void *local_a8;
  int *local_a0;
  int *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar5 = SceneCenter::getSceneState(pSVar6,2);
  if ((iVar5 < 1) ||
     ((uVar7 = Json::Value::isMember(param_2,"gt"), (uVar7 & 1) == 0 &&
      (uVar7 = Json::Value::isMember(param_2,"gtGpa"), (uVar7 & 1) == 0)))) goto LAB_001d65c0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar8 = operator_new(0x130);
    InfoReader::InfoReader(pIVar8);
    DAT_001f1a90 = pIVar8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar8 = operator_new(0x130);
    InfoReader::InfoReader(pIVar8);
    DAT_001f1a90 = pIVar8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  uVar7 = Json::Value::isMember(param_2,"gtGpa");
  if ((uVar7 & 1) == 0) {
    this_00 = (Value *)Json::Value::operator[](param_2,"gt");
    iVar5 = Json::Value::asInt(this_00);
    if (local_88 == local_80) {
      iVar12 = 0;
    }
    else {
      iVar12 = (int)((ulong)(*(long *)((long)local_88 + 0x20) - *(long *)((long)local_88 + 0x18)) >>
                    3) + -1;
    }
    FreqModel::addFreqLimit(param_1,iVar5,iVar5,0,0,iVar12,iVar5,0);
LAB_001d6548:
    if (0 < DAT_001f0800) {
      FreqModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        pvVar1 = local_90;
      }
      __android_log_print(3,"gameoptHal","GTModeStrategy: update freq model: %s",pvVar1);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
  }
  else {
    local_a0 = (int *)0x0;
    local_98 = (int *)0x0;
    local_90 = (void *)0x0;
    Json::Value::operator[](param_2,"gtGpa");
    Json::Value::asString();
    uStack_c8 = 0;
    local_c0 = (void *)0x0;
    local_d0 = 0x2c02;
    GPA::parseArray(local_b8,(vector *)&local_a0,(string *)&local_d0);
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    uVar7 = (long)local_98 - (long)local_a0 >> 2;
    if (uVar7 < 9) {
      if (-1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal","gtGpa params invalid");
      }
    }
    else {
      FreqModel::setFreqLimit(param_1,*local_a0,local_a0[1],0,0,local_a0[4],local_a0[5]);
      iVar5 = local_a0[6];
      iVar12 = local_a0[7];
      iVar2 = local_a0[8];
      puVar9 = operator_new(0x18);
      *(undefined4 *)puVar9 = 0xffffff80;
      *(int *)((long)puVar9 + 4) = iVar5;
      *(undefined4 *)(puVar9 + 1) = 0xffffff80;
      *(int *)((long)puVar9 + 0xc) = iVar12;
      *(undefined4 *)(puVar9 + 2) = 0xffffff80;
      *(int *)((long)puVar9 + 0x14) = iVar2;
      local_e8 = operator_new(0x18);
      uVar14 = *puVar9;
      uVar13 = puVar9[2];
      local_e0 = local_e8 + 3;
      local_e8[1] = puVar9[1];
      *local_e8 = uVar14;
      local_e8[2] = uVar13;
      puStack_d8 = local_e0;
      FreqModel::setCoreControl(param_1,&local_e8);
      if (local_e8 != (undefined8 *)0x0) {
        local_e0 = local_e8;
        operator_delete(local_e8);
      }
      operator_delete(puVar9);
    }
    if (local_a0 != (int *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
    if (8 < uVar7) goto LAB_001d6548;
  }
  pvVar1 = local_88;
  pvVar10 = local_80;
  if (local_88 != (void *)0x0) {
    while (pvVar4 = pvVar10, pvVar4 != pvVar1) {
      pvVar10 = *(void **)((long)pvVar4 + -0x18);
      if (pvVar10 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x10) = pvVar10;
        operator_delete(pvVar10);
      }
      pvVar11 = *(void **)((long)pvVar4 + -0x30);
      pvVar10 = (void *)((long)pvVar4 + -0x30);
      if (pvVar11 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x28) = pvVar11;
        operator_delete(pvVar11);
      }
    }
    local_80 = pvVar1;
    operator_delete(local_88);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
LAB_001d65c0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

