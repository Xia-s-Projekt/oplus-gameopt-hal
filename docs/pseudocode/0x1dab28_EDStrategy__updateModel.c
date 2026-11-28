
/* EDStrategy::updateModel(FreqModel&, Json::Value const&) */

void __thiscall EDStrategy::updateModel(EDStrategy *this,FreqModel *param_1,Value *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  uint *__src;
  int iVar5;
  ulong uVar6;
  SceneCenter *pSVar7;
  EDControl *pEVar8;
  byte *pbVar9;
  byte *pbVar10;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  uint local_ac;
  uint *local_a8;
  uint *local_a0;
  uint *local_98;
  byte *local_90;
  byte *pbStack_88;
  char *local_80;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = Json::Value::isMember(param_2,"ed");
  if (((uVar6 & 1) != 0) && (uVar6 = Json::Value::isMember(param_2,"boost"), (uVar6 & 1) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar7 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar7);
      DAT_001f0e20 = pSVar7;
    }
    pSVar7 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    iVar5 = SceneCenter::getSceneState(pSVar7,0xb);
    if (iVar5 < 1) {
      uVar6 = Json::Value::isMember(param_2,"ed");
      if ((uVar6 & 1) != 0) {
        local_70 = 0;
        uStack_68 = 0;
        local_60 = (void *)0x0;
        Json::Value::operator[](param_2,"ed");
        Json::Value::asString();
        iVar5 = gettid();
        std::string::append((char *)&local_70);
        std::to_string(iVar5);
        pcVar4 = (char *)((ulong)&local_90 | 1);
        if (((ulong)local_90 & 1) != 0) {
          pcVar4 = local_80;
        }
        std::string::append((char *)&local_70,(ulong)pcVar4);
        if (((byte)local_90._0_1_ & 1) != 0) {
          operator_delete(local_80);
        }
        if (0 < DAT_001f0800) {
          pvVar2 = (void *)((ulong)&local_70 | 1);
          if ((local_70 & 1) != 0) {
            pvVar2 = local_60;
          }
          __android_log_print(3,"gameoptHal","write ed info: %s to path: %s.",pvVar2,
                              "/proc/oplus_frame_boost/game_ed_info");
        }
        local_80 = operator_new(0x30);
        builtin_strncpy(local_80,"/proc/oplus_frame_boost/game_ed_info",0x25);
        pbStack_88 = (byte *)0x24;
        local_90 = (byte *)0x31;
        iVar5 = GPA::writeSystemFile((string *)&local_90,(string *)&local_70);
        if (((ulong)local_90 & 1) != 0) {
          operator_delete(local_80);
        }
        if ((iVar5 < 0) && (-1 < DAT_001f0800)) {
          __android_log_print(5,"gameoptHal","set game ed info failed");
        }
        if ((local_70 & 1) != 0) {
          operator_delete(local_60);
        }
      }
      uVar6 = Json::Value::isMember(param_2,"boost");
      if ((uVar6 & 1) != 0) {
        local_70 = 0;
        uStack_68 = 0;
        local_60 = (void *)0x0;
        Json::Value::operator[](param_2,"boost");
        Json::Value::asString();
        local_90 = (byte *)0x0;
        pbStack_88 = (byte *)0x0;
        local_80 = (char *)0x0;
        local_a0 = (uint *)0x0;
        local_98 = (void *)0x0;
        local_a8 = (uint *)0x2c02;
        GPA::splitString((string *)&local_70,(vector *)&local_90,(string *)&local_a8);
        if (((ulong)local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
        pbVar10 = pbStack_88;
        local_a8 = (uint *)0x0;
        local_a0 = (uint *)0x0;
        local_98 = (uint *)0x0;
        for (pbVar1 = local_90; pbVar1 != pbVar10; pbVar1 = pbVar1 + 0x18) {
          if ((*pbVar1 & 1) == 0) {
            pbVar9 = pbVar1 + 1;
          }
          else {
            pbVar9 = *(byte **)(pbVar1 + 0x10);
          }
          local_ac = atoi((char *)pbVar9);
          if (local_a0 < local_98) {
            *local_a0 = local_ac;
            local_a0 = local_a0 + 1;
          }
          else {
            std::vector<unsigned_int,std::allocator<unsigned_int>>::
            __push_back_slow_path<unsigned_int>
                      ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_a8,&local_ac);
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f17ac);
        if (DAT_001f17d8 == (EDControl *)0x0) {
          pEVar8 = operator_new(0x38);
          EDControl::EDControl(pEVar8);
          DAT_001f17d8 = pEVar8;
        }
        pEVar8 = DAT_001f17d8;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f17ac);
        __src = local_a8;
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        uVar6 = (long)local_a0 - (long)local_a8;
        local_c8 = (void *)0x0;
        if (uVar6 != 0) {
          if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_c8 = operator_new(uVar6);
          local_b8 = (void *)((long)local_c8 + ((long)uVar6 >> 2) * 4);
          local_c0 = local_c8;
          memcpy(local_c8,__src,uVar6);
          local_c0 = (void *)((long)local_c0 + uVar6);
        }
        EDControl::constructBoostModel(pEVar8,&local_c8);
        if (local_c8 != (void *)0x0) {
          local_c0 = local_c8;
          operator_delete(local_c8);
        }
        if (local_a8 != (uint *)0x0) {
          local_a0 = local_a8;
          operator_delete(local_a8);
        }
        pbVar1 = local_90;
        pbVar10 = pbStack_88;
        if (local_90 != (byte *)0x0) {
          while (pbVar9 = pbVar10, pbVar9 != pbVar1) {
            pbVar10 = pbVar9 + -0x18;
            if ((*pbVar10 & 1) != 0) {
              operator_delete(*(void **)(pbVar9 + -8));
            }
          }
          pbStack_88 = pbVar1;
          operator_delete(local_90);
        }
        if ((local_70 & 1) != 0) {
          operator_delete(local_60);
        }
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f17ac);
      if (DAT_001f17d8 == (EDControl *)0x0) {
        pEVar8 = operator_new(0x38);
        EDControl::EDControl(pEVar8);
        DAT_001f17d8 = pEVar8;
      }
      pEVar8 = DAT_001f17d8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f17ac);
      EDControl::registerEDSignalHandler(pEVar8);
    }
    else {
      param_1[5] = (FreqModel)0x0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f17ac);
      if (DAT_001f17d8 == (EDControl *)0x0) {
        pEVar8 = operator_new(0x38);
        EDControl::EDControl(pEVar8);
        DAT_001f17d8 = pEVar8;
      }
      pEVar8 = DAT_001f17d8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f17ac);
      EDControl::unregisterEDSignalHandler(pEVar8);
    }
    if (0 < DAT_001f0800) {
      FreqModel::toJsonString();
      pvVar2 = (void *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        pvVar2 = local_60;
      }
      __android_log_print(3,"gameoptHal","EDStrategy: update freq model: %s",pvVar2);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

