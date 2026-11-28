
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00175508 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* FreqGovernor::run(bool, bool, std::string) */

undefined8 __thiscall FreqGovernor::run(FreqGovernor *this,uint param_2,ulong param_3,byte *param_4)

{
  __tree_node *p_Var1;
  long *plVar2;
  FreqGovernor *pFVar3;
  SystemContainer SVar4;
  FreqGovernor FVar5;
  long lVar6;
  int *piVar7;
  __tree_node *p_Var8;
  TargetFpsDecider *this_00;
  long *plVar9;
  long **pplVar10;
  bool bVar11;
  long lVar12;
  int extraout_w0;
  int extraout_w0_00;
  uint uVar13;
  ulong *puVar14;
  ulong uVar15;
  TargetFpsDecider *pTVar16;
  SysRecorder *pSVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  DataTracker *pDVar20;
  vector *pvVar21;
  SystemContainer *pSVar22;
  __tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
  *p_Var23;
  __tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
  *p_Var24;
  long *plVar25;
  TargetFpsDecider *pTVar26;
  __tree_node_base *p_Var27;
  undefined4 uVar28;
  uint uVar29;
  __tree_node *p_Var30;
  FreqGovernor *pFVar31;
  undefined **ppuVar32;
  code *pcVar33;
  ulong uVar34;
  long lVar35;
  long **pplVar36;
  long **pplVar37;
  int *piVar38;
  long *plVar39;
  undefined8 *puVar40;
  long *plVar41;
  __tree_node_base *p_Var42;
  long *plVar43;
  int iVar44;
  SysRecorder *pSVar45;
  FreqGovernor *pFVar46;
  long *plVar47;
  __tree_node_base *p_Var48;
  FreqGovernor *pFVar49;
  long *plVar50;
  FreqGovernor *pFVar51;
  int iVar52;
  uint uVar53;
  void *pvVar54;
  undefined8 uVar55;
  ulong uVar56;
  __tree_node *p_Var57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  string local_488 [16];
  void *local_478;
  __tree_node *local_470;
  __tree_node *local_468;
  long local_460;
  long local_458;
  long *local_450;
  map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
  amStack_448 [8];
  __tree_node *local_440;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  a_Stack_430 [8];
  __tree_node *local_428;
  map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
  amStack_418 [8];
  __tree_node *local_410;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  a_Stack_400 [8];
  __tree_node *local_3f8;
  map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
  amStack_3e8 [8];
  __tree_node *local_3e0;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  a_Stack_3d0 [8];
  __tree_node *local_3c8;
  int *local_3b8;
  int *local_3b0;
  int *local_3a8;
  long local_3a0;
  long *local_398;
  void *local_390;
  void *local_388;
  void *local_378;
  void *local_370;
  undefined4 *local_360;
  undefined4 *local_358;
  undefined4 *local_350;
  undefined4 *local_348;
  undefined4 *local_340;
  undefined4 *local_338;
  void *local_330;
  void *local_328;
  void *local_320;
  void *local_318;
  void *local_310;
  void *local_308;
  void *local_300;
  void *local_2f8;
  void *local_2f0;
  void *local_2e8;
  void *local_2e0;
  undefined8 local_2d8;
  __tree_node_base *local_2d0;
  __tree_node_base *local_2c8;
  long local_2c0;
  __tree_node_base *local_2b8;
  __tree_node_base *local_2b0;
  long local_2a8;
  __tree_node_base *local_2a0;
  __tree_node_base *local_298;
  long local_290;
  long *local_288;
  long *local_280;
  long *local_278;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  undefined8 local_250;
  undefined8 local_248;
  long local_240;
  undefined8 local_238;
  FreqGovernor *local_230;
  FreqGovernor *pFStack_228;
  void *local_220;
  undefined8 *puStack_218;
  undefined8 *local_210;
  ulong local_208;
  __tree_node *local_200;
  __tree_node *p_Stack_1f8;
  undefined8 local_1f0;
  ulong local_1e8;
  __tree_node *local_1d8;
  __tree_node *local_1d0;
  __tree_node *local_1c8;
  undefined **local_1c0;
  ulong local_1b8;
  TargetFpsDecider *local_1b0;
  undefined ***local_1a0;
  undefined **local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined ***local_170;
  undefined **local_160;
  undefined8 *local_158;
  undefined8 *puStack_150;
  undefined ***local_140;
  undefined **local_130;
  undefined8 *local_128;
  undefined8 *puStack_120;
  undefined ***local_110;
  undefined **local_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined ***local_e0;
  __tree_node *local_d0;
  __tree_node *p_Stack_c8;
  __tree_node *local_c0;
  long local_b8;
  
  lVar6 = tpidr_el0;
  local_b8 = *(long *)(lVar6 + 0x28);
  Event::reset(*(Event **)(this + 0x370));
  uVar28 = 0xa0;
  if ((param_2 & 1) == 0) {
    uVar28 = 0x32;
  }
  this[0x21] = (FreqGovernor)0x1;
  Event::addEvent(*(Event **)(this + 0x370),~param_2 & 1,uVar28,0);
  Event::addReadEvent(*(Event **)(this + 0x370),(bool)this[0xc0],*(int *)(this + 0xd0));
  Event::addAlgorithmEvent(*(Event **)(this + 0x370),(bool)this[0xc0],*(int *)(this + 0xd0));
  Event::addEvent(*(Event **)(this + 0x370),0x11,*(undefined4 *)(this + 0xd0),1);
  uStack_268 = 0;
  local_270 = 0;
  local_260 = (void *)0x0;
  pFStack_228 = (FreqGovernor *)0x0;
  local_230 = (FreqGovernor *)0x0;
  local_220 = (void *)0x0;
  if (((byte)this[0x48] & 1) == 0) {
    pFVar49 = (FreqGovernor *)(ulong)((byte)this[0x48] >> 1);
    pFVar51 = this + 0x49;
  }
  else {
    pFVar49 = *(FreqGovernor **)(this + 0x50);
    pFVar51 = *(FreqGovernor **)(this + 0x58);
  }
  if ((FreqGovernor *)0xffffffffffffffef < pFVar49 + 7) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (pFVar49 + 7 < (FreqGovernor *)0x17) {
    pvVar54 = (void *)((ulong)&local_230 | 1);
    local_230 = (FreqGovernor *)(ulong)(byte)((int)pFVar49 << 1);
    if (pFVar49 != (FreqGovernor *)0x0) goto LAB_001744c4;
  }
  else {
    pvVar54 = operator_new((ulong)(pFVar49 + 0x17) & 0xfffffffffffffff0);
    local_230 = (FreqGovernor *)((ulong)(pFVar49 + 0x17) & 0xfffffffffffffff0 | 1);
    pFStack_228 = pFVar49;
    local_220 = pvVar54;
LAB_001744c4:
    memcpy(pvVar54,pFVar51,(size_t)pFVar49);
  }
  *(FreqGovernor *)((long)pvVar54 + (long)pFVar49) = (FreqGovernor)0x0;
  std::string::append((char *)&local_230,0x1089bf);
  pFVar51 = this + 0x31;
  if (((byte)this[0x30] & 1) != 0) {
    pFVar51 = *(FreqGovernor **)(this + 0x40);
  }
  puVar14 = (ulong *)std::string::append((char *)&local_230,(ulong)pFVar51);
  local_260 = (void *)puVar14[2];
  uStack_268 = puVar14[1];
  local_270 = *puVar14;
  puVar14[1] = 0;
  puVar14[2] = 0;
  *puVar14 = 0;
  if (((ulong)local_230 & 1) != 0) {
    operator_delete(local_220);
  }
  local_280 = (long *)0x0;
  local_288 = (long *)0x0;
  local_278 = (long *)0x0;
  if ((0 < DAT_001f0800) && ((param_3 & 1) != 0)) {
    if ((*param_4 & 1) == 0) {
      param_4 = param_4 + 1;
    }
    else {
      param_4 = *(byte **)(param_4 + 0x10);
    }
    __android_log_print(3,"gameoptHal","path is %s",param_4);
  }
  local_290 = 0;
  local_2a8 = 0;
  local_298 = (__tree_node_base *)0x0;
  local_2b0 = (__tree_node_base *)0x0;
  local_2c0 = 0;
  local_2c8 = (__tree_node_base *)0x0;
  local_2d0 = (__tree_node_base *)&local_2c8;
  local_2b8 = (__tree_node_base *)&local_2b0;
  local_2a0 = (__tree_node_base *)&local_298;
  if (this[0xc0] == (FreqGovernor)0x0) {
    SysRecorder::getPlatInfo();
    if (DAT_001f0ee8 == (long *)0x0) {
LAB_00176ca0:
      pplVar37 = &DAT_001f0ee8;
    }
    else {
      pplVar37 = &DAT_001f0ee8;
      pplVar36 = (long **)DAT_001f0ee8;
      do {
        if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) {
          pplVar37 = pplVar36;
        }
        pplVar36 = (long **)pplVar36[*(int *)(pplVar36 + 4) < local_1f0._4_4_];
      } while (pplVar36 != (long **)0x0);
      if ((pplVar37 == &DAT_001f0ee8) || (local_1f0._4_4_ < *(int *)(pplVar37 + 4)))
      goto LAB_00176ca0;
    }
    if ((local_208 & 1) != 0) {
      operator_delete(p_Stack_1f8);
    }
    if (((ulong)local_220 & 1) != 0) {
      operator_delete(local_210);
    }
    if (pplVar37 != &DAT_001f0ee8) {
      SysRecorder::getPlatInfo();
      plVar43 = (long *)0x0;
      if (DAT_001f0ee8 != (long *)0x0) {
        pplVar37 = &DAT_001f0ee8;
        pplVar36 = (long **)DAT_001f0ee8;
        do {
          if (local_1f0._4_4_ < *(int *)(pplVar36 + 4)) {
            pplVar10 = (long **)*pplVar36;
            pplVar37 = pplVar36;
          }
          else {
            if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) break;
            pplVar37 = pplVar36 + 1;
            pplVar10 = (long **)*pplVar37;
          }
          pplVar36 = pplVar10;
        } while (pplVar36 != (long **)0x0);
        plVar43 = *pplVar37;
      }
      if (&local_2a0 != (__tree_node_base **)(plVar43 + 5)) {
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::
        __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                  ((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                    *)&local_2a0,plVar43[5],plVar43 + 6);
      }
      if ((local_208 & 1) != 0) {
        operator_delete(p_Stack_1f8);
      }
      if (((ulong)local_220 & 1) != 0) {
        operator_delete(local_210);
      }
    }
    SysRecorder::getPlatInfo();
    if (DAT_001f0f00 == (long *)0x0) {
LAB_00176dd0:
      pplVar37 = &DAT_001f0f00;
    }
    else {
      pplVar37 = &DAT_001f0f00;
      pplVar36 = (long **)DAT_001f0f00;
      do {
        if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) {
          pplVar37 = pplVar36;
        }
        pplVar36 = (long **)pplVar36[*(int *)(pplVar36 + 4) < local_1f0._4_4_];
      } while (pplVar36 != (long **)0x0);
      if ((pplVar37 == &DAT_001f0f00) || (local_1f0._4_4_ < *(int *)(pplVar37 + 4)))
      goto LAB_00176dd0;
    }
    if ((local_208 & 1) != 0) {
      operator_delete(p_Stack_1f8);
    }
    if (((ulong)local_220 & 1) != 0) {
      operator_delete(local_210);
    }
    if (pplVar37 != &DAT_001f0f00) {
      SysRecorder::getPlatInfo();
      plVar43 = (long *)0x0;
      if (DAT_001f0f00 != (long *)0x0) {
        pplVar37 = &DAT_001f0f00;
        pplVar36 = (long **)DAT_001f0f00;
        do {
          if (local_1f0._4_4_ < *(int *)(pplVar36 + 4)) {
            pplVar10 = (long **)*pplVar36;
            pplVar37 = pplVar36;
          }
          else {
            if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) break;
            pplVar37 = pplVar36 + 1;
            pplVar10 = (long **)*pplVar37;
          }
          pplVar36 = pplVar10;
        } while (pplVar36 != (long **)0x0);
        plVar43 = *pplVar37;
      }
      if (&local_2b8 != (__tree_node_base **)(plVar43 + 5)) {
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::
        __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                  ((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                    *)&local_2b8,plVar43[5],plVar43 + 6);
      }
      if ((local_208 & 1) != 0) {
        operator_delete(p_Stack_1f8);
      }
      if (((ulong)local_220 & 1) != 0) {
        operator_delete(local_210);
      }
    }
    SysRecorder::getPlatInfo();
    if (DAT_001f0f18 == (long *)0x0) {
LAB_00176f00:
      pplVar37 = &DAT_001f0f18;
    }
    else {
      pplVar37 = &DAT_001f0f18;
      pplVar36 = (long **)DAT_001f0f18;
      do {
        if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) {
          pplVar37 = pplVar36;
        }
        pplVar36 = (long **)pplVar36[*(int *)(pplVar36 + 4) < local_1f0._4_4_];
      } while (pplVar36 != (long **)0x0);
      if ((pplVar37 == &DAT_001f0f18) || (local_1f0._4_4_ < *(int *)(pplVar37 + 4)))
      goto LAB_00176f00;
    }
    if ((local_208 & 1) != 0) {
      operator_delete(p_Stack_1f8);
    }
    if (((ulong)local_220 & 1) != 0) {
      operator_delete(local_210);
    }
    if (pplVar37 != &DAT_001f0f18) {
      SysRecorder::getPlatInfo();
      plVar43 = (long *)0x0;
      if (DAT_001f0f18 != (long *)0x0) {
        pplVar37 = &DAT_001f0f18;
        pplVar36 = (long **)DAT_001f0f18;
        do {
          if (local_1f0._4_4_ < *(int *)(pplVar36 + 4)) {
            pplVar10 = (long **)*pplVar36;
            pplVar37 = pplVar36;
          }
          else {
            if (local_1f0._4_4_ <= *(int *)(pplVar36 + 4)) break;
            pplVar37 = pplVar36 + 1;
            pplVar10 = (long **)*pplVar37;
          }
          pplVar36 = pplVar10;
        } while (pplVar36 != (long **)0x0);
        plVar43 = *pplVar37;
      }
      if (&local_2d0 != (__tree_node_base **)(plVar43 + 5)) {
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::
        __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                  ((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                    *)&local_2d0,plVar43[5],plVar43 + 6);
      }
      if ((local_208 & 1) != 0) {
        operator_delete(p_Stack_1f8);
      }
      if (((ulong)local_220 & 1) != 0) {
        operator_delete(local_210);
      }
    }
  }
  if (this[0x1c] != (FreqGovernor)0x0) {
    pFVar51 = this + 0x360;
    pFVar49 = this + 0x390;
    do {
      uVar15 = GPA::Error::checkError();
      if ((uVar15 & 1) != 0) break;
      pTVar16 = (TargetFpsDecider *)Event::getOneEvent(*(Event **)(this + 0x370));
      plVar43 = local_280;
      switch((ulong)pTVar16 & 0xffffffff) {
      case 0:
        this[0x21] = (FreqGovernor)0x0;
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal",
                              "GPA has stopped for %d frames because of cold start, do action now",
                              0xa0);
        }
        uVar15 = Event::eraseEvent(*(Event **)(this + 0x370),0);
        if (((uVar15 & 1) == 0) && (-1 < DAT_001f0800)) {
          __android_log_print(5,"gameoptHal","unable to delete cold start event");
        }
        break;
      case 1:
        this[0x21] = (FreqGovernor)0x0;
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal",
                              "GPA has stopped for %d frames because of hot start, do action now",
                              0x32);
        }
        uVar15 = Event::eraseEvent(*(Event **)(this + 0x370),1);
        if (((uVar15 & 1) == 0) && (-1 < DAT_001f0800)) {
          __android_log_print(5,"gameoptHal","unable to delete hot start event");
        }
        break;
      case 2:
        pFStack_228 = (FreqGovernor *)0x0;
        local_230 = (FreqGovernor *)0x0;
        local_220 = (void *)0x0;
        local_2e0 = (void *)0x0;
        local_2e8 = (void *)0x0;
        local_2d8 = 0;
        SystemContainer::getAllData(&local_230,*(undefined8 *)(this + 0x390),&local_2e8);
        if (local_2e8 != (void *)0x0) {
          local_2e0 = local_2e8;
          operator_delete(local_2e8);
        }
        local_d0 = (__tree_node *)0x0;
        p_Stack_c8 = (__tree_node *)0x0;
        local_c0 = (__tree_node *)0x0;
        SysRecorder::getCpuStructure();
        p_Var30 = local_1d0;
        p_Var57 = local_1d8;
        p_Stack_c8 = (__tree_node *)0x0;
        local_c0 = (__tree_node *)0x0;
        local_d0 = (__tree_node *)0x0;
        if ((long)local_1d0 - (long)local_1d8 != 0) {
          lVar12 = (long)local_1d0 - (long)local_1d8 >> 4;
          if (0xaaaaaaaaaaaaaaa < (ulong)(lVar12 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar15 = lVar12 * 8;
          local_d0 = operator_new(uVar15);
          p_Var1 = local_d0 + uVar15;
          local_c0 = p_Var1;
          memset(local_d0,0,uVar15);
          p_Stack_c8 = p_Var1;
        }
        pFVar46 = local_230;
        p_Var1 = p_Var57;
        if (p_Var57 != (__tree_node *)0x0) {
          while (p_Var8 = p_Var30, p_Var8 != p_Var57) {
            pvVar54 = *(void **)(p_Var8 + -0x18);
            if (pvVar54 != (void *)0x0) {
              *(void **)(p_Var8 + -0x10) = pvVar54;
              operator_delete(pvVar54);
            }
            pvVar54 = *(void **)(p_Var8 + -0x30);
            p_Var1 = local_1d8;
            p_Var30 = p_Var8 + -0x30;
            if (pvVar54 != (void *)0x0) {
              *(void **)(p_Var8 + -0x28) = pvVar54;
              operator_delete(pvVar54);
              p_Var1 = local_1d8;
            }
          }
          local_1d0 = p_Var57;
          operator_delete(p_Var1);
          pFVar46 = local_230;
        }
        while (p_Var57 = local_d0, pFVar46 != (FreqGovernor *)&pFStack_228) {
          switch(*(undefined4 *)(pFVar46 + 0x20)) {
          case 3:
            pFVar31 = *(FreqGovernor **)(pFVar46 + 0x28);
            if (*(FreqGovernor **)(pFVar46 + 0x30) != pFVar31) {
              uVar15 = 0;
              lVar12 = 0x10;
              do {
                *(undefined8 *)(local_d0 + lVar12) = *(undefined8 *)(pFVar31 + uVar15 * 8);
                pFVar31 = *(FreqGovernor **)(pFVar46 + 0x28);
                uVar15 = uVar15 + 1;
                lVar12 = lVar12 + 0x18;
              } while (uVar15 < (ulong)((long)*(FreqGovernor **)(pFVar46 + 0x30) - (long)pFVar31 >>
                                       3));
            }
            break;
          case 5:
            if (p_Stack_c8 != local_d0) {
              lVar35 = 0;
              lVar12 = 0;
              uVar15 = 0;
              do {
                *(undefined8 *)(local_d0 + lVar12) =
                     *(undefined8 *)(*(FreqGovernor **)(pFVar46 + 0x28) + lVar35);
                *(undefined8 *)(local_d0 + lVar12 + 8) =
                     *(undefined8 *)(*(FreqGovernor **)(pFVar46 + 0x28) + lVar35 + 8);
                uVar15 = uVar15 + 1;
                uVar34 = ((long)p_Stack_c8 - (long)local_d0 >> 3) * -0x5555555555555555;
                lVar12 = lVar12 + 0x18;
                lVar35 = lVar35 + 0x10;
              } while (uVar15 <= uVar34 && uVar34 - uVar15 != 0);
            }
            break;
          case 7:
            local_1d0 = (__tree_node *)0x0;
            local_1d8 = (__tree_node *)0x0;
            local_1c8 = (__tree_node *)0x0;
            pFVar31 = *(FreqGovernor **)(pFVar46 + 0x28);
            pFVar3 = *(FreqGovernor **)(pFVar46 + 0x30);
            if (pFVar31 != pFVar3) {
              while( true ) {
                local_240 = CONCAT44(local_240._4_4_,(float)*(ulong *)pFVar31 / 100.0);
                if (local_1d0 < local_1c8) {
                  *(float *)local_1d0 = (float)*(ulong *)pFVar31 / 100.0;
                  local_1d0 = local_1d0 + 4;
                }
                else {
                  std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                            ((vector<float,std::allocator<float>> *)&local_1d8,(float *)&local_240);
                }
                if (pFVar3 + -8 == pFVar31) break;
                pFVar31 = pFVar31 + 8;
              }
            }
            p_Var57 = local_1d8;
            pSVar45 = *(SysRecorder **)(this + 0x360);
            uVar15 = (long)local_1d0 - (long)local_1d8;
            local_2f8 = (void *)0x0;
            local_300 = (void *)0x0;
            local_2f0 = (void *)0x0;
            if (uVar15 != 0) {
              if ((long)uVar15 < 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              local_300 = operator_new(uVar15);
              local_2f0 = (void *)((long)local_300 + ((long)uVar15 >> 2) * 4);
              local_2f8 = local_300;
              memcpy(local_300,p_Var57,uVar15);
              local_2f8 = (void *)((long)local_2f8 + uVar15);
            }
            SysRecorder::setCpuLoad(pSVar45,&local_300);
            if (local_300 != (void *)0x0) {
              local_2f8 = local_300;
              pvVar54 = local_300;
LAB_00175b3c:
              operator_delete(pvVar54);
            }
            goto LAB_00175b40;
          case 8:
            local_1d0 = (__tree_node *)0x0;
            local_1d8 = (__tree_node *)0x0;
            local_1c8 = (__tree_node *)0x0;
            pFVar31 = *(FreqGovernor **)(pFVar46 + 0x28);
            pFVar3 = *(FreqGovernor **)(pFVar46 + 0x30);
            if (pFVar31 != pFVar3) {
              while( true ) {
                local_240 = CONCAT44(local_240._4_4_,(float)*(ulong *)pFVar31 / 100.0);
                if (local_1d0 < local_1c8) {
                  *(float *)local_1d0 = (float)*(ulong *)pFVar31 / 100.0;
                  local_1d0 = local_1d0 + 4;
                }
                else {
                  std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                            ((vector<float,std::allocator<float>> *)&local_1d8,(float *)&local_240);
                }
                if (pFVar3 + -8 == pFVar31) break;
                pFVar31 = pFVar31 + 8;
              }
            }
            p_Var57 = local_1d8;
            pSVar45 = *(SysRecorder **)(this + 0x360);
            uVar15 = (long)local_1d0 - (long)local_1d8;
            local_318 = (void *)0x0;
            local_310 = (void *)0x0;
            local_308 = (void *)0x0;
            if (uVar15 != 0) {
              if ((long)uVar15 < 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              local_318 = operator_new(uVar15);
              local_308 = (void *)((long)local_318 + ((long)uVar15 >> 2) * 4);
              local_310 = local_318;
              memcpy(local_318,p_Var57,uVar15);
              local_310 = (void *)((long)local_310 + uVar15);
            }
            SysRecorder::setCpuBusy(pSVar45,&local_318);
            if (local_318 != (void *)0x0) {
              local_310 = local_318;
              pvVar54 = local_318;
              goto LAB_00175b3c;
            }
LAB_00175b40:
            if (local_1d8 != (__tree_node *)0x0) {
              local_1d0 = local_1d8;
              operator_delete(local_1d8);
            }
          }
          pFVar31 = *(FreqGovernor **)(pFVar46 + 8);
          if (*(FreqGovernor **)(pFVar46 + 8) == (FreqGovernor *)0x0) {
            pFVar31 = pFVar46 + 0x10;
            bVar11 = *(FreqGovernor **)*(FreqGovernor **)pFVar31 != pFVar46;
            pFVar46 = *(FreqGovernor **)pFVar31;
            if (bVar11) {
              do {
                lVar12 = *(long *)pFVar31;
                pFVar31 = (FreqGovernor *)(lVar12 + 0x10);
                pFVar46 = *(FreqGovernor **)pFVar31;
              } while (*(long *)pFVar46 != lVar12);
            }
          }
          else {
            do {
              pFVar46 = pFVar31;
              pFVar31 = *(FreqGovernor **)pFVar46;
            } while (*(FreqGovernor **)pFVar46 != (FreqGovernor *)0x0);
          }
        }
        pSVar45 = *(SysRecorder **)(this + 0x360);
        uVar15 = (long)p_Stack_c8 - (long)local_d0;
        local_330 = (void *)0x0;
        local_328 = (void *)0x0;
        local_320 = (void *)0x0;
        if (uVar15 != 0) {
          if (0xaaaaaaaaaaaaaaa < (ulong)(((long)uVar15 >> 3) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_330 = operator_new(uVar15);
          local_320 = (void *)((long)local_330 + ((long)uVar15 >> 3) * 8);
          local_328 = local_330;
          if (0 < (long)uVar15) {
            memcpy(local_330,p_Var57,uVar15);
            local_328 = (void *)((long)local_328 + (uVar15 / 0x18) * 0x18);
          }
        }
        SysRecorder::setClusterInfo(pSVar45,&local_330);
        if (local_330 != (void *)0x0) {
          local_328 = local_330;
          operator_delete(local_330);
        }
        if (local_d0 != (__tree_node *)0x0) {
          p_Stack_c8 = local_d0;
          operator_delete(local_d0);
        }
        std::
        __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
        ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                   *)&local_230,(__tree_node *)pFStack_228);
        break;
      case 3:
        puVar18 = operator_new(0x60);
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = &PTR____shared_ptr_emplace_001ebc70;
        puVar40 = puVar18 + 4;
        *puVar40 = &PTR___on_zero_shared_001ebca8;
        puVar18[8] = puVar40;
        puVar18[5] = this;
        puVar19 = operator_new(0x90);
        puVar19[2] = 0;
        puVar19[1] = 0;
        puVar19[6] = 0;
        puVar19[5] = 0;
        puVar19[8] = 0;
        puVar19[7] = 0;
        puVar19[10] = 0;
        puVar19[9] = 0;
        puVar19[0xc] = 0;
        puVar19[0xb] = 0;
        puVar19[4] = 0;
        puVar19[3] = 0;
        *(undefined8 *)((long)puVar19 + 0x6c) = 0;
        *(undefined8 *)((long)puVar19 + 100) = 0;
        *puVar19 = &PTR____assoc_sub_state_001ebce8;
        puVar18[10] = puVar19;
        std::mutex::lock();
        if ((*(uint *)(puVar19 + 0xe) >> 1 & 1) != 0) goto LAB_00177224;
        puVar19[1] = puVar19[1] + 1;
        *(uint *)(puVar19 + 0xe) = *(uint *)(puVar19 + 0xe) | 2;
        std::mutex::unlock();
        plVar43 = operator_new(0x20);
        local_100 = &PTR____func_001ebd50;
        plVar43[2] = 0;
        plVar39 = plVar43 + 1;
        *plVar39 = 0;
        *plVar43 = (long)&PTR____shared_ptr_emplace_001ebd18;
        plVar41 = plVar43 + 3;
        *plVar41 = (long)puVar19;
        local_f8 = puVar40;
        puStack_f0 = puVar18;
        local_e0 = &local_100;
        MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_100,7);
        if (&local_100 == local_e0) {
          pcVar33 = (code *)(*local_e0)[4];
LAB_00175d54:
          (*pcVar33)();
        }
        else if (local_e0 != (undefined ***)0x0) {
          pcVar33 = (code *)(*local_e0)[5];
          goto LAB_00175d54;
        }
        plVar47 = local_280;
        plVar50 = local_288;
        if (local_280 < local_278) {
          *local_280 = (long)&PTR___on_zero_shared_001ebd98;
          local_280[1] = (long)this;
          local_280[4] = (long)local_280;
          local_280[6] = (long)plVar41;
          local_280[7] = (long)plVar43;
          plVar43[1] = plVar43[1] + 1;
          local_280 = local_280 + 8;
        }
        else {
          lVar12 = (long)local_280 - (long)local_288 >> 6;
          uVar15 = lVar12 + 1;
          if (uVar15 >> 0x3a != 0) {
LAB_00177238:
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar34 = (long)local_278 - (long)local_288 >> 5;
          if (uVar15 <= uVar34) {
            uVar15 = uVar34;
          }
          if (0x1fffffffffffffe < (ulong)((long)local_278 - (long)local_288 >> 6)) {
            uVar15 = 0x3ffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar54 = (void *)0x0;
          }
          else {
            if (uVar15 >> 0x3a != 0) {
LAB_00177224:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar54 = operator_new(uVar15 << 6);
          }
          plVar2 = (long *)((long)pvVar54 + lVar12 * 0x40);
          *plVar2 = (long)&PTR___on_zero_shared_001ebd98;
          plVar2[1] = (long)this;
          plVar2[4] = (long)plVar2;
          plVar2[6] = (long)plVar41;
          plVar2[7] = (long)plVar43;
          plVar43[1] = plVar43[1] + 1;
          plVar41 = (long *)((long)pvVar54 + uVar15 * 0x40);
          plVar25 = plVar2 + 8;
          if (plVar47 != plVar50) {
            lVar12 = 0;
            do {
              lVar35 = *(long *)((long)plVar47 + lVar12 + -0x20);
              if (lVar35 == 0) {
                *(undefined8 *)((long)plVar2 + lVar12 + -0x20) = 0;
              }
              else if ((long)plVar47 + lVar12 + -0x40 == lVar35) {
                *(long *)((long)plVar2 + lVar12 + -0x20) = (long)plVar2 + lVar12 + -0x40;
                plVar25 = *(long **)((long)plVar47 + lVar12 + -0x20);
                (**(code **)(*plVar25 + 0x18))(plVar25,(long)plVar2 + lVar12 + -0x40);
              }
              else {
                *(long *)((long)plVar2 + lVar12 + -0x20) = lVar35;
                *(undefined8 *)((long)plVar47 + lVar12 + -0x20) = 0;
              }
              plVar9 = local_288;
              *(undefined8 *)((long)plVar2 + lVar12 + -0x10) =
                   *(undefined8 *)((long)plVar47 + lVar12 + -0x10);
              lVar35 = lVar12 + -0x40;
              *(undefined8 *)((long)plVar2 + lVar12 + -8) =
                   *(undefined8 *)((long)plVar47 + lVar12 + -8);
              *(undefined8 *)((long)plVar47 + lVar12 + -0x10) = 0;
              *(undefined8 *)((long)plVar47 + lVar12 + -8) = 0;
              lVar12 = lVar35;
            } while ((long)plVar50 - (long)plVar47 != lVar35);
            local_288 = (long *)((long)plVar2 + lVar35);
            local_278 = plVar41;
            plVar41 = plVar2 + 8;
            plVar50 = local_280;
joined_r0x0017621c:
            local_280 = plVar41;
            plVar47 = plVar9;
            plVar2 = local_288;
            plVar25 = local_280;
            plVar41 = local_278;
            if (plVar50 != plVar9) {
              plVar47 = (long *)plVar50[-1];
              plVar41 = plVar50 + -8;
              if (plVar47 != (long *)0x0) {
                LOAcquire();
                lVar12 = plVar47[1];
                plVar47[1] = lVar12 + -1;
                LORelease();
                if (lVar12 == 0) {
                  (**(code **)(*plVar47 + 0x10))(plVar47);
                  std::__shared_weak_count::__release_weak();
                }
              }
              plVar47 = (long *)plVar50[-4];
              plVar50 = plVar41;
              if (plVar41 != plVar47) goto code_r0x0017627c;
              pcVar33 = *(code **)(*plVar47 + 0x20);
              goto LAB_0017622c;
            }
          }
          local_278 = plVar41;
          local_280 = plVar25;
          local_288 = plVar2;
          if (plVar47 != (long *)0x0) {
            operator_delete(plVar47);
          }
        }
        LOAcquire();
        lVar12 = *plVar39;
        *plVar39 = lVar12 + -1;
        LORelease();
        if (lVar12 == 0) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          std::__shared_weak_count::__release_weak();
        }
        break;
      case 4:
        puVar18 = operator_new(0x60);
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = &PTR____shared_ptr_emplace_001ebc70;
        puVar40 = puVar18 + 4;
        *puVar40 = &PTR___on_zero_shared_001ebde0;
        puVar18[8] = puVar40;
        puVar18[5] = this;
        puVar19 = operator_new(0x90);
        puVar19[2] = 0;
        puVar19[1] = 0;
        puVar19[6] = 0;
        puVar19[5] = 0;
        puVar19[8] = 0;
        puVar19[7] = 0;
        puVar19[10] = 0;
        puVar19[9] = 0;
        puVar19[0xc] = 0;
        puVar19[0xb] = 0;
        puVar19[4] = 0;
        puVar19[3] = 0;
        *(undefined8 *)((long)puVar19 + 0x6c) = 0;
        *(undefined8 *)((long)puVar19 + 100) = 0;
        *puVar19 = &PTR____assoc_sub_state_001ebce8;
        puVar18[10] = puVar19;
        std::mutex::lock();
        if ((*(uint *)(puVar19 + 0xe) >> 1 & 1) != 0) goto LAB_00177224;
        puVar19[1] = puVar19[1] + 1;
        *(uint *)(puVar19 + 0xe) = *(uint *)(puVar19 + 0xe) | 2;
        std::mutex::unlock();
        plVar43 = operator_new(0x20);
        local_130 = &PTR____func_001ebd50;
        plVar43[2] = 0;
        plVar41 = plVar43 + 1;
        *plVar41 = 0;
        *plVar43 = (long)&PTR____shared_ptr_emplace_001ebd18;
        plVar39 = plVar43 + 3;
        *plVar39 = (long)puVar19;
        local_128 = puVar40;
        puStack_120 = puVar18;
        local_110 = &local_130;
        MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_130,7);
        if (&local_130 == local_110) {
          pcVar33 = (code *)(*local_110)[4];
LAB_00175c64:
          (*pcVar33)();
        }
        else if (local_110 != (undefined ***)0x0) {
          pcVar33 = (code *)(*local_110)[5];
          goto LAB_00175c64;
        }
        plVar47 = local_280;
        plVar50 = local_288;
        if (local_280 < local_278) {
          ppuVar32 = &PTR___on_zero_shared_001ebe20;
          goto LAB_00175e0c;
        }
        lVar12 = (long)local_280 - (long)local_288 >> 6;
        uVar15 = lVar12 + 1;
        if (uVar15 >> 0x3a != 0) goto LAB_00177238;
        uVar34 = (long)local_278 - (long)local_288 >> 5;
        if (uVar15 <= uVar34) {
          uVar15 = uVar34;
        }
        if (0x1fffffffffffffe < (ulong)((long)local_278 - (long)local_288 >> 6)) {
          uVar15 = 0x3ffffffffffffff;
        }
        if (uVar15 == 0) {
          pvVar54 = (void *)0x0;
        }
        else {
          if (uVar15 >> 0x3a != 0) goto LAB_00177224;
          pvVar54 = operator_new(uVar15 << 6);
        }
        plVar2 = (long *)((long)pvVar54 + lVar12 * 0x40);
        *plVar2 = (long)&PTR___on_zero_shared_001ebe20;
        plVar2[1] = (long)this;
        plVar2[4] = (long)plVar2;
        plVar2[6] = (long)plVar39;
        plVar2[7] = (long)plVar43;
        plVar43[1] = plVar43[1] + 1;
        plVar39 = (long *)((long)pvVar54 + uVar15 * 0x40);
        plVar25 = plVar2 + 8;
        if (plVar47 != plVar50) {
          lVar12 = 0;
          do {
            lVar35 = *(long *)((long)plVar47 + lVar12 + -0x20);
            if (lVar35 == 0) {
              *(undefined8 *)((long)plVar2 + lVar12 + -0x20) = 0;
            }
            else if ((long)plVar47 + lVar12 + -0x40 == lVar35) {
              *(long *)((long)plVar2 + lVar12 + -0x20) = (long)plVar2 + lVar12 + -0x40;
              plVar25 = *(long **)((long)plVar47 + lVar12 + -0x20);
              (**(code **)(*plVar25 + 0x18))(plVar25,(long)plVar2 + lVar12 + -0x40);
            }
            else {
              *(long *)((long)plVar2 + lVar12 + -0x20) = lVar35;
              *(undefined8 *)((long)plVar47 + lVar12 + -0x20) = 0;
            }
            plVar9 = local_288;
            *(undefined8 *)((long)plVar2 + lVar12 + -0x10) =
                 *(undefined8 *)((long)plVar47 + lVar12 + -0x10);
            lVar35 = lVar12 + -0x40;
            *(undefined8 *)((long)plVar2 + lVar12 + -8) =
                 *(undefined8 *)((long)plVar47 + lVar12 + -8);
            *(undefined8 *)((long)plVar47 + lVar12 + -0x10) = 0;
            *(undefined8 *)((long)plVar47 + lVar12 + -8) = 0;
            lVar12 = lVar35;
          } while ((long)plVar50 - (long)plVar47 != lVar35);
          local_288 = (long *)((long)plVar2 + lVar35);
          local_278 = plVar39;
          plVar39 = plVar2 + 8;
          plVar50 = local_280;
joined_r0x00175f64:
          local_280 = plVar39;
          plVar47 = plVar9;
          plVar2 = local_288;
          plVar25 = local_280;
          plVar39 = local_278;
          if (plVar50 != plVar9) {
            plVar47 = (long *)plVar50[-1];
            plVar39 = plVar50 + -8;
            if (plVar47 != (long *)0x0) {
              LOAcquire();
              lVar12 = plVar47[1];
              plVar47[1] = lVar12 + -1;
              LORelease();
              if (lVar12 == 0) {
                (**(code **)(*plVar47 + 0x10))(plVar47);
                std::__shared_weak_count::__release_weak();
              }
            }
            plVar47 = (long *)plVar50[-4];
            plVar50 = plVar39;
            if (plVar39 != plVar47) goto code_r0x00175fd0;
            pcVar33 = *(code **)(*plVar47 + 0x20);
            goto LAB_00175f80;
          }
        }
LAB_00176364:
        local_278 = plVar39;
        local_280 = plVar25;
        local_288 = plVar2;
        if (plVar47 != (long *)0x0) {
          operator_delete(plVar47);
        }
        goto LAB_00176378;
      case 5:
        puVar18 = operator_new(0x60);
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = &PTR____shared_ptr_emplace_001ebc70;
        puVar40 = puVar18 + 4;
        *puVar40 = &PTR___on_zero_shared_001ebe68;
        puVar18[8] = puVar40;
        puVar18[5] = this;
        puVar19 = operator_new(0x90);
        puVar19[2] = 0;
        puVar19[1] = 0;
        puVar19[6] = 0;
        puVar19[5] = 0;
        puVar19[8] = 0;
        puVar19[7] = 0;
        puVar19[10] = 0;
        puVar19[9] = 0;
        puVar19[0xc] = 0;
        puVar19[0xb] = 0;
        puVar19[4] = 0;
        puVar19[3] = 0;
        *(undefined8 *)((long)puVar19 + 0x6c) = 0;
        *(undefined8 *)((long)puVar19 + 100) = 0;
        *puVar19 = &PTR____assoc_sub_state_001ebce8;
        puVar18[10] = puVar19;
        std::mutex::lock();
        if ((*(uint *)(puVar19 + 0xe) >> 1 & 1) != 0) goto LAB_00177224;
        puVar19[1] = puVar19[1] + 1;
        *(uint *)(puVar19 + 0xe) = *(uint *)(puVar19 + 0xe) | 2;
        std::mutex::unlock();
        plVar43 = operator_new(0x20);
        local_160 = &PTR____func_001ebd50;
        plVar43[2] = 0;
        plVar41 = plVar43 + 1;
        *plVar41 = 0;
        *plVar43 = (long)&PTR____shared_ptr_emplace_001ebd18;
        plVar39 = plVar43 + 3;
        *plVar39 = (long)puVar19;
        local_158 = puVar40;
        puStack_150 = puVar18;
        local_140 = &local_160;
        MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_160,7);
        if (&local_160 == local_140) {
          pcVar33 = (code *)(*local_140)[4];
LAB_00175cdc:
          (*pcVar33)();
        }
        else if (local_140 != (undefined ***)0x0) {
          pcVar33 = (code *)(*local_140)[5];
          goto LAB_00175cdc;
        }
        plVar47 = local_280;
        plVar50 = local_288;
        if (local_278 <= local_280) {
          lVar12 = (long)local_280 - (long)local_288 >> 6;
          uVar15 = lVar12 + 1;
          if (uVar15 >> 0x3a != 0) goto LAB_00177238;
          uVar34 = (long)local_278 - (long)local_288 >> 5;
          if (uVar15 <= uVar34) {
            uVar15 = uVar34;
          }
          if (0x1fffffffffffffe < (ulong)((long)local_278 - (long)local_288 >> 6)) {
            uVar15 = 0x3ffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar54 = (void *)0x0;
LAB_00175fe4:
            plVar2 = (long *)((long)pvVar54 + lVar12 * 0x40);
            *plVar2 = (long)&PTR___on_zero_shared_001ebea8;
            plVar2[1] = (long)this;
            plVar2[4] = (long)plVar2;
            plVar2[6] = (long)plVar39;
            plVar2[7] = (long)plVar43;
            plVar43[1] = plVar43[1] + 1;
            plVar39 = (long *)((long)pvVar54 + uVar15 * 0x40);
            plVar25 = plVar2 + 8;
            if (plVar47 != plVar50) {
              lVar12 = 0;
              do {
                lVar35 = *(long *)((long)plVar47 + lVar12 + -0x20);
                if (lVar35 == 0) {
                  *(undefined8 *)((long)plVar2 + lVar12 + -0x20) = 0;
                }
                else if ((long)plVar47 + lVar12 + -0x40 == lVar35) {
                  *(long *)((long)plVar2 + lVar12 + -0x20) = (long)plVar2 + lVar12 + -0x40;
                  plVar25 = *(long **)((long)plVar47 + lVar12 + -0x20);
                  (**(code **)(*plVar25 + 0x18))(plVar25,(long)plVar2 + lVar12 + -0x40);
                }
                else {
                  *(long *)((long)plVar2 + lVar12 + -0x20) = lVar35;
                  *(undefined8 *)((long)plVar47 + lVar12 + -0x20) = 0;
                }
                plVar9 = local_288;
                *(undefined8 *)((long)plVar2 + lVar12 + -0x10) =
                     *(undefined8 *)((long)plVar47 + lVar12 + -0x10);
                lVar35 = lVar12 + -0x40;
                *(undefined8 *)((long)plVar2 + lVar12 + -8) =
                     *(undefined8 *)((long)plVar47 + lVar12 + -8);
                *(undefined8 *)((long)plVar47 + lVar12 + -0x10) = 0;
                *(undefined8 *)((long)plVar47 + lVar12 + -8) = 0;
                lVar12 = lVar35;
              } while ((long)plVar50 - (long)plVar47 != lVar35);
              local_288 = (long *)((long)plVar2 + lVar35);
              local_278 = plVar39;
              plVar39 = plVar2 + 8;
              plVar50 = local_280;
joined_r0x001760bc:
              local_280 = plVar39;
              plVar47 = plVar9;
              plVar2 = local_288;
              plVar25 = local_280;
              plVar39 = local_278;
              if (plVar50 != plVar9) {
                plVar47 = (long *)plVar50[-1];
                plVar39 = plVar50 + -8;
                if (plVar47 != (long *)0x0) {
                  LOAcquire();
                  lVar12 = plVar47[1];
                  plVar47[1] = lVar12 + -1;
                  LORelease();
                  if (lVar12 == 0) {
                    (**(code **)(*plVar47 + 0x10))(plVar47);
                    std::__shared_weak_count::__release_weak();
                  }
                }
                plVar47 = (long *)plVar50[-4];
                plVar50 = plVar39;
                if (plVar39 != plVar47) goto code_r0x00176128;
                pcVar33 = *(code **)(*plVar47 + 0x20);
                goto LAB_001760d8;
              }
            }
            goto LAB_00176364;
          }
          if (uVar15 >> 0x3a == 0) {
            pvVar54 = operator_new(uVar15 << 6);
            goto LAB_00175fe4;
          }
          goto LAB_00177224;
        }
        ppuVar32 = &PTR___on_zero_shared_001ebea8;
        goto LAB_00175e0c;
      case 6:
        puVar18 = operator_new(0x60);
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = &PTR____shared_ptr_emplace_001ebc70;
        puVar40 = puVar18 + 4;
        *puVar40 = &PTR___on_zero_shared_001ebef0;
        puVar18[8] = puVar40;
        puVar18[5] = this;
        puVar19 = operator_new(0x90);
        puVar19[2] = 0;
        puVar19[1] = 0;
        puVar19[6] = 0;
        puVar19[5] = 0;
        puVar19[8] = 0;
        puVar19[7] = 0;
        puVar19[10] = 0;
        puVar19[9] = 0;
        puVar19[0xc] = 0;
        puVar19[0xb] = 0;
        puVar19[4] = 0;
        puVar19[3] = 0;
        *(undefined8 *)((long)puVar19 + 0x6c) = 0;
        *(undefined8 *)((long)puVar19 + 100) = 0;
        *puVar19 = &PTR____assoc_sub_state_001ebce8;
        puVar18[10] = puVar19;
        std::mutex::lock();
        if ((*(uint *)(puVar19 + 0xe) >> 1 & 1) != 0) goto LAB_00177224;
        puVar19[1] = puVar19[1] + 1;
        *(uint *)(puVar19 + 0xe) = *(uint *)(puVar19 + 0xe) | 2;
        std::mutex::unlock();
        plVar43 = operator_new(0x20);
        local_190 = &PTR____func_001ebd50;
        plVar43[2] = 0;
        plVar41 = plVar43 + 1;
        *plVar41 = 0;
        *plVar43 = (long)&PTR____shared_ptr_emplace_001ebd18;
        plVar39 = plVar43 + 3;
        *plVar39 = (long)puVar19;
        local_188 = puVar40;
        local_180 = puVar18;
        local_170 = &local_190;
        MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_190,7);
        if (&local_190 == local_170) {
          pcVar33 = (code *)(*local_170)[4];
LAB_00175df0:
          (*pcVar33)();
        }
        else if (local_170 != (undefined ***)0x0) {
          pcVar33 = (code *)(*local_170)[5];
          goto LAB_00175df0;
        }
        plVar47 = local_280;
        plVar50 = local_288;
        if (local_278 <= local_280) {
          lVar12 = (long)local_280 - (long)local_288 >> 6;
          uVar15 = lVar12 + 1;
          if (uVar15 >> 0x3a != 0) goto LAB_00177238;
          uVar34 = (long)local_278 - (long)local_288 >> 5;
          if (uVar15 <= uVar34) {
            uVar15 = uVar34;
          }
          if (0x1fffffffffffffe < (ulong)((long)local_278 - (long)local_288 >> 6)) {
            uVar15 = 0x3ffffffffffffff;
          }
          if (uVar15 == 0) {
            pvVar54 = (void *)0x0;
LAB_00176290:
            plVar2 = (long *)((long)pvVar54 + lVar12 * 0x40);
            *plVar2 = (long)&PTR___on_zero_shared_001ebf30;
            plVar2[1] = (long)this;
            plVar2[4] = (long)plVar2;
            plVar2[6] = (long)plVar39;
            plVar2[7] = (long)plVar43;
            plVar43[1] = plVar43[1] + 1;
            plVar39 = (long *)((long)pvVar54 + uVar15 * 0x40);
            plVar25 = plVar2 + 8;
            if (plVar47 != plVar50) {
              lVar12 = 0;
              do {
                lVar35 = *(long *)((long)plVar47 + lVar12 + -0x20);
                if (lVar35 == 0) {
                  *(undefined8 *)((long)plVar2 + lVar12 + -0x20) = 0;
                }
                else if ((long)plVar47 + lVar12 + -0x40 == lVar35) {
                  *(long *)((long)plVar2 + lVar12 + -0x20) = (long)plVar2 + lVar12 + -0x40;
                  plVar25 = *(long **)((long)plVar47 + lVar12 + -0x20);
                  (**(code **)(*plVar25 + 0x18))(plVar25,(long)plVar2 + lVar12 + -0x40);
                }
                else {
                  *(long *)((long)plVar2 + lVar12 + -0x20) = lVar35;
                  *(undefined8 *)((long)plVar47 + lVar12 + -0x20) = 0;
                }
                plVar9 = local_288;
                *(undefined8 *)((long)plVar2 + lVar12 + -0x10) =
                     *(undefined8 *)((long)plVar47 + lVar12 + -0x10);
                lVar35 = lVar12 + -0x40;
                *(undefined8 *)((long)plVar2 + lVar12 + -8) =
                     *(undefined8 *)((long)plVar47 + lVar12 + -8);
                *(undefined8 *)((long)plVar47 + lVar12 + -0x10) = 0;
                *(undefined8 *)((long)plVar47 + lVar12 + -8) = 0;
                lVar12 = lVar35;
              } while ((long)plVar50 - (long)plVar47 != lVar35);
              local_288 = (long *)((long)plVar2 + lVar35);
              local_278 = plVar39;
              plVar39 = plVar2 + 8;
              plVar50 = local_280;
joined_r0x001763c0:
              local_280 = plVar39;
              plVar47 = plVar9;
              plVar2 = local_288;
              plVar25 = local_280;
              plVar39 = local_278;
              if (plVar50 != plVar9) {
                plVar47 = (long *)plVar50[-1];
                plVar39 = plVar50 + -8;
                if (plVar47 != (long *)0x0) {
                  LOAcquire();
                  lVar12 = plVar47[1];
                  plVar47[1] = lVar12 + -1;
                  LORelease();
                  if (lVar12 == 0) {
                    (**(code **)(*plVar47 + 0x10))(plVar47);
                    std::__shared_weak_count::__release_weak();
                  }
                }
                plVar47 = (long *)plVar50[-4];
                plVar50 = plVar39;
                if (plVar39 != plVar47) goto code_r0x0017642c;
                pcVar33 = *(code **)(*plVar47 + 0x20);
                goto LAB_001763dc;
              }
            }
            goto LAB_00176364;
          }
          if (uVar15 >> 0x3a == 0) {
            pvVar54 = operator_new(uVar15 << 6);
            goto LAB_00176290;
          }
          goto LAB_00177224;
        }
        ppuVar32 = &PTR___on_zero_shared_001ebf30;
LAB_00175e0c:
        *local_280 = (long)ppuVar32;
        local_280[1] = (long)this;
        local_280[4] = (long)local_280;
        local_280[6] = (long)plVar39;
        local_280[7] = (long)plVar43;
        plVar43[1] = plVar43[1] + 1;
        local_280 = local_280 + 8;
LAB_00176378:
        LOAcquire();
        lVar12 = *plVar41;
        *plVar41 = lVar12 + -1;
        LORelease();
        if (lVar12 == 0) {
          (**(code **)(*plVar43 + 0x10))(plVar43);
          std::__shared_weak_count::__release_weak();
        }
        break;
      case 7:
        pFStack_228 = (FreqGovernor *)0x0;
        local_230 = (FreqGovernor *)0x0;
        local_220 = (void *)0x0;
        SystemContainer::getCpuLoad();
        uVar15 = (long)pFStack_228 - (long)local_230 >> 2;
        local_d0 = (__tree_node *)((ulong)local_d0 & 0xffffffff00000000);
        if (uVar15 < 0x10) {
          std::vector<float,std::allocator<float>>::__append
                    ((vector<float,std::allocator<float>> *)&local_230,0x10 - uVar15,
                     (float *)&local_d0);
        }
        else if ((long)pFStack_228 - (long)local_230 != 0x40) {
          pFStack_228 = local_230 + 0x40;
        }
        pFVar46 = local_230;
        pSVar45 = *(SysRecorder **)(this + 0x360);
        local_348 = operator_new(0x20);
        local_340 = local_348 + 8;
        *local_348 = *(undefined4 *)pFVar46;
        local_348[1] = *(undefined4 *)(pFVar46 + 4);
        local_348[2] = *(undefined4 *)(pFVar46 + 8);
        local_348[3] = *(undefined4 *)(pFVar46 + 0xc);
        local_348[4] = *(undefined4 *)(pFVar46 + 0x10);
        local_348[5] = *(undefined4 *)(pFVar46 + 0x14);
        local_348[6] = *(undefined4 *)(pFVar46 + 0x18);
        local_348[7] = *(undefined4 *)(pFVar46 + 0x1c);
        local_338 = local_340;
        SysRecorder::setCpuBusy(pSVar45,&local_348);
        if (local_348 != (undefined4 *)0x0) {
          local_340 = local_348;
          operator_delete(local_348);
        }
        pFVar31 = pFStack_228;
        pSVar45 = *(SysRecorder **)(this + 0x360);
        pFVar46 = local_230 + 0x20;
        local_358 = (undefined4 *)0x0;
        local_350 = (undefined4 *)0x0;
        uVar15 = (long)pFStack_228 - (long)pFVar46;
        local_360 = (undefined4 *)0x0;
        if (uVar15 != 0) {
          if ((long)uVar15 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_360 = operator_new(uVar15);
          local_350 = local_360 + ((long)uVar15 >> 2);
          local_358 = local_360;
          for (; pFVar46 != pFVar31; pFVar46 = pFVar46 + 4) {
            *local_358 = *(undefined4 *)pFVar46;
            local_358 = local_358 + 1;
          }
        }
        SysRecorder::setCpuLoad(pSVar45,&local_360);
        if (local_360 != (undefined4 *)0x0) {
          local_358 = local_360;
          operator_delete(local_360);
        }
        iVar44 = (int)((*(float *)local_230 + 0.0 + *(float *)(local_230 + 4) +
                        *(float *)(local_230 + 8) + *(float *)(local_230 + 0xc) +
                        *(float *)(local_230 + 0x10) + *(float *)(local_230 + 0x14) +
                        *(float *)(local_230 + 0x18) + *(float *)(local_230 + 0x1c)) * 12.5);
        uVar15 = SysRecorder::getCpuBusyThresIndex(*(SysRecorder **)(this + 0x360));
        lVar12 = *(long *)(this + 0x158);
        uVar34 = (*(long *)(this + 0x160) - lVar12 >> 2) * -0x5555555555555555;
        uVar13 = (uint)uVar15;
        if (uVar34 < (ulong)(long)(int)uVar13 || uVar34 - (long)(int)uVar13 == 0) {
          uVar29 = 0;
          uVar13 = 0xffffffff;
LAB_0017577c:
          uVar15 = (ulong)uVar29;
          if (uVar34 < uVar15 || uVar34 - uVar15 == 0) goto LAB_00176a58;
          uVar53 = uVar13;
          if (*(int *)(lVar12 + uVar15 * 0xc) <= iVar44) {
            piVar38 = (int *)(lVar12 + uVar15 * 0xc);
            uVar29 = uVar29 - 1;
            lVar12 = ~uVar15 + uVar34;
            do {
              piVar38 = piVar38 + 3;
              uVar53 = (int)uVar34 - 1;
              if (lVar12 == 0) break;
              uVar29 = uVar29 + 1;
              lVar12 = lVar12 + -1;
              uVar53 = uVar29;
            } while (*piVar38 <= iVar44);
          }
        }
        else {
          if (((int)uVar13 < 0) ||
             (uVar56 = uVar15 & 0xffffffff,
             *(int *)(lVar12 + (uVar15 & 0xffffffff) * 0xc + 4) <= iVar44)) {
            uVar29 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
            goto LAB_0017577c;
          }
          do {
            iVar52 = (int)uVar56;
            uVar53 = iVar52 - 1;
            uVar56 = (ulong)uVar53;
            if (iVar52 < 1) {
              uVar53 = 0xffffffff;
              break;
            }
          } while (iVar44 < *(int *)(lVar12 + uVar56 * 0xc + 4));
        }
        if (uVar53 != uVar13) {
          if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar13 >> 1 & 1) != 0)) {
            atrace_int_body("CpuBusyThres",uVar53 + 1);
          }
          SysRecorder::setCpuBusyThresIndex(*(SysRecorder **)(this + 0x360),uVar53);
          notifyFreqLimitChange(this);
        }
        goto LAB_00176a58;
      case 8:
        pSVar45 = *(SysRecorder **)(this + 0x360);
        SystemContainer::getGpuLimit();
        SysRecorder::setCpuBusy(pSVar45,&local_378);
        if (local_378 != (void *)0x0) {
          local_370 = local_378;
          operator_delete(local_378);
        }
        break;
      case 9:
        if (this[0x21] == (FreqGovernor)0x0) {
          pSVar45 = *(SysRecorder **)(this + 0x360);
          uVar55 = SystemContainer::getFbgUtil(*(undefined8 *)(this + 0x390),4);
          SysRecorder::setFbgUtil(pSVar45,4,uVar55);
        }
        break;
      case 10:
        if (this[0x21] == (FreqGovernor)0x0) {
          pSVar45 = *(SysRecorder **)(this + 0x360);
          uVar15 = SystemContainer::getFbgRunningTime();
          SysRecorder::setFbgRunningTime(pSVar45,uVar15);
        }
        break;
      case 0xc:
        std::mutex::lock();
        if (this[0x24] != (FreqGovernor)0x0) {
          pSVar22 = *(SystemContainer **)(this + 0x390);
          pSVar45 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMaxSilverLevel(pSVar45);
          SystemContainer::updateSilverControllerLimit(pSVar22,(int)pSVar45,-0x80000000);
          pSVar22 = *(SystemContainer **)(this + 0x390);
          pSVar45 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMaxGoldLevel(pSVar45);
          pSVar17 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMinGoldLevel(pSVar17);
          SystemContainer::updateGoldControllerLimit(pSVar22,(int)pSVar45,(int)pSVar17);
          pSVar22 = *(SystemContainer **)(this + 0x390);
          pSVar45 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMaxTitaniumLevel(pSVar45);
          pSVar17 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMinTitaniumLevel(pSVar17);
          SystemContainer::updateTitaniumControllerLimit(pSVar22,(int)pSVar45,(int)pSVar17);
          pSVar22 = *(SystemContainer **)(this + 0x390);
          pSVar45 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMaxPrimeLevel(pSVar45);
          pSVar17 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMinPrimeLevel(pSVar17);
          SystemContainer::updatePrimeControllerLimit(pSVar22,(int)pSVar45,(int)pSVar17);
          pSVar45 = *(SysRecorder **)(this + 0x360);
          SysRecorder::getMFCpuLevel(pSVar45);
          extraout_w0 = (int)pSVar45;
          if (0 < extraout_w0) {
            pSVar45 = *(SysRecorder **)(this + 0x360);
            SysRecorder::getMaxGoldLevel(pSVar45);
            extraout_w0_00 = (int)pSVar45;
            SysRecorder::getMinGoldLevel(*(SysRecorder **)(this + 0x360));
            SysRecorder::getMaxTitaniumLevel(*(SysRecorder **)(this + 0x360));
            SysRecorder::getMinTitaniumLevel(*(SysRecorder **)(this + 0x360));
            SystemContainer::updateControllerLimit
                      (*(SystemContainer **)(this + 0x390),3,
                       extraout_w0_00 - extraout_w0 &
                       (extraout_w0_00 - extraout_w0 >> 0x1f ^ 0xffffffffU),
                       extraout_w0_00 - extraout_w0 &
                       (extraout_w0_00 - extraout_w0 >> 0x1f ^ 0xffffffffU));
            SystemContainer::updateControllerLimit
                      (*(SystemContainer **)(this + 0x390),5,
                       extraout_w0_00 - extraout_w0 &
                       (extraout_w0_00 - extraout_w0 >> 0x1f ^ 0xffffffffU),
                       extraout_w0_00 - extraout_w0 &
                       (extraout_w0_00 - extraout_w0 >> 0x1f ^ 0xffffffffU));
          }
          if (-1 < DAT_001f0800) {
            __android_log_print(4,"gameoptHal","CPU LEVEL UPDATED");
          }
          SysRecorder::resetOriginLevel(*(SysRecorder **)(this + 0x360));
          this[0x24] = (FreqGovernor)0x0;
        }
        if (this[0x25] != (FreqGovernor)0x0) {
          pSVar22 = *(SystemContainer **)(this + 0x390);
          SysRecorder::getCoreControlConfig();
          SystemContainer::doControlCore(pSVar22,&local_390);
          if (local_390 != (void *)0x0) {
            local_388 = local_390;
            operator_delete(local_390);
          }
          this[0x25] = (FreqGovernor)0x0;
        }
        if (this[0x26] != (FreqGovernor)0x0) {
          piVar38 = *(int **)(this + 0x170);
          if (((piVar38 != *(int **)(this + 0x178)) &&
              (*(bool *)(*(long *)(this + 0x360) + 0x264) = 0 < *piVar38,
              piVar38 + 1 != *(int **)(this + 0x178))) &&
             (*(int *)(*(long *)(this + 0x360) + 0x268) = piVar38[1],
             piVar38 + 2 != *(int **)(this + 0x178))) {
            *(int *)(*(long *)(this + 0x360) + 0x26c) = piVar38[2];
            if (piVar38 + 3 != *(int **)(this + 0x178)) {
              *(bool *)(*(long *)(this + 0x360) + 0x270) = 0 < piVar38[3];
            }
          }
          this[0x26] = (FreqGovernor)0x0;
        }
