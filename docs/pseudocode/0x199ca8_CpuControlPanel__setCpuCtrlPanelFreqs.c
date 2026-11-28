
/* CpuControlPanel::setCpuCtrlPanelFreqs(std::string) */

void __thiscall CpuControlPanel::setCpuCtrlPanelFreqs(CpuControlPanel *this,string *param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  vector<int,std::allocator<int>> *this_00;
  SceneCenter *pSVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  uint local_8c;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((byte)*param_2 & 1) == 0) {
    if ((byte)*param_2 >> 1 == 0) {
LAB_00199d7c:
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","setCpuCtrlPanelFreqs freqs is null");
      }
      goto LAB_00199f84;
    }
  }
  else if (*(long *)(param_2 + 8) == 0) goto LAB_00199d7c;
  local_70 = (byte *)0x0;
  local_68 = (byte *)0x0;
  local_60 = 0;
  local_80 = (uint *)0x0;
  local_78 = (uint *)0x0;
  local_88 = (uint *)0x2c02;
  GPA::splitString(param_2,(vector *)&local_70,(string *)&local_88);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((ulong)(((long)local_68 - (long)local_70 >> 3) * -0x5555555555555555) < 6) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","setCpuCtrlPanelFreqs failed freqStrArray.size < 6");
    }
  }
  else {
    local_88 = (uint *)0x0;
    local_80 = (uint *)0x0;
    local_78 = (uint *)0x0;
    if (local_68 != local_70) {
      lVar8 = 0;
      uVar9 = 0;
      do {
        if (DAT_001f0800 < 1) {
          if ((local_70[lVar8] & 1) != 0) goto LAB_00199e6c;
LAB_00199e28:
          pbVar3 = local_70 + lVar8 + 1;
        }
        else {
          if ((local_70[lVar8] & 1) == 0) {
            pbVar3 = local_70 + lVar8 + 1;
          }
          else {
            pbVar3 = *(byte **)(local_70 + lVar8 + 0x10);
          }
          __android_log_print(3,"gameoptHal","setCpuCtrlPanelFreqs %s",pbVar3);
          if ((local_70[lVar8] & 1) == 0) goto LAB_00199e28;
LAB_00199e6c:
          pbVar3 = *(byte **)(local_70 + lVar8 + 0x10);
        }
        local_8c = atoi((char *)pbVar3);
        if (local_80 < local_78) {
          *local_80 = local_8c;
          local_80 = local_80 + 1;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_88,&local_8c);
        }
        uVar6 = ((long)local_68 - (long)local_70 >> 3) * -0x5555555555555555;
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 0x18;
      } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
    }
    this_00 = (vector<int,std::allocator<int>> *)(this + 0x10);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)this_00;
    if (this_00 != (vector<int,std::allocator<int>> *)&local_88) {
      std::vector<int,std::allocator<int>>::assign<int*>(this_00,(int *)local_88,(int *)local_80);
    }
    if (this[0xc] != (CpuControlPanel)0x0) {
      iVar5 = 1;
      if (*(int *)(this + 0x28) != 1000) {
        iVar5 = *(int *)(this + 0x28) + 1;
      }
      *(int *)(this + 0x28) = iVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
      if (DAT_001f0e20 == (SceneCenter *)0x0) {
        pSVar4 = operator_new(0x1f0);
        SceneCenter::SceneCenter(pSVar4);
        DAT_001f0e20 = pSVar4;
      }
      pSVar4 = DAT_001f0e20;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
      SceneCenter::makeSceneChangeRequest(pSVar4,10,*(undefined4 *)(this + 0x28));
    }
    if (local_88 != (uint *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
  }
  pbVar3 = local_70;
  pbVar7 = local_68;
  if (local_70 != (byte *)0x0) {
    while (pbVar2 = pbVar7, pbVar2 != pbVar3) {
      pbVar7 = pbVar2 + -0x18;
      if ((*pbVar7 & 1) != 0) {
        operator_delete(*(void **)(pbVar2 + -8));
      }
    }
    local_68 = pbVar3;
    operator_delete(local_70);
  }
LAB_00199f84:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

