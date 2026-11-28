
/* PerfPlusStrategy::updateModel(FrameModel&, Json::Value const&) */

void __thiscall
PerfPlusStrategy::updateModel(PerfPlusStrategy *this,FrameModel *param_1,Value *param_2)

{
  void *pvVar1;
  ulong *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  SceneCenter *pSVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  float fVar11;
  ulong local_a0 [2];
  void *local_90;
  undefined8 local_88;
  float local_80;
  void *local_78;
  int *local_70;
  int *local_68;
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
  iVar4 = SceneCenter::getSceneState(pSVar6,0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar5 = SceneCenter::getSceneState(pSVar6,0x10);
  if (((iVar4 == 2) && (iVar5 == 1)) &&
     (uVar7 = Json::Value::isMember(param_2,"perfplus"), (uVar7 & 1) != 0)) {
    local_70 = (int *)0x0;
    local_68 = (int *)0x0;
    local_60 = 0;
    Json::Value::operator[](param_2,"perfplus");
    Json::Value::asString();
    local_a0[1] = 0;
    local_90 = (void *)0x0;
    local_a0[0] = 0x2c02;
    GPA::parseArray((string *)&local_88,(vector *)&local_70,(string *)local_a0);
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    if ((local_70 == local_68) || (((uint)((int)local_68 - (int)local_70) >> 2 & 1) == 0)) {
      if (-1 < DAT_001f0800) {
        __android_log_print(5,"gameoptHal","Invalid perfplus thermal params!");
      }
    }
    else {
      local_68 = local_68 + -1;
      iVar4 = *local_68;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
      if (DAT_001f0e20 == (SceneCenter *)0x0) {
        pSVar6 = operator_new(0x1f0);
        SceneCenter::SceneCenter(pSVar6);
        DAT_001f0e20 = pSVar6;
      }
      pSVar6 = DAT_001f0e20;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
      iVar5 = SceneCenter::getGameMaxFps(pSVar6);
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
      if (iVar4 < iVar5) {
        if ((long)local_68 - (long)local_70 != 0) {
          uVar7 = (long)local_68 - (long)local_70 >> 2;
          uVar9 = 2;
          piVar8 = local_70;
          while( true ) {
            local_88 = CONCAT44(iVar5,(float)*piVar8);
            local_80 = (float)-local_70[uVar9 - 1];
            uVar10 = (ulong)uVar9;
            fVar11 = (float)iVar4;
            if (uVar10 < uVar7) {
              fVar11 = local_80 * (float)(local_70[uVar10] - *piVar8) + (float)iVar5;
            }
            puVar2 = *(ulong **)(param_1 + 0x18);
            if (puVar2 == *(ulong **)(param_1 + 0x20)) {
              std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
                        ((vector<Line,std::allocator<Line>> *)(param_1 + 0x10),(Line *)&local_88);
            }
            else {
              *(float *)(puVar2 + 1) = local_80;
              *puVar2 = local_88;
              *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 0xc;
            }
            iVar5 = (int)fVar11;
            if (iVar5 <= iVar4) break;
            uVar7 = (long)local_68 - (long)local_70 >> 2;
            if (uVar7 <= uVar10) break;
            piVar8 = local_70 + uVar10;
            uVar9 = uVar9 + 2;
          }
        }
      }
      *(int *)param_1 = iVar4;
      if (0 < DAT_001f0800) {
        FrameModel::toJsonString();
        pvVar1 = (void *)((ulong)&local_88 | 1);
        if ((local_88 & 1) != 0) {
          pvVar1 = local_78;
        }
        __android_log_print(3,"gameoptHal","PerfPlusStrategy: update frame model: %s",pvVar1);
        if ((local_88 & 1) != 0) {
          operator_delete(local_78);
        }
      }
    }
    if (local_70 != (int *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