LAB_00175468:
        std::mutex::unlock();
        break;
      case 0xd:
        plVar41 = local_288;
        if (local_288 != local_280) {
          do {
            local_3a0 = plVar41[6];
            local_398 = (long *)plVar41[7];
            if (local_398 != (long *)0x0) {
              local_398[1] = local_398[1] + 1;
            }
            plVar39 = (long *)plVar41[4];
            if (plVar39 == (long *)0x0) {
LAB_00177220:
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (**(code **)(*plVar39 + 0x30))(plVar39,&local_3a0);
            if (local_398 != (long *)0x0) {
              LOAcquire();
              lVar12 = local_398[1];
              local_398[1] = lVar12 + -1;
              LORelease();
              if (lVar12 == 0) {
                (**(code **)(*local_398 + 0x10))(local_398);
                std::__shared_weak_count::__release_weak();
              }
            }
            plVar50 = local_288;
            plVar41 = plVar41 + 8;
            plVar39 = local_280;
          } while (plVar43 != plVar41);
joined_r0x0017518c:
          if (plVar39 != plVar50) {
            plVar43 = (long *)plVar39[-1];
            plVar41 = plVar39 + -8;
            if (plVar43 != (long *)0x0) {
              LOAcquire();
              lVar12 = plVar43[1];
              plVar43[1] = lVar12 + -1;
              LORelease();
              if (lVar12 == 0) {
                (**(code **)(*plVar43 + 0x10))(plVar43);
                std::__shared_weak_count::__release_weak();
              }
            }
            plVar43 = (long *)plVar39[-4];
            plVar39 = plVar41;
            if (plVar41 != plVar43) goto code_r0x001752d8;
            pcVar33 = *(code **)(*plVar43 + 0x20);
            goto LAB_00175288;
          }
          local_280 = plVar50;
        }
        p_Stack_1f8 = (__tree_node *)0x0;
        local_200 = (__tree_node *)0x0;
        local_1e8 = 0;
        local_1f0 = (__tree_node *)0x0;
        puStack_218 = (undefined8 *)0x0;
        local_220 = (void *)0x0;
        local_208 = 0;
        local_210 = (undefined8 *)0x0;
        pFStack_228 = (FreqGovernor *)0x0;
        local_230 = (FreqGovernor *)0x0;
        (**(code **)(**(long **)(this + 0x380) + 0x40))
                  (&local_230,*(long **)(this + 0x380),0,pFVar51,pFVar49);
        if (2 < DAT_001f0800) {
          uVar15 = local_1e8 & 0xffffffff;
          fVar62 = (float)QRet::getQval((QRet *)&local_230,0);
          fVar58 = (float)QRet::getQval((QRet *)&local_230,1);
          fVar59 = (float)QRet::getQval((QRet *)&local_230,2);
          fVar60 = (float)QRet::getQval((QRet *)&local_230,3);
          fVar61 = (float)QRet::getQval((QRet *)&local_230,4);
          __android_log_print((double)fVar62,(double)fVar58,(double)fVar59,(double)fVar60,
                              (double)fVar61,3,"gameoptHal","Q-result: %d %f %f %f %f %f",uVar15);
        }
        uVar15 = (**(code **)(**(long **)(this + 0x380) + 0x58))();
        if ((uVar15 & 1) == 0) {
          (**(code **)(**(long **)(this + 0x380) + 0x48))
                    (*(long **)(this + 0x380),
                     (vector<ControllerAction,std::allocator<ControllerAction>> *)&local_200);
        }
        if ((this[0x21] == (FreqGovernor)0x0) && ((int)local_1e8 != 0)) {
          local_1d8 = (__tree_node *)(*(long *)pFVar49 + 0x60);
          local_1d0 = (__tree_node *)0x1;
          std::mutex::lock();
          while (p_Var57 = local_200, pvVar21 = *(vector **)pFVar49, pvVar21[0xe9] == (vector)0x0) {
            if (0 < DAT_001f0800) {
              __android_log_print(3,"gameoptHal","wait for last control finished1");
              pvVar21 = *(vector **)pFVar49;
            }
            local_d0 = (__tree_node *)0xa;
            std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                      ((condition_variable *)(pvVar21 + 0xb8),(unique_lock *)&local_1d8,
                       (duration *)&local_d0);
          }
          if (-1 < *(int *)(this + 0x10c)) {
            uVar15 = (long)p_Stack_1f8 - (long)local_200;
            local_3b8 = (int *)0x0;
            local_3b0 = (int *)0x0;
            local_3a8 = (int *)0x0;
            iVar44 = 0;
            if (uVar15 != 0) {
              if ((long)uVar15 < 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              local_3b8 = operator_new(uVar15);
              local_3a8 = local_3b8 + ((long)uVar15 >> 4) * 4;
              local_3b0 = local_3b8;
              memcpy(local_3b8,p_Var57,uVar15);
              local_3b0 = (int *)((long)local_3b0 + uVar15);
              piVar38 = local_3b8;
              do {
                piVar7 = piVar38;
                if (piVar7 == local_3b0) {
                  iVar44 = 0;
                  goto joined_r0x00175820;
                }
                piVar38 = piVar7 + 4;
              } while (*piVar7 != 2);
              iVar44 = piVar7[1];
joined_r0x00175820:
              if (local_3b8 != (int *)0x0) {
                local_3b0 = local_3b8;
                operator_delete(local_3b8);
              }
            }
            ControllerAction::ControllerAction((ControllerAction *)&local_d0,3,iVar44,0);
            if (p_Stack_1f8 < local_1f0) {
              *(__tree_node **)(p_Stack_1f8 + 8) = p_Stack_c8;
              *(__tree_node **)p_Stack_1f8 = local_d0;
              p_Stack_1f8 = p_Stack_1f8 + 0x10;
            }
            else {
              std::vector<ControllerAction,std::allocator<ControllerAction>>::
              __push_back_slow_path<ControllerAction>
                        ((vector<ControllerAction,std::allocator<ControllerAction>> *)&local_200,
                         (ControllerAction *)&local_d0);
            }
            pvVar21 = *(vector **)pFVar49;
          }
          SystemContainer::applyAction(pvVar21);
          if (local_200 != (__tree_node *)0x0) {
            p_Stack_1f8 = local_200;
            operator_delete(local_200);
          }
          p_Stack_1f8 = p_Stack_c8;
          local_200 = local_d0;
          local_1f0 = local_c0;
          uVar15 = (**(code **)(**(long **)(this + 0x380) + 0x48))
                             (*(long **)(this + 0x380),
                              (vector<ControllerAction,std::allocator<ControllerAction>> *)
                              &local_200);
          if ((uVar15 & 1) == 0) {
            GPA::Error::enableError(4);
            this[0x1c] = (FreqGovernor)0x0;
            *(undefined1 *)(*(long *)(this + 0x390) + 0xea) = 0;
          }
          uVar15 = SysRecorder::getJumpState(*(SysRecorder **)pFVar51);
          if ((local_2a8 != 0) && ((uVar15 & 1) != 0)) {
            uVar15 = SystemContainer::getCurrentControlFreq(*(SystemContainer **)pFVar49,2);
            p_Var42 = (__tree_node_base *)&local_2b0;
            p_Var27 = (__tree_node_base *)&local_2b0;
            p_Var48 = local_2b0;
            while (p_Var48 != (__tree_node_base *)0x0) {
              while (p_Var27 = p_Var48, uVar15 < *(ulong *)(p_Var27 + 0x20)) {
                p_Var42 = p_Var27;
                p_Var48 = *(__tree_node_base **)p_Var27;
                if (*(__tree_node_base **)p_Var27 == (__tree_node_base *)0x0) {
                  p_Var48 = *(__tree_node_base **)p_Var27;
                  goto joined_r0x001766e4;
                }
              }
              if (uVar15 <= *(ulong *)(p_Var27 + 0x20)) break;
              p_Var42 = p_Var27 + 8;
              p_Var48 = *(__tree_node_base **)p_Var42;
            }
            p_Var48 = *(__tree_node_base **)p_Var42;
joined_r0x001766e4:
            if (p_Var48 == (__tree_node_base *)0x0) {
              p_Var48 = operator_new(0x30);
              *(ulong *)(p_Var48 + 0x20) = uVar15;
              *(undefined8 *)(p_Var48 + 0x28) = 0;
              *(undefined8 *)p_Var48 = 0;
              *(undefined8 *)(p_Var48 + 8) = 0;
              *(__tree_node_base **)(p_Var48 + 0x10) = p_Var27;
              *(__tree_node_base **)p_Var42 = p_Var48;
              p_Var27 = p_Var48;
              if (*(__tree_node_base **)local_2b8 != (__tree_node_base *)0x0) {
                p_Var27 = *(__tree_node_base **)p_Var42;
                local_2b8 = *(__tree_node_base **)local_2b8;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_2b0,p_Var27);
              local_2a8 = local_2a8 + 1;
            }
            if (*(__tree_node **)(p_Var48 + 0x28) != (__tree_node *)0x0) {
              uVar55 = *(undefined8 *)pFVar49;
              local_d0 = (__tree_node *)CONCAT44(local_d0._4_4_,2);
              p_Stack_c8 = *(__tree_node **)(p_Var48 + 0x28);
              std::
              map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
              ::map(amStack_3e8,&local_d0,1,&local_240);
              SystemContainer::applyAction(a_Stack_3d0,uVar55,amStack_3e8);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy(a_Stack_3d0,local_3c8);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)amStack_3e8,local_3e0);
            }
          }
          uVar15 = SysRecorder::getJumpState(*(SysRecorder **)pFVar51);
          if ((local_2c0 != 0) && ((uVar15 & 1) != 0)) {
            uVar15 = SystemContainer::getCurrentControlFreq(*(SystemContainer **)pFVar49,4);
            p_Var42 = (__tree_node_base *)&local_2c8;
            p_Var27 = (__tree_node_base *)&local_2c8;
            p_Var48 = local_2c8;
            while (p_Var48 != (__tree_node_base *)0x0) {
              while (p_Var27 = p_Var48, uVar15 < *(ulong *)(p_Var27 + 0x20)) {
                p_Var42 = p_Var27;
                p_Var48 = *(__tree_node_base **)p_Var27;
                if (*(__tree_node_base **)p_Var27 == (__tree_node_base *)0x0) {
                  p_Var48 = *(__tree_node_base **)p_Var27;
                  goto joined_r0x00176818;
                }
              }
              if (uVar15 <= *(ulong *)(p_Var27 + 0x20)) break;
              p_Var42 = p_Var27 + 8;
              p_Var48 = *(__tree_node_base **)p_Var42;
            }
            p_Var48 = *(__tree_node_base **)p_Var42;
joined_r0x00176818:
            if (p_Var48 == (__tree_node_base *)0x0) {
              p_Var48 = operator_new(0x30);
              *(ulong *)(p_Var48 + 0x20) = uVar15;
              *(undefined8 *)(p_Var48 + 0x28) = 0;
              *(undefined8 *)p_Var48 = 0;
              *(undefined8 *)(p_Var48 + 8) = 0;
              *(__tree_node_base **)(p_Var48 + 0x10) = p_Var27;
              *(__tree_node_base **)p_Var42 = p_Var48;
              p_Var27 = p_Var48;
              if (*(__tree_node_base **)local_2d0 != (__tree_node_base *)0x0) {
                p_Var27 = *(__tree_node_base **)p_Var42;
                local_2d0 = *(__tree_node_base **)local_2d0;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_2c8,p_Var27);
              local_2c0 = local_2c0 + 1;
            }
            if (*(__tree_node **)(p_Var48 + 0x28) != (__tree_node *)0x0) {
              uVar55 = *(undefined8 *)pFVar49;
              local_d0 = (__tree_node *)CONCAT44(local_d0._4_4_,4);
              p_Stack_c8 = *(__tree_node **)(p_Var48 + 0x28);
              std::
              map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
              ::map(amStack_418,&local_d0,1,&local_240);
              SystemContainer::applyAction(a_Stack_400,uVar55,amStack_418);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy(a_Stack_400,local_3f8);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)amStack_418,local_410);
            }
          }
          uVar15 = SysRecorder::getBuckState(*(SysRecorder **)pFVar51);
          if ((local_290 != 0) && ((uVar15 & 1) != 0)) {
            uVar15 = SystemContainer::getCurrentControlFreq(*(SystemContainer **)pFVar49,2);
            p_Var42 = (__tree_node_base *)&local_298;
            p_Var27 = (__tree_node_base *)&local_298;
            p_Var48 = local_298;
            while (p_Var48 != (__tree_node_base *)0x0) {
              while (p_Var27 = p_Var48, uVar15 < *(ulong *)(p_Var27 + 0x20)) {
                p_Var42 = p_Var27;
                p_Var48 = *(__tree_node_base **)p_Var27;
                if (*(__tree_node_base **)p_Var27 == (__tree_node_base *)0x0) {
                  p_Var48 = *(__tree_node_base **)p_Var27;
                  goto joined_r0x0017694c;
                }
              }
              if (uVar15 <= *(ulong *)(p_Var27 + 0x20)) break;
              p_Var42 = p_Var27 + 8;
              p_Var48 = *(__tree_node_base **)p_Var42;
            }
            p_Var48 = *(__tree_node_base **)p_Var42;
joined_r0x0017694c:
            if (p_Var48 == (__tree_node_base *)0x0) {
              p_Var48 = operator_new(0x30);
              *(ulong *)(p_Var48 + 0x20) = uVar15;
              *(undefined8 *)(p_Var48 + 0x28) = 0;
              *(undefined8 *)p_Var48 = 0;
              *(undefined8 *)(p_Var48 + 8) = 0;
              *(__tree_node_base **)(p_Var48 + 0x10) = p_Var27;
              *(__tree_node_base **)p_Var42 = p_Var48;
              p_Var27 = p_Var48;
              if (*(__tree_node_base **)local_2a0 != (__tree_node_base *)0x0) {
                p_Var27 = *(__tree_node_base **)p_Var42;
                local_2a0 = *(__tree_node_base **)local_2a0;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_298,p_Var27);
              local_290 = local_290 + 1;
            }
            if (*(__tree_node **)(p_Var48 + 0x28) != (__tree_node *)0x0) {
              uVar55 = *(undefined8 *)pFVar49;
              local_d0 = (__tree_node *)CONCAT44(local_d0._4_4_,6);
              p_Stack_c8 = *(__tree_node **)(p_Var48 + 0x28);
              std::
              map<CONTROLTYPE,unsigned_long,std::less<CONTROLTYPE>,std::allocator<std::pair<CONTROLTYPE_const,unsigned_long>>>
              ::map(amStack_448,&local_d0,1,&local_240);
              SystemContainer::applyAction(a_Stack_430,uVar55,amStack_448);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy(a_Stack_430,local_428);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)amStack_448,local_440);
            }
          }
          if (((this[0x265] == (FreqGovernor)0x0) && (this[0x1c] != (FreqGovernor)0x0)) &&
             (this[0x266] != (FreqGovernor)0x0)) {
            *(undefined2 *)(this + 0x265) = 1;
            std::condition_variable::notify_all();
            *(undefined1 *)(*(long *)(this + 0x390) + 0xe9) = 1;
          }
          *(undefined1 *)(*(long *)pFVar49 + 0xe8) = 1;
          std::condition_variable::notify_all();
          if ((char)local_1d0 != '\0') {
            std::mutex::unlock();
          }
        }
        if (local_200 != (__tree_node *)0x0) {
          p_Stack_1f8 = local_200;
          operator_delete(local_200);
        }
        puVar18 = puStack_218;
        puVar19 = local_210;
        if (puStack_218 != (undefined8 *)0x0) {
          while (puVar40 = puVar19, puVar40 != puVar18) {
            puVar19 = puVar40 + -3;
            pvVar54 = (void *)*puVar19;
            if (pvVar54 != (void *)0x0) {
              puVar40[-2] = pvVar54;
              operator_delete(pvVar54);
            }
          }
          local_210 = puVar18;
          operator_delete(puStack_218);
        }
