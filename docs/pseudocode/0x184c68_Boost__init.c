
/* Boost::init(bool, FStabModel&) */

void __thiscall Boost::init(Boost *this,bool param_1,FStabModel *param_2)

{
  vector<int,std::allocator<int>> *this_00;
  float *pfVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  InfoReader *this_01;
  void *pvVar7;
  FreqControl *pFVar8;
  TargetFpsDecider *pTVar9;
  TempDistributionCenter *pTVar10;
  int *piVar11;
  long lVar12;
  code *pcVar13;
  ulong uVar14;
  long lVar15;
  TempDistributionCenter *pTVar16;
  Boost *pBVar17;
  undefined **ppuVar18;
  void *pvVar19;
  int *piVar20;
  float *pfVar21;
  void *pvVar22;
  float *pfVar23;
  void *pvVar24;
  int *local_188;
  int *local_180;
  int *local_178;
  float local_16c;
  void *local_168;
  void *local_160;
  undefined8 local_158;
  int *local_150;
  int *local_148;
  int *local_140;
  int *local_138;
  int *local_130;
  int *local_128;
  int *local_120;
  int *local_118;
  int *local_110;
  float *local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  float *local_e0;
  string local_d8 [16];
  void *local_c8;
  undefined **local_c0 [4];
  undefined ***local_a0;
  undefined **local_90;
  Boost *pBStack_88;
  undefined **local_80;
  undefined ***local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","start boost init");
  }
  *(undefined4 *)(this + 0x1e8) = *(undefined4 *)param_2;
  if (this + 0x1e8 == (Boost *)param_2) {
    *(undefined8 *)(this + 0x220) = *(undefined8 *)(param_2 + 0x38);
  }
  else {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x1f0),*(int **)(param_2 + 8),
               *(int **)(param_2 + 0x10));
    std::
    __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
              ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                *)(this + 0x208),*(undefined8 *)(param_2 + 0x20),param_2 + 0x28);
    *(undefined8 *)(this + 0x220) = *(undefined8 *)(param_2 + 0x38);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x228),*(int **)(param_2 + 0x40),
               *(int **)(param_2 + 0x48));
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x240),*(int **)(param_2 + 0x58),
               *(int **)(param_2 + 0x60));
  }
  this[0x390] = (Boost)0x0;
  uVar3 = 3000;
  if (!param_1) {
    uVar3 = 600;
  }
  this[0xfa] = (Boost)0x0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x398) = uVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_01 = operator_new(0x130);
    InfoReader::InfoReader(this_01);
    DAT_001f1a90 = this_01;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  pvVar19 = *(void **)(this + 0xb0);
  if (pvVar19 != (void *)0x0) {
    pvVar7 = pvVar19;
    pvVar22 = *(void **)(this + 0xb8);
    if (*(void **)(this + 0xb8) != pvVar19) {
      do {
        pvVar7 = *(void **)((long)pvVar22 + -0x18);
        if (pvVar7 != (void *)0x0) {
          *(void **)((long)pvVar22 + -0x10) = pvVar7;
          operator_delete(pvVar7);
        }
        pvVar7 = *(void **)((long)pvVar22 + -0x30);
        pvVar24 = (void *)((long)pvVar22 + -0x30);
        if (pvVar7 != (void *)0x0) {
          *(void **)((long)pvVar22 + -0x28) = pvVar7;
          operator_delete(pvVar7);
        }
        pvVar22 = pvVar24;
      } while (pvVar19 != pvVar24);
      pvVar7 = *(void **)(this + 0xb0);
    }
    *(void **)(this + 0xb8) = pvVar19;
    operator_delete(pvVar7);
  }
  *(Boost **)(this + 0xb8) = pBStack_88;
  *(undefined ***)(this + 0xb0) = local_90;
  *(undefined ***)(this + 0xc0) = local_80;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar8 = operator_new(0x198);
    FreqControl::FreqControl(pFVar8);
    DAT_001f1468 = pFVar8;
  }
  pFVar8 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_d8,(string *)this);
  FreqControl::registerAuthority(pFVar8,local_d8,4,0);
  if (((byte)local_d8[0] & 1) != 0) {
    operator_delete(local_c8);
  }
  piVar20 = *(int **)(param_2 + 8);
  piVar11 = *(int **)(param_2 + 0x10);
  this_00 = (vector<int,std::allocator<int>> *)(this + 0x68);
  if (piVar20 == piVar11) {
    std::vector<int,std::allocator<int>>::assign<int*>
              (this_00,*(int **)(this + 0x20),*(int **)(this + 0x28));
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x80),*(int **)(this + 0x38),
               *(int **)(this + 0x40));
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x98),*(int **)(this + 0x50),
               *(int **)(this + 0x58));
  }
  else {
    if (this_00 != (vector<int,std::allocator<int>> *)(param_2 + 8)) {
      std::vector<int,std::allocator<int>>::assign<int*>(this_00,piVar20,piVar11);
      piVar20 = *(int **)(param_2 + 8);
      piVar11 = *(int **)(param_2 + 0x10);
    }
    local_e8 = (float *)0x0;
    local_e0 = (float *)0x0;
    uVar14 = (long)piVar11 - (long)piVar20;
    local_f0 = (float *)0x0;
    if (uVar14 == 0) {
      local_90 = (undefined **)0x0;
      pBStack_88 = (Boost *)0x0;
      local_80 = (undefined **)0x0;
      pfVar1 = local_e8;
    }
    else {
      if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_f0 = operator_new(uVar14);
      local_e0 = local_f0 + ((long)uVar14 >> 2);
      local_e8 = local_f0;
      memcpy(local_f0,piVar20,uVar14);
      pfVar1 = (float *)((long)local_e8 + uVar14);
      pBStack_88 = (Boost *)0x0;
      local_80 = (undefined **)0x0;
      local_90 = (undefined **)0x0;
      if (local_f0 != pfVar1) {
        pfVar23 = (float *)((long)local_e8 + ((uVar14 & 0xfffffffffffffffc) - 4));
        pfVar21 = local_f0;
        local_e8 = pfVar1;
        while( true ) {
          local_168 = (void *)CONCAT44(local_168._4_4_,*pfVar21 * 1.1);
          if (pBStack_88 < local_80) {
            *(float *)pBStack_88 = *pfVar21 * 1.1;
            pBStack_88 = (Boost *)((long)pBStack_88 + 4);
          }
          else {
            std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                      ((vector<float,std::allocator<float>> *)&local_90,(float *)&local_168);
          }
          pfVar1 = local_e8;
          if (pfVar23 == pfVar21) break;
          pfVar21 = pfVar21 + 1;
        }
      }
    }
    local_e8 = pfVar1;
    pvVar19 = *(void **)(this + 0x80);
    if (pvVar19 != (void *)0x0) {
      *(void **)(this + 0x88) = pvVar19;
      operator_delete(pvVar19);
    }
    *(Boost **)(this + 0x88) = pBStack_88;
    *(undefined ***)(this + 0x80) = local_90;
    *(undefined ***)(this + 0x90) = local_80;
    local_90 = (undefined **)0x0;
    pBStack_88 = (Boost *)0x0;
    local_80 = (undefined **)0x0;
    if (local_f0 != (float *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_100 = (float *)0x0;
    local_f8 = (float *)0x0;
    local_108 = (float *)0x0;
    pvVar19 = *(void **)(param_2 + 8);
    uVar14 = *(long *)(param_2 + 0x10) - (long)pvVar19;
    if (uVar14 == 0) {
      local_90 = (undefined **)0x0;
      pBStack_88 = (Boost *)0x0;
      local_80 = (undefined **)0x0;
      pfVar1 = local_100;
    }
    else {
      if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_108 = operator_new(uVar14);
      local_f8 = local_108 + ((long)uVar14 >> 2);
      local_100 = local_108;
      memcpy(local_108,pvVar19,uVar14);
      pfVar1 = (float *)((long)local_100 + uVar14);
      pBStack_88 = (Boost *)0x0;
      local_80 = (undefined **)0x0;
      local_90 = (undefined **)0x0;
      if (local_108 != pfVar1) {
        pfVar23 = (float *)((long)local_100 + ((uVar14 & 0xfffffffffffffffc) - 4));
        pfVar21 = local_108;
        local_100 = pfVar1;
        while( true ) {
          local_168 = (void *)CONCAT44(local_168._4_4_,*pfVar21 * 0.9);
          if (pBStack_88 < local_80) {
            *(float *)pBStack_88 = *pfVar21 * 0.9;
            pBStack_88 = (Boost *)((long)pBStack_88 + 4);
          }
          else {
            std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                      ((vector<float,std::allocator<float>> *)&local_90,(float *)&local_168);
          }
          pfVar1 = local_100;
          if (pfVar23 == pfVar21) break;
          pfVar21 = pfVar21 + 1;
        }
      }
    }
    local_100 = pfVar1;
    pvVar19 = *(void **)(this + 0x98);
    if (pvVar19 != (void *)0x0) {
      *(void **)(this + 0xa0) = pvVar19;
      operator_delete(pvVar19);
    }
    *(Boost **)(this + 0xa0) = pBStack_88;
    *(undefined ***)(this + 0x98) = local_90;
    *(undefined ***)(this + 0xa8) = local_80;
    local_90 = (undefined **)0x0;
    pBStack_88 = (Boost *)0x0;
    local_80 = (undefined **)0x0;
    if (local_108 != (float *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
  }
  iVar6 = *(int *)param_2;
  this[0x1e0] = (Boost)(iVar6 == 1);
  if (iVar6 == 1) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x288),*(int **)(this + 0x2e8),
               *(int **)(this + 0x2f0));
    lVar12 = *(long *)(this + 0x288);
    if (*(long *)(this + 0x290) != lVar12) {
      uVar14 = 0;
      do {
        if ((ulong)(*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 2) <= uVar14) break;
        *(undefined4 *)(lVar12 + uVar14 * 4) =
             *(undefined4 *)(*(long *)(param_2 + 0x40) + uVar14 * 4);
        lVar12 = *(long *)(this + 0x288);
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ulong)(*(long *)(this + 0x290) - lVar12 >> 2));
    }
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x2a0),*(int **)(this + 0x2b8),
               *(int **)(this + 0x2c0));
    lVar15 = *(long *)(this + 0x2a8);
    lVar12 = *(long *)(this + 0x2a0);
    if (lVar15 != lVar12) {
      uVar14 = 0;
      do {
        if ((ulong)(*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58) >> 2) <= uVar14) break;
        if (*(int *)(*(long *)(param_2 + 0x58) + uVar14 * 4) < 1) {
          *(int *)(lVar12 + uVar14 * 4) = (int)*(float *)(*(long *)(param_2 + 0x40) + uVar14 * 4);
          lVar15 = *(long *)(this + 0x2a8);
          lVar12 = *(long *)(this + 0x2a0);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ulong)(lVar15 - lVar12 >> 2));
    }
    if (*(long *)(this + 600) == *(long *)(this + 0x260)) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(this + 600),*(int **)(this + 0x2d0),
                 *(int **)(this + 0x2d8));
    }
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x38);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar9 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar9);
    DAT_001f0b90 = pTVar9;
  }
  pTVar9 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_90 = &PTR___on_zero_shared_001ec3e0;
  pBStack_88 = this;
  local_70 = &local_90;
  uVar5 = TargetFpsDecider::registerTargetFpsCallback(pTVar9,7,&local_90);
  *(undefined4 *)(this + 0x1a4) = uVar5;
  if (&local_90 == local_70) {
    pcVar13 = (code *)(*local_70)[4];
LAB_0018523c:
    (*pcVar13)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar13 = (code *)(*local_70)[5];
    goto LAB_0018523c;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar9 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar9);
    DAT_001f0b90 = pTVar9;
  }
  pTVar9 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  local_90 = &PTR___on_zero_shared_001ec428;
  pBStack_88 = this;
  local_70 = &local_90;
  iVar6 = TargetFpsDecider::registerTargetFpsCallback(pTVar9,8,&local_90);
  if (&local_90 == local_70) {
    pcVar13 = (code *)(*local_70)[4];
LAB_001852c0:
    (*pcVar13)(local_70);
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar13 = (code *)(*local_70)[5];
    goto LAB_001852c0;
  }
  if (*(int *)(this + 0x1a4) < 1) {
    *(undefined4 *)(this + 0x1a4) = 0x5a;
  }
  iVar2 = 0x5a;
  if (0 < iVar6) {
    iVar2 = iVar6;
  }
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = 1000 / iVar2;
  }
  *(float *)(this + 0x394) = (float)iVar6;
  if (iVar2 < 0x3d) {
    local_120 = (int *)0x0;
    local_118 = (int *)0x0;
    local_110 = (int *)0x0;
    pvVar19 = *(void **)(this + 0x80);
    uVar14 = *(long *)(this + 0x88) - (long)pvVar19;
    if (uVar14 != 0) {
      if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_120 = operator_new(uVar14);
      local_110 = local_120 + ((long)uVar14 >> 2);
      local_118 = local_120;
      memcpy(local_120,pvVar19,uVar14);
      local_118 = (int *)((long)local_118 + uVar14);
    }
    std::mutex::lock();
    if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
        (vector<int,std::allocator<int>> *)&local_120) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(this + 0x330),local_120,local_118);
    }
    std::mutex::unlock();
    if (local_120 != (int *)0x0) {
      local_118 = local_120;
      piVar20 = local_120;
      goto LAB_00185490;
    }
  }
  else if (iVar2 < 0x5b) {
    local_138 = (int *)0x0;
    local_130 = (int *)0x0;
    local_128 = (int *)0x0;
    pvVar19 = *(void **)(this + 0x68);
    uVar14 = *(long *)(this + 0x70) - (long)pvVar19;
    if (uVar14 != 0) {
      if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_138 = operator_new(uVar14);
      local_128 = local_138 + ((long)uVar14 >> 2);
      local_130 = local_138;
      memcpy(local_138,pvVar19,uVar14);
      local_130 = (int *)((long)local_130 + uVar14);
    }
    std::mutex::lock();
    if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
        (vector<int,std::allocator<int>> *)&local_138) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(this + 0x330),local_138,local_130);
    }
    std::mutex::unlock();
    if (local_138 != (int *)0x0) {
      local_130 = local_138;
      piVar20 = local_138;
LAB_00185490:
      operator_delete(piVar20);
    }
  }
  else {
    local_150 = (int *)0x0;
    local_148 = (int *)0x0;
    local_140 = (int *)0x0;
    pvVar19 = *(void **)(this + 0x98);
    uVar14 = *(long *)(this + 0xa0) - (long)pvVar19;
    if (uVar14 != 0) {
      if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_150 = operator_new(uVar14);
      local_140 = local_150 + ((long)uVar14 >> 2);
      local_148 = local_150;
      memcpy(local_150,pvVar19,uVar14);
      local_148 = (int *)((long)local_148 + uVar14);
    }
    std::mutex::lock();
    if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
        (vector<int,std::allocator<int>> *)&local_150) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(this + 0x330),local_150,local_148);
    }
    std::mutex::unlock();
    if (local_150 != (int *)0x0) {
      local_148 = local_150;
      piVar20 = local_150;
      goto LAB_00185490;
    }
  }
  changedisableFlag(this,iVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0f7c);
  if (DAT_001f0fa8 == (TempDistributionCenter *)0x0) {
    pTVar10 = operator_new(0xc0);
    *(undefined8 *)(pTVar10 + 8) = 0;
    *(undefined8 *)pTVar10 = 0;
    *(undefined8 *)(pTVar10 + 0x18) = 0;
    *(undefined8 *)(pTVar10 + 0x10) = 0;
    *(undefined8 *)(pTVar10 + 0x48) = 0;
    *(undefined8 *)(pTVar10 + 0x40) = 0;
    *(undefined8 *)(pTVar10 + 0x58) = 0;
    *(undefined8 *)(pTVar10 + 0x50) = 0;
    *(undefined8 *)(pTVar10 + 0x68) = 0;
    *(undefined8 *)(pTVar10 + 0x60) = 0;
    *(undefined8 *)(pTVar10 + 0x78) = 0;
    *(undefined8 *)(pTVar10 + 0x70) = 0;
    *(undefined8 *)(pTVar10 + 0x88) = 0;
    *(undefined8 *)(pTVar10 + 0x80) = 0;
    *(undefined8 *)(pTVar10 + 0x98) = 0;
    *(undefined8 *)(pTVar10 + 0x90) = 0;
    *(undefined8 *)(pTVar10 + 0xa8) = 0;
    *(undefined8 *)(pTVar10 + 0xa0) = 0;
    *(undefined8 *)(pTVar10 + 0xb8) = 0;
    *(undefined8 *)(pTVar10 + 0xb0) = 0;
    *(undefined8 *)(pTVar10 + 0x38) = 0;
    *(undefined8 *)(pTVar10 + 0x30) = 0;
    pTVar16 = pTVar10 + 0x20;
    *(undefined8 *)(pTVar10 + 0x28) = 0;
    *(undefined8 *)pTVar16 = 0;
    *(TempDistributionCenter **)pTVar10 = pTVar10 + 8;
    *(undefined8 *)pTVar16 = 0;
    *(undefined8 *)(pTVar10 + 0x28) = 0;
    *(TempDistributionCenter **)(pTVar10 + 0x18) = pTVar16;
    std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(pTVar10 + 0x30));
    DAT_001f0fa8 = pTVar10;
  }
  pTVar10 = DAT_001f0fa8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0f7c);
  local_90 = &PTR___on_zero_shared_001ec470;
  pBStack_88 = this;
  local_70 = &local_90;
  TempDistributionCenter::registerTempCallback(pTVar10,0,&local_90);
  if (&local_90 == local_70) {
    pcVar13 = (code *)(*local_70)[4];
LAB_0018555c:
    (*pcVar13)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar13 = (code *)(*local_70)[5];
    goto LAB_0018555c;
  }
  local_90 = (undefined **)0x0;
  pBStack_88 = (Boost *)0x0;
  local_80 = (undefined **)0x0;
  local_168 = (void *)0x0;
  local_160 = (void *)0x0;
  local_158 = 0;
  getFrameStep();
  if (local_160 != local_168) {
    uVar14 = 0;
    pBVar17 = (Boost *)(undefined **)0x0;
    ppuVar18 = (undefined **)0x0;
    do {
      local_16c = *(float *)((long)local_168 + uVar14 * 4) * *(float *)(this + 0x394);
      if (pBVar17 < ppuVar18) {
        *(float *)pBVar17 = local_16c;
        pBStack_88 = (Boost *)((long)pBStack_88 + 4);
      }
      else {
        std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                  ((vector<float,std::allocator<float>> *)&local_90,&local_16c);
      }
      uVar14 = uVar14 + 1;
      pBVar17 = pBStack_88;
      ppuVar18 = local_80;
    } while (uVar14 < (ulong)((long)local_160 - (long)local_168 >> 2));
  }
  std::mutex::lock();
  if ((Boost *)local_90 == pBStack_88) {
    *(undefined8 *)(this + 0x350) = *(undefined8 *)(this + 0x348);
  }
  else if ((vector<int,std::allocator<int>> *)(this + 0x348) !=
           (vector<int,std::allocator<int>> *)&local_90) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x348),(int *)local_90,(int *)pBStack_88);
  }
  std::mutex::unlock();
  ppuVar18 = local_90;
  uVar14 = (long)pBStack_88 - (long)local_90;
  local_188 = (int *)0x0;
  local_180 = (int *)0x0;
  local_178 = (int *)0x0;
  if (uVar14 != 0) {
    if ((long)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_188 = operator_new(uVar14);
    local_178 = local_188 + ((long)uVar14 >> 2);
    local_180 = local_188;
    memcpy(local_188,ppuVar18,uVar14);
    local_180 = (int *)((long)local_180 + uVar14);
  }
  std::mutex::lock();
  *(undefined8 *)(this + 0x368) = *(undefined8 *)(this + 0x360);
  if ((vector<int,std::allocator<int>> *)(this + 0x360) !=
      (vector<int,std::allocator<int>> *)&local_188) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x360),local_188,local_180);
  }
  std::mutex::unlock();
  if (local_188 != (int *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  updateBoostFreq(this);
  this[0x391] = (Boost)0x1;
  local_c0[0] = &PTR___on_zero_shared_001ec4b8;
  local_a0 = local_c0;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,local_c0,6);
  if (local_c0 == local_a0) {
    pcVar13 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00185718;
    pcVar13 = (code *)(*local_a0)[5];
  }
  (*pcVar13)();
LAB_00185718:
  if (local_168 != (void *)0x0) {
    local_160 = local_168;
    operator_delete(local_168);
  }
  if (local_90 != (undefined **)0x0) {
    pBStack_88 = (Boost *)local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

