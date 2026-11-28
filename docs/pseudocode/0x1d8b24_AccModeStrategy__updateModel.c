
/* AccModeStrategy::updateModel(FrameModel&, Json::Value const&) */

void AccModeStrategy::updateModel(FrameModel *param_1,Value *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  SceneCenter *pSVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  vector<Line,std::allocator<Line>> *this;
  long lVar9;
  ulong uVar10;
  undefined8 local_88;
  float local_80;
  void *local_78;
  Line *local_70;
  Line *local_68;
  Line *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar4 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar4);
    DAT_001f0e20 = pSVar4;
  }
  pSVar4 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar3 = SceneCenter::getSceneState(pSVar4,5);
  if (0 < iVar3) {
    iVar3 = *(int *)param_2;
    local_70 = (Line *)0x0;
    local_68 = (Line *)0x0;
    local_60 = (Line *)0x0;
    this = (vector<Line,std::allocator<Line>> *)(param_2 + 0x10);
    lVar6 = *(long *)this;
    if (*(long *)(param_2 + 0x18) != lVar6) {
      lVar9 = 0;
      uVar10 = 0;
      do {
        local_80 = *(float *)((ulong *)(lVar6 + lVar9) + 1);
        local_88 = *(ulong *)(lVar6 + lVar9);
        local_80 = local_80 + local_80;
        if (uVar10 != 0) {
          pfVar7 = (float *)(lVar6 + (ulong)((int)uVar10 - 1) * 0xc);
          iVar5 = (int)(pfVar7[2] * ((float)local_88 - *pfVar7) + (float)(int)pfVar7[1]);
          local_88 = CONCAT44(iVar5,(float)local_88);
          if (iVar5 <= iVar3) break;
        }
        if (local_68 == local_60) {
          std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
                    ((vector<Line,std::allocator<Line>> *)&local_70,(Line *)&local_88);
        }
        else {
          *(float *)(local_68 + 8) = local_80;
          *(ulong *)local_68 = local_88;
          local_68 = local_68 + 0xc;
        }
        lVar6 = *(long *)(param_2 + 0x10);
        uVar8 = (*(long *)(param_2 + 0x18) - lVar6 >> 2) * -0x5555555555555555;
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0xc;
      } while (uVar10 <= uVar8 && uVar8 - uVar10 != 0);
    }
    if (this != (vector<Line,std::allocator<Line>> *)&local_70) {
      std::vector<Line,std::allocator<Line>>::assign<Line*>(this,local_70,local_68);
    }
    if (0 < DAT_001f0800) {
      FrameModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar1 = local_78;
      }
      __android_log_print(3,"gameoptHal","AccModeStrategy: update frame model: %s",pvVar1);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
    if (local_70 != (Line *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