LAB_00176a58:
        if (local_230 != (FreqGovernor *)0x0) {
          pFStack_228 = local_230;
          operator_delete(local_230);
        }
        break;
      case 0xe:
        (**(code **)(**(long **)(this + 0x380) + 0x38))();
        break;
      case 0xf:
        plVar41 = local_288;
        if (local_288 != local_280) {
          do {
            local_458 = plVar41[6];
            local_450 = (long *)plVar41[7];
            if (local_450 != (long *)0x0) {
              local_450[1] = local_450[1] + 1;
            }
            plVar39 = (long *)plVar41[4];
            if (plVar39 == (long *)0x0) goto LAB_00177220;
            (**(code **)(*plVar39 + 0x30))(plVar39,&local_458);
            if (local_450 != (long *)0x0) {
              LOAcquire();
              lVar12 = local_450[1];
              local_450[1] = lVar12 + -1;
              LORelease();
              if (lVar12 == 0) {
                (**(code **)(*local_450 + 0x10))(local_450);
                std::__shared_weak_count::__release_weak();
              }
            }
            plVar50 = local_288;
            plVar41 = plVar41 + 8;
            plVar39 = local_280;
          } while (plVar43 != plVar41);
joined_r0x001752f4:
          if (plVar39 != plVar50) {
            plVar43 = (long *)plVar39[-1];
            plVar41 = plVar39 + -8;
            if (plVar43 != (long *)0x0) {
              LOAcquire();
              lVar12 = plVar43[1];
              plVar43[1] = lVar12 + -1;
              LORelease();
              if (lVar12 == 0) {
                (**(code **)(*plVar43 + 0x10))(plVar43);
                std::__shared_weak_count::__release_weak();
              }
            }
            plVar43 = (long *)plVar39[-4];
            plVar39 = plVar41;
            if (plVar41 != plVar43) goto code_r0x001754c8;
            pcVar33 = *(code **)(*plVar43 + 0x20);
            goto LAB_00175478;
          }
          local_280 = plVar50;
        }
        if (this[0x21] == (FreqGovernor)0x0) {
          local_240 = *(long *)(this + 0x390) + 0x60;
          local_238 = 1;
          std::mutex::lock();
          pSVar22 = *(SystemContainer **)(this + 0x390);
          SVar4 = pSVar22[0xe9];
          while (SVar4 == (SystemContainer)0x0) {
            if (0 < DAT_001f0800) {
              __android_log_print(3,"gameoptHal","wait for last control finished");
              pSVar22 = *(SystemContainer **)(this + 0x390);
            }
            local_230 = (FreqGovernor *)0xa;
            std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                      ((condition_variable *)(pSVar22 + 0xb8),(unique_lock *)&local_240,
                       (duration *)&local_230);
            pSVar22 = *(SystemContainer **)(this + 0x390);
            SVar4 = pSVar22[0xe9];
          }
          pFStack_228 = (FreqGovernor *)0x0;
          local_220 = (void *)0x0;
          local_230 = (FreqGovernor *)&pFStack_228;
          SystemContainer::getControllerInfo(pSVar22,2,&local_230);
          SystemContainer::getControllerInfo(*(SystemContainer **)(this + 0x390),4,&local_230);
          SystemContainer::getControllerInfo(*(SystemContainer **)(this + 0x390),6,&local_230);
          local_d0 = (__tree_node *)0x0;
          p_Stack_c8 = (__tree_node *)0x0;
          local_c0 = (__tree_node *)0x0;
          p_Var23 = *(__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                      **)(this + 0x380);
          (**(code **)(*(long *)p_Var23 + 0x88))(&local_d0,p_Var23,pFVar51,&local_230);
          if (this[0x118] == (FreqGovernor)0x0) {
LAB_001753cc:
            if (local_c0 != (__tree_node *)0x0) {
              local_1d0 = (__tree_node *)0x0;
              local_1d8 = (__tree_node *)0x0;
              local_1c8 = (__tree_node *)0x0;
              uVar55 = *(undefined8 *)(this + 0x390);
              local_468 = (__tree_node *)0x0;
              local_460 = 0;
              local_470 = (__tree_node *)&local_468;
              p_Var57 = local_d0;
              while (p_Var57 != (__tree_node *)&p_Stack_c8) {
                local_248 = 0;
                local_250 = 0;
                p_Var24 = (__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                           *)std::
                             __tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                             ::__find_equal<int>(p_Var23,(__tree_node *)&local_468,&local_248,
                                                 &local_250,p_Var57 + 0x20);
                if (*(long *)p_Var24 == 0) {
                  p_Var23 = operator_new(0x30);
                  p_Var30 = *(__tree_node **)(p_Var57 + 0x20);
                  *(undefined8 *)(p_Var23 + 0x28) = *(undefined8 *)(p_Var57 + 0x28);
                  *(__tree_node **)(p_Var23 + 0x20) = p_Var30;
                  *(undefined8 *)p_Var23 = 0;
                  *(undefined8 *)(p_Var23 + 8) = 0;
                  *(undefined8 *)(p_Var23 + 0x10) = local_248;
                  *(__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                    **)p_Var24 = p_Var23;
                  p_Var42 = (__tree_node_base *)p_Var23;
                  if (*(__tree_node **)local_470 != (__tree_node *)0x0) {
                    p_Var42 = *(__tree_node_base **)p_Var24;
                    local_470 = *(__tree_node **)local_470;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                            ((__tree_node_base *)local_468,p_Var42);
                  local_460 = local_460 + 1;
                  p_Var30 = *(__tree_node **)(p_Var57 + 8);
                  p_Var24 = p_Var23;
                  if (*(__tree_node **)(p_Var57 + 8) != (__tree_node *)0x0) goto LAB_0017557c;
LAB_0017558c:
                  p_Var30 = p_Var57 + 0x10;
                  bVar11 = (__tree_node *)*(__tree_node ***)*(__tree_node **)p_Var30 != p_Var57;
                  p_Var57 = *(__tree_node **)p_Var30;
                  p_Var23 = p_Var24;
                  if (bVar11) {
                    do {
                      lVar12 = *(long *)p_Var30;
                      p_Var30 = (__tree_node *)(lVar12 + 0x10);
                      p_Var57 = *(__tree_node **)p_Var30;
                    } while (*(long *)p_Var57 != lVar12);
                  }
                }
                else {
                  p_Var30 = *(__tree_node **)(p_Var57 + 8);
                  p_Var23 = p_Var24;
                  if (*(__tree_node **)(p_Var57 + 8) == (__tree_node *)0x0) goto LAB_0017558c;
LAB_0017557c:
                  do {
                    p_Var57 = p_Var30;
                    p_Var30 = *(__tree_node **)p_Var57;
                  } while (*(__tree_node **)p_Var57 != (__tree_node *)0x0);
                }
              }
              SystemContainer::applyAction(&local_1d8,uVar55,&local_470);
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)&local_470,local_468);
              if (((this[0x265] == (FreqGovernor)0x0) && (this[0x1c] != (FreqGovernor)0x0)) &&
                 (this[0x266] != (FreqGovernor)0x0)) {
                *(undefined2 *)(this + 0x265) = 1;
                std::condition_variable::notify_all();
                *(undefined1 *)(*(long *)(this + 0x390) + 0xe9) = 1;
              }
              *(undefined1 *)(*(long *)(this + 0x390) + 0xe8) = 1;
              std::condition_variable::notify_all();
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)&local_1d8,local_1d0);
            }
          }
          else {
            pSVar45 = *(SysRecorder **)pFVar51;
            if (local_c0 != (__tree_node *)0x0) {
              p_Var23 = (__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                         *)&local_d0;
              to_string((map *)p_Var23);
              SysRecorder::setDecisionRes(pSVar45,(string *)&local_1d8);
              if (((ulong)local_1d8 & 1) != 0) {
                operator_delete(local_1c8);
              }
              goto LAB_001753cc;
            }
            local_1d0 = (__tree_node *)0x0;
            local_1d8 = (__tree_node *)0x0;
            local_1c8 = (__tree_node *)0x0;
            SysRecorder::setDecisionRes(pSVar45,(string *)&local_1d8);
            if (((ulong)local_1d8 & 1) != 0) {
              operator_delete(local_1c8);
            }
          }
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)&local_d0,p_Stack_c8);
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)&local_230,(__tree_node *)pFStack_228);
          FVar5 = local_238._0_1_;
          goto joined_r0x00175174;
        }
        break;
      case 0x11:
        if (this[0x118] != (FreqGovernor)0x0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0fb4);
          if (DAT_001f0fe0 == (DataTracker *)0x0) {
            pDVar20 = operator_new(0x78);
            DataTracker::DataTracker(pDVar20);
            DAT_001f0fe0 = pDVar20;
          }
          pDVar20 = DAT_001f0fe0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0fb4);
          SysRecorder::getCpuLoad();
          uVar15 = SysRecorder::getFbgUtil(*(SysRecorder **)(this + 0x360),4);
          fVar62 = (float)SysRecorder::getLastFrameTime(*(SysRecorder **)(this + 0x360));
          DataTracker::addAllData(pDVar20,(vector *)&local_230,uVar15,fVar62);
          goto LAB_00176a58;
        }
        break;
      case 0x12:
        pFStack_228 = (FreqGovernor *)0x1;
        local_230 = this + 0x2c0;
        std::mutex::lock();
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
        if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
          pTVar16 = operator_new(0xe8);
          TargetFpsDecider::TargetFpsDecider(pTVar16);
          DAT_001f0b90 = pTVar16;
        }
        pTVar26 = DAT_001f0b90;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
        TargetFpsDecider::getTargetFps(pTVar26);
        iVar44 = 0x5a;
        if (-1 < (int)pTVar16) {
          iVar44 = (int)pTVar16;
        }
        fVar62 = (1000.0 / (float)iVar44) * 1000.0;
        if (*(char *)(*(long *)(this + 0x360) + 0x264) != '\0') {
          fVar62 = 1000.0 / (float)iVar44;
        }
        local_d0 = (__tree_node *)(long)(int)(fVar62 * 3.0);
        std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                  ((condition_variable *)(this + 0x290),(unique_lock *)&local_230,
                   (duration *)&local_d0);
        Event::newLoop(*(Event **)(this + 0x370));
        FVar5 = pFStack_228._0_1_;
joined_r0x00175174:
        if (FVar5 != (FreqGovernor)0x0) goto LAB_00175468;
      }
    } while (this[0x1c] != (FreqGovernor)0x0);
  }
  pTVar26 = (TargetFpsDecider *)
            SystemContainer::getCurrentControlFreq(*(SystemContainer **)(this + 0x390),2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
  pTVar16 = pTVar26;
  if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
    pTVar16 = operator_new(0xe8);
    TargetFpsDecider::TargetFpsDecider(pTVar16);
    DAT_001f0b90 = pTVar16;
  }
  this_00 = DAT_001f0b90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
  TargetFpsDecider::getTargetFps(this_00);
  uVar13 = 0x5a;
  if (-1 < (int)(uint)pTVar16) {
    uVar13 = (uint)pTVar16;
  }
  local_1b8 = (ulong)uVar13;
  local_1c0 = &PTR___on_zero_shared_001ebf78;
  local_1b0 = pTVar26;
  local_1a0 = &local_1c0;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_1c0,10);
  if (&local_1c0 == local_1a0) {
    pcVar33 = (code *)(*local_1a0)[4];
LAB_00176fe8:
    (*pcVar33)();
  }
  else if (local_1a0 != (undefined ***)0x0) {
    pcVar33 = (code *)(*local_1a0)[5];
    goto LAB_00176fe8;
  }
  SystemContainer::resetControl(*(SystemContainer **)(this + 0x390));
  clear(this);
  if (((*(int *)(this + 0xb8) == 0) ||
      ((float)*(int *)(this + 0xbc) / (float)*(int *)(this + 0xb8) < 0.05)) &&
     (this[0xc0] == (FreqGovernor)0x0)) {
    plVar43 = *(long **)(this + 0x380);
    std::string::string(local_488,(string *)&local_270);
    uVar15 = (**(code **)(*plVar43 + 0x20))(plVar43,local_488,this + 0x360);
    if (((byte)local_488[0] & 1) != 0) {
      operator_delete(local_478);
    }
    if ((uVar15 & 1) == 0 && -1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","cannot save table");
      FVar5 = this[0xc0];
      goto joined_r0x00177218;
    }
  }
  FVar5 = this[0xc0];
joined_r0x00177218:
  if ((FVar5 != (FreqGovernor)0x0) && (-1 < DAT_001f0800)) {
    fVar62 = (float)(**(code **)(**(long **)(this + 0x380) + 0x90))();
    __android_log_print((double)fVar62,4,"gameoptHal","get suc rate is %f");
  }
  this[0xc0] = (FreqGovernor)0x0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_2d0,(__tree_node *)local_2c8);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_2b8,(__tree_node *)local_2b0);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_2a0,(__tree_node *)local_298);
  plVar41 = local_288;
  plVar43 = local_280;
  if (local_288 != (long *)0x0) {
joined_r0x001770cc:
    if (plVar43 != plVar41) {
      plVar39 = (long *)plVar43[-1];
      plVar50 = plVar43 + -8;
      if (plVar39 != (long *)0x0) {
        LOAcquire();
        lVar12 = plVar39[1];
        plVar39[1] = lVar12 + -1;
        LORelease();
        if (lVar12 == 0) {
          (**(code **)(*plVar39 + 0x10))(plVar39);
          std::__shared_weak_count::__release_weak();
        }
      }
      plVar39 = (long *)plVar43[-4];
      plVar43 = plVar50;
      if (plVar50 != plVar39) goto code_r0x0017712c;
      pcVar33 = *(code **)(*plVar39 + 0x20);
      goto LAB_001770e0;
    }
    local_280 = plVar41;
    operator_delete(local_288);
  }
  if ((local_270 & 1) != 0) {
    operator_delete(local_260);
  }
  if (*(long *)(lVar6 + 0x28) == local_b8) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x001754c8:
  if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
LAB_00175478:
    (*pcVar33)();
  }
  goto joined_r0x001752f4;
code_r0x001752d8:
  if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
LAB_00175288:
    (*pcVar33)();
  }
  goto joined_r0x0017518c;
code_r0x0017642c:
  plVar39 = local_280;
  if (plVar47 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar47 + 0x28);
LAB_001763dc:
    (*pcVar33)();
    plVar39 = local_280;
  }
  goto joined_r0x001763c0;
code_r0x00176128:
  plVar39 = local_280;
  if (plVar47 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar47 + 0x28);
LAB_001760d8:
    (*pcVar33)();
    plVar39 = local_280;
  }
  goto joined_r0x001760bc;
code_r0x00175fd0:
  plVar39 = local_280;
  if (plVar47 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar47 + 0x28);
LAB_00175f80:
    (*pcVar33)();
    plVar39 = local_280;
  }
  goto joined_r0x00175f64;
code_r0x0017627c:
  plVar41 = local_280;
  if (plVar47 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar47 + 0x28);
LAB_0017622c:
    (*pcVar33)();
    plVar41 = local_280;
  }
  goto joined_r0x0017621c;
code_r0x0017712c:
  if (plVar39 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar39 + 0x28);
LAB_001770e0:
    (*pcVar33)();
  }
  goto joined_r0x001770cc;
}

