
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0018a858 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* FastDecision::doDecision(std::shared_ptr<SysRecorder>&, std::map<CONTROLTYPE, ClusterInfo,
   std::less<CONTROLTYPE>, std::allocator<std::pair<CONTROLTYPE const, ClusterInfo> > >&) */

void FastDecision::doDecision(shared_ptr *param_1,map *param_2)

{
  map *pmVar1;
  map *pmVar2;
  map *pmVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  InfoReader *pIVar7;
  bool bVar8;
  int extraout_w0;
  uint extraout_w0_00;
  uint extraout_w0_01;
  uint uVar9;
  uint extraout_w0_02;
  uint extraout_w0_03;
  SysRecorder *pSVar10;
  long lVar11;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *this;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var12;
  uint uVar13;
  undefined8 in_x2;
  undefined8 *in_x8;
  long lVar14;
  __tree_node *p_Var15;
  __tree_node *p_Var16;
  shared_ptr *psVar17;
  undefined8 *puVar18;
  long lVar19;
  __tree_node_base *p_Var20;
  __tree_node_base *p_Var21;
  undefined8 **ppuVar22;
  __tree_node *p_Var23;
  undefined8 uVar24;
  int iVar25;
  shared_ptr *psVar26;
  __tree_node_base *p_Var27;
  __tree_node_base *p_Var28;
  int iVar29;
  int iVar30;
  int iVar31;
  __tree_node *p_Var32;
  __tree_node *p_Var33;
  int iVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  int local_1c8;
  int local_1c4;
  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
  amStack_1c0 [8];
  __tree_node *local_1b8;
  long lStack_1b0;
  undefined8 *local_1a8;
  __tree_node *local_1a0;
  long lStack_198;
  undefined8 *local_190;
  __tree_node *local_188;
  long lStack_180;
  __tree_node_base *local_178;
  __tree_node_base *local_170;
  long local_168;
  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
  local_160 [8];
  __tree_node *local_158;
  long lStack_150;
  undefined8 *local_148;
  __tree_node *local_140;
  long lStack_138;
  __tree_node *local_130;
  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
  amStack_128 [8];
  __tree_node *local_120;
  long lStack_118;
  undefined8 *local_110;
  __tree_node *local_108;
  long lStack_100;
  __tree_node *local_f8;
  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
  amStack_f0 [8];
  __tree_node *local_e8;
  long lStack_e0;
  undefined8 *local_d8;
  __tree_node *local_d0;
  long lStack_c8;
  __tree_node *local_c0;
  __tree_node_base *local_b8;
  __tree_node_base *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
  std::recursive_mutex::lock();
  if ((*(long *)(param_1 + 0x120) != 0) || (*(long *)(param_1 + 0x150) != 0)) {
    pSVar10 = *(SysRecorder **)param_2;
    SysRecorder::getFramesInOneSeconds(pSVar10);
    extraout_w0 = (int)pSVar10;
    pSVar10 = *(SysRecorder **)param_2;
    SysRecorder::getFramesInShortTime(pSVar10);
    extraout_w0_00 = (uint)pSVar10;
    iVar42 = *(int *)(param_1 + 0x1d4);
    iVar29 = iVar42;
    if (1 < DAT_001f0800) {
      atrace_get_enabled_tags();
      if ((extraout_w0_00 >> 1 & 1) == 0) {
        iVar29 = *(int *)(param_1 + 0x1d4);
      }
      else {
        atrace_int_body("TargetFps",iVar42);
        iVar29 = *(int *)(param_1 + 0x1d4);
      }
    }
    if (-1 < iVar29) {
      uVar9 = iVar42 / 10;
      if (extraout_w0 <= iVar29) {
        iVar29 = extraout_w0;
      }
      uVar13 = uVar9;
      if ((int)extraout_w0_00 <= (int)uVar9) {
        uVar13 = extraout_w0_00;
      }
      if (DAT_001f0800 < 2) {
LAB_00189b74:
        iVar42 = *(int *)(param_1 + 0x1a0);
        if (-1 < iVar42) goto LAB_00189b7c;
LAB_00189bfc:
        bVar8 = false;
        iVar42 = *(int *)(param_1 + 0x1a4);
        if (-1 < iVar42) goto LAB_00189c08;
LAB_00189c10:
        uVar13 = 0;
      }
      else {
        atrace_get_enabled_tags();
        if ((extraout_w0_00 >> 1 & 1) != 0) {
          atrace_int_body("Long Frame Loss",iVar29);
        }
        if ((DAT_001f0800 < 2) || (atrace_get_enabled_tags(), (extraout_w0_00 >> 1 & 1) == 0))
        goto LAB_00189b74;
        atrace_int_body("Short Frame Loss",uVar13);
        iVar42 = *(int *)(param_1 + 0x1a0);
        if (iVar42 < 0) goto LAB_00189bfc;
LAB_00189b7c:
        bVar8 = iVar29 < *(int *)(param_1 + 0x1d4) - iVar42;
        iVar42 = *(int *)(param_1 + 0x1a4);
        if (iVar42 < 0) goto LAB_00189c10;
LAB_00189c08:
        if (param_1[0x1d8] != (shared_ptr)0x0) goto LAB_00189c10;
        uVar13 = (uint)((int)uVar13 < (int)(uVar9 - iVar42));
      }
      UtilPredictor::notifyFrameDrop
                (*(UtilPredictor **)(param_1 + 0x90),bVar8,SUB41(uVar13,0),
                 (int)uVar9 <= (int)extraout_w0_00 && *(int *)(param_1 + 0x1d4) <= iVar29);
      lVar11 = SysRecorder::getLastTime(*(SysRecorder **)param_2);
      local_b0 = (__tree_node_base *)0x0;
      local_a8 = 0;
      lVar19 = *(long *)(param_1 + 0x118);
      if (*(long *)(param_1 + 0x118) == 0) {
        psVar26 = param_1 + 0x118;
        while (psVar17 = psVar26 + 0x10, (shared_ptr *)**(undefined8 **)psVar17 == psVar26) {
          psVar26 = *(shared_ptr **)psVar17;
        }
        lVar14 = *(long *)psVar17;
      }
      else {
        do {
          lVar14 = lVar19;
          lVar19 = *(long *)(lVar14 + 8);
        } while (*(long *)(lVar14 + 8) != 0);
      }
      iVar29 = *(int *)(lVar14 + 0x20);
      lVar19 = *(long *)(param_1 + 0x148);
      if (*(long *)(param_1 + 0x148) == 0) {
        psVar26 = param_1 + 0x148;
        while (psVar17 = psVar26 + 0x10, (shared_ptr *)**(undefined8 **)psVar17 == psVar26) {
          psVar26 = *(shared_ptr **)psVar17;
        }
        lVar14 = *(long *)psVar17;
      }
      else {
        do {
          lVar14 = lVar19;
          lVar19 = *(long *)(lVar14 + 8);
        } while (*(long *)(lVar14 + 8) != 0);
      }
      iVar42 = *(int *)(lVar14 + 0x20);
      local_b8 = (__tree_node_base *)&local_b0;
      fVar36 = (float)SysRecorder::getCpuLoad(*(SysRecorder **)param_2,1);
      fVar44 = (float)iVar29;
      iVar29 = (int)(fVar36 * fVar44);
      pSVar10 = *(SysRecorder **)param_2;
      local_1c4 = iVar29;
      fVar36 = (float)SysRecorder::getCpuLoad(pSVar10,3);
      fVar43 = (float)iVar42;
      iVar42 = (int)(fVar36 * fVar43);
      local_1c8 = iVar42;
      if (1 < DAT_001f0800) {
        atrace_get_enabled_tags();
        extraout_w0_01 = (uint)pSVar10;
        if ((extraout_w0_01 >> 1 & 1) != 0) {
          atrace_int_body("CpuLoadGoldCap",iVar29);
        }
        if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (extraout_w0_01 >> 1 & 1) != 0)) {
          atrace_int_body("CpuLoadPrimeCap",iVar42);
        }
      }
      param_1[0x88] = (shared_ptr)0x0;
      pSVar10 = *(SysRecorder **)param_2;
      if ((lVar11 == *(long *)(param_1 + 0x178)) && (pSVar10[0x264] != (SysRecorder)0x0)) {
        iVar25 = *(int *)(param_1 + 0x180);
        psVar26 = (shared_ptr *)&local_1c4;
        if (iVar29 <= iVar25) {
          psVar26 = param_1 + 0x180;
        }
        psVar17 = (shared_ptr *)&local_1c8;
        if (iVar42 <= iVar25) {
          psVar17 = param_1 + 0x180;
        }
        if (iVar25 < 1) {
          psVar17 = (shared_ptr *)&local_1c8;
          psVar26 = (shared_ptr *)&local_1c4;
        }
        iVar29 = *(int *)psVar26;
        iVar42 = *(int *)psVar17;
        iVar34 = iVar42;
        if (iVar42 <= iVar29) {
          iVar34 = iVar29;
        }
        uVar9 = (uint)pSVar10;
        if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar9 >> 1 & 1) != 0)) {
          atrace_int_body("CalculatedCap",iVar34);
        }
        fVar36 = **(float **)(param_1 + 0x68);
        fVar37 = (*(float **)(param_1 + 0x68))[1];
        fVar39 = (float)iVar29;
        if (fVar39 <= fVar44 * 0.6) {
          fVar39 = fVar36 * fVar39;
        }
        else {
          fVar38 = 0.0;
          if (fVar37 != 0.0) {
            fVar38 = (fVar36 / fVar37) * 0.6;
          }
          if (fVar39 <= fVar38 * fVar44) {
            fVar39 = fVar36 * 0.6 * fVar44;
          }
          else {
            fVar39 = fVar37 * fVar39;
          }
        }
        fVar44 = (float)iVar42;
        iVar31 = (int)fVar39;
        if (fVar44 <= fVar43 * 0.6) {
          fVar37 = fVar36 * fVar44;
        }
        else {
          fVar39 = 0.0;
          if (fVar37 != 0.0) {
            fVar39 = (fVar36 / fVar37) * 0.6;
          }
          if (fVar44 <= fVar39 * fVar43) {
            fVar37 = fVar36 * 0.6 * fVar43;
          }
          else {
            fVar37 = fVar37 * fVar44;
          }
        }
        iVar30 = (int)fVar37;
        if (1 < DAT_001f0800) {
          atrace_get_enabled_tags();
          if ((uVar9 >> 1 & 1) != 0) {
            atrace_int_body("CalculatedGoldCap",iVar31);
          }
          if (1 < DAT_001f0800) {
            atrace_get_enabled_tags();
            if ((uVar9 >> 1 & 1) != 0) {
              atrace_int_body("CalculatedPrimeCap",iVar30);
            }
            if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar9 >> 1 & 1) != 0)) {
              atrace_int_body("Use load",2);
            }
          }
        }
        bVar6 = false;
        param_1[0x88] = (shared_ptr)0x1;
LAB_0018a2e8:
        pmVar1 = (map *)(param_1 + 0x110);
        if (1 < DAT_001f0800) {
          atrace_get_enabled_tags();
          extraout_w0_03 = (uint)pSVar10;
          if ((extraout_w0_03 >> 1 & 1) != 0) {
            atrace_int_body("RealGoldCap",iVar31);
          }
          if (1 < DAT_001f0800) {
            atrace_get_enabled_tags();
            if ((extraout_w0_03 >> 1 & 1) != 0) {
              atrace_int_body("RealTitaniumCap",iVar31);
            }
            if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (extraout_w0_03 >> 1 & 1) != 0)) {
              atrace_int_body("RealPrimeCap",iVar30);
            }
          }
        }
        std::
        map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
        map((map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)&local_d8,pmVar1);
        if (lStack_c8 == 0) {
          p_Var32 = (__tree_node *)0x0;
        }
        else {
          p_Var32 = (__tree_node *)&local_d0;
          p_Var33 = local_d0;
          if (local_d0 == (__tree_node *)0x0) {
            p_Var32 = (__tree_node *)&local_c0;
            if (*(__tree_node **)local_c0 == (__tree_node *)&local_d0) {
              do {
                p_Var33 = *(__tree_node **)p_Var32;
                p_Var32 = p_Var33 + 0x10;
              } while ((__tree_node *)**(undefined8 **)p_Var32 == p_Var33);
            }
            p_Var15 = *(__tree_node **)p_Var32;
          }
          else {
            do {
              p_Var16 = p_Var33;
              p_Var15 = p_Var32;
              iVar29 = *(int *)(p_Var16 + 0x20);
              p_Var32 = p_Var15;
              if (iVar34 <= iVar29) {
                p_Var32 = p_Var16;
              }
              p_Var33 = *(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar34) * 8);
            } while (*(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar34) * 8) != (__tree_node *)0x0
                    );
            p_Var33 = local_d0;
            if (p_Var32 == (__tree_node *)&local_d0) {
              do {
                p_Var32 = p_Var33 + 8;
                p_Var15 = p_Var33;
                p_Var33 = *(__tree_node **)p_Var32;
              } while (*(__tree_node **)p_Var32 != (__tree_node *)0x0);
            }
            else if (iVar34 <= iVar29) {
              p_Var15 = p_Var16;
            }
          }
          p_Var32 = *(__tree_node **)(p_Var15 + 0x28);
        }
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_d8,local_d0);
        pSVar10 = *(SysRecorder **)param_2;
        local_c0 = p_Var32;
        SysRecorder::addFreqToRecorder(pSVar10,1,p_Var32);
        if (iVar34 < iVar31) {
          std::
          map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
          map(amStack_f0,pmVar1);
          if (lStack_e0 == 0) {
            p_Var32 = (__tree_node *)0x0;
          }
          else {
            p_Var32 = (__tree_node *)&local_e8;
            p_Var33 = local_e8;
            if (local_e8 == (__tree_node *)0x0) {
              ppuVar22 = &local_d8;
              if ((__tree_node *)*local_d8 == (__tree_node *)&local_e8) {
                do {
                  puVar18 = *ppuVar22;
                  ppuVar22 = (undefined8 **)(puVar18 + 2);
                } while ((undefined8 *)**ppuVar22 == puVar18);
              }
              p_Var15 = (__tree_node *)*ppuVar22;
            }
            else {
              do {
                p_Var16 = p_Var33;
                p_Var15 = p_Var32;
                iVar29 = *(int *)(p_Var16 + 0x20);
                p_Var32 = p_Var15;
                if (iVar31 <= iVar29) {
                  p_Var32 = p_Var16;
                }
                p_Var33 = *(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar31) * 8);
              } while (*(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar31) * 8) !=
                       (__tree_node *)0x0);
              p_Var33 = local_e8;
              if (p_Var32 == (__tree_node *)&local_e8) {
                do {
                  p_Var32 = p_Var33 + 8;
                  p_Var15 = p_Var33;
                  p_Var33 = *(__tree_node **)p_Var32;
                } while (*(__tree_node **)p_Var32 != (__tree_node *)0x0);
              }
              else if (iVar31 <= iVar29) {
                p_Var15 = p_Var16;
              }
            }
            p_Var32 = *(__tree_node **)(p_Var15 + 0x28);
          }
          pSVar10 = (SysRecorder *)amStack_f0;
          local_c0 = p_Var32;
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)pSVar10,local_e8);
        }
        if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), ((uint)pSVar10 >> 1 & 1) != 0)) {
          atrace_int64_body("TargetGoldMaxFreq",p_Var32);
        }
        pmVar2 = (map *)(param_1 + 0x128);
        std::
        map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
        map((map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)&local_110,pmVar2);
        if (lStack_100 == 0) {
          p_Var32 = (__tree_node *)0x0;
        }
        else {
          p_Var32 = (__tree_node *)&local_108;
          p_Var33 = local_108;
          if (local_108 == (__tree_node *)0x0) {
            p_Var32 = (__tree_node *)&local_f8;
            if (*(__tree_node **)local_f8 == (__tree_node *)&local_108) {
              do {
                p_Var33 = *(__tree_node **)p_Var32;
                p_Var32 = p_Var33 + 0x10;
              } while ((__tree_node *)**(undefined8 **)p_Var32 == p_Var33);
            }
            p_Var15 = *(__tree_node **)p_Var32;
          }
          else {
            do {
              p_Var16 = p_Var33;
              p_Var15 = p_Var32;
              iVar29 = *(int *)(p_Var16 + 0x20);
              p_Var32 = p_Var15;
              if (iVar34 <= iVar29) {
                p_Var32 = p_Var16;
              }
              p_Var33 = *(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar34) * 8);
            } while (*(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar34) * 8) != (__tree_node *)0x0
                    );
            p_Var33 = local_108;
            if (p_Var32 == (__tree_node *)&local_108) {
              do {
                p_Var32 = p_Var33 + 8;
                p_Var15 = p_Var33;
                p_Var33 = *(__tree_node **)p_Var32;
              } while (*(__tree_node **)p_Var32 != (__tree_node *)0x0);
            }
            else if (iVar34 <= iVar29) {
              p_Var15 = p_Var16;
            }
          }
          p_Var32 = *(__tree_node **)(p_Var15 + 0x28);
        }
        pmVar3 = (map *)(param_1 + 0x140);
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_110,local_108);
        pSVar10 = *(SysRecorder **)param_2;
        local_f8 = p_Var32;
        SysRecorder::addFreqToRecorder(pSVar10,2,p_Var32);
        if (iVar34 < iVar31) {
          std::
          map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
          map(amStack_128,pmVar2);
          if (lStack_118 == 0) {
            p_Var32 = (__tree_node *)0x0;
          }
          else {
            p_Var32 = (__tree_node *)&local_120;
            p_Var33 = local_120;
            if (local_120 == (__tree_node *)0x0) {
              ppuVar22 = &local_110;
              if ((__tree_node *)*local_110 == (__tree_node *)&local_120) {
                do {
                  puVar18 = *ppuVar22;
                  ppuVar22 = (undefined8 **)(puVar18 + 2);
                } while ((undefined8 *)**ppuVar22 == puVar18);
              }
              p_Var15 = (__tree_node *)*ppuVar22;
            }
            else {
              do {
                p_Var16 = p_Var33;
                p_Var15 = p_Var32;
                iVar29 = *(int *)(p_Var16 + 0x20);
                p_Var32 = p_Var15;
                if (iVar31 <= iVar29) {
                  p_Var32 = p_Var16;
                }
                p_Var33 = *(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar31) * 8);
              } while (*(__tree_node **)(p_Var16 + (ulong)(iVar29 < iVar31) * 8) !=
                       (__tree_node *)0x0);
              p_Var33 = local_120;
              if (p_Var32 == (__tree_node *)&local_120) {
                do {
                  p_Var32 = p_Var33 + 8;
                  p_Var15 = p_Var33;
                  p_Var33 = *(__tree_node **)p_Var32;
                } while (*(__tree_node **)p_Var32 != (__tree_node *)0x0);
              }
              else if (iVar31 <= iVar29) {
                p_Var15 = p_Var16;
              }
            }
            p_Var32 = *(__tree_node **)(p_Var15 + 0x28);
          }
          pSVar10 = (SysRecorder *)amStack_128;
          local_f8 = p_Var32;
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)pSVar10,local_120);
        }
        if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), ((uint)pSVar10 >> 1 & 1) != 0)) {
          atrace_int64_body("TargetTitaniumMaxFreq",p_Var32);
        }
        std::
        map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
        map((map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)&local_148,pmVar3);
        if (lStack_138 == 0) {
          p_Var33 = (__tree_node *)0x0;
        }
        else {
          p_Var33 = (__tree_node *)&local_140;
          p_Var15 = local_140;
          if (local_140 == (__tree_node *)0x0) {
            p_Var33 = (__tree_node *)&local_130;
            if (*(__tree_node **)local_130 == (__tree_node *)&local_140) {
              do {
                p_Var15 = *(__tree_node **)p_Var33;
                p_Var33 = p_Var15 + 0x10;
              } while ((__tree_node *)**(undefined8 **)p_Var33 == p_Var15);
            }
            p_Var16 = *(__tree_node **)p_Var33;
          }
          else {
            do {
              p_Var23 = p_Var15;
              p_Var16 = p_Var33;
              iVar29 = *(int *)(p_Var23 + 0x20);
              p_Var33 = p_Var16;
              if (iVar34 <= iVar29) {
                p_Var33 = p_Var23;
              }
              p_Var15 = *(__tree_node **)(p_Var23 + (ulong)(iVar29 < iVar34) * 8);
            } while (*(__tree_node **)(p_Var23 + (ulong)(iVar29 < iVar34) * 8) != (__tree_node *)0x0
                    );
            p_Var15 = local_140;
            if (p_Var33 == (__tree_node *)&local_140) {
              do {
                p_Var33 = p_Var15 + 8;
                p_Var16 = p_Var15;
                p_Var15 = *(__tree_node **)p_Var33;
              } while (*(__tree_node **)p_Var33 != (__tree_node *)0x0);
            }
            else if (iVar34 <= iVar29) {
              p_Var16 = p_Var23;
            }
          }
          p_Var33 = *(__tree_node **)(p_Var16 + 0x28);
        }
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_148,local_140);
        this = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 **)param_2;
        local_130 = p_Var33;
        SysRecorder::addFreqToRecorder((SysRecorder *)this,3,p_Var33);
        if (iVar34 < iVar30) {
          std::
          map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
          map(local_160,pmVar3);
          if (lStack_150 == 0) {
            p_Var33 = (__tree_node *)0x0;
          }
          else {
            p_Var33 = (__tree_node *)&local_158;
            p_Var15 = local_158;
            if (local_158 == (__tree_node *)0x0) {
              ppuVar22 = &local_148;
              if ((__tree_node *)*local_148 == (__tree_node *)&local_158) {
                do {
                  puVar18 = *ppuVar22;
                  ppuVar22 = (undefined8 **)(puVar18 + 2);
                } while ((undefined8 *)**ppuVar22 == puVar18);
              }
              p_Var16 = (__tree_node *)*ppuVar22;
            }
            else {
              do {
                p_Var23 = p_Var15;
                p_Var16 = p_Var33;
                iVar29 = *(int *)(p_Var23 + 0x20);
                p_Var33 = p_Var16;
                if (iVar30 <= iVar29) {
                  p_Var33 = p_Var23;
                }
                p_Var15 = *(__tree_node **)(p_Var23 + (ulong)(iVar29 < iVar30) * 8);
              } while (*(__tree_node **)(p_Var23 + (ulong)(iVar29 < iVar30) * 8) !=
                       (__tree_node *)0x0);
              p_Var15 = local_158;
              if (p_Var33 == (__tree_node *)&local_158) {
                do {
                  p_Var33 = p_Var15 + 8;
                  p_Var16 = p_Var15;
                  p_Var15 = *(__tree_node **)p_Var33;
                } while (*(__tree_node **)p_Var33 != (__tree_node *)0x0);
              }
              else if (iVar30 <= iVar29) {
                p_Var16 = p_Var23;
              }
            }
            p_Var33 = *(__tree_node **)(p_Var16 + 0x28);
          }
          local_130 = p_Var33;
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)local_160,local_158);
        }
        if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), ((uint)this >> 1 & 1) != 0)) {
          atrace_int64_body("TargetPrimeMaxFreq",p_Var33);
        }
        local_170 = (__tree_node_base *)0x0;
        local_168 = 0;
        psVar26 = *(shared_ptr **)(param_1 + 0xe0);
        local_178 = (__tree_node_base *)&local_170;
        while (psVar26 != param_1 + 0xe8) {
          local_a0 = 0;
          local_98 = 0;
          p_Var12 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)std::
                       __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       ::__find_equal<unsigned_long>
                                 (this,(__tree_node_base *)&local_170,&local_98,&local_a0,
                                  psVar26 + 0x20);
          if (*(long *)p_Var12 == 0) {
            this = operator_new(0x30);
            uVar24 = *(undefined8 *)(psVar26 + 0x20);
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(psVar26 + 0x28);
            *(undefined8 *)(this + 0x20) = uVar24;
            *(undefined8 *)this = 0;
            *(undefined8 *)(this + 8) = 0;
            *(undefined8 *)(this + 0x10) = local_98;
            *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              **)p_Var12 = this;
            p_Var27 = (__tree_node_base *)this;
            if (*(__tree_node_base **)local_178 != (__tree_node_base *)0x0) {
              p_Var27 = *(__tree_node_base **)p_Var12;
              local_178 = *(__tree_node_base **)local_178;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_170,p_Var27);
            local_168 = local_168 + 1;
            psVar17 = *(shared_ptr **)(psVar26 + 8);
            p_Var12 = this;
            if (*(shared_ptr **)(psVar26 + 8) != (shared_ptr *)0x0) goto LAB_0018a8cc;
LAB_0018a8dc:
            psVar17 = psVar26 + 0x10;
            bVar8 = *(shared_ptr **)*(shared_ptr **)psVar17 != psVar26;
            psVar26 = *(shared_ptr **)psVar17;
            this = p_Var12;
            if (bVar8) {
              do {
                lVar19 = *(long *)psVar17;
                psVar17 = (shared_ptr *)(lVar19 + 0x10);
                psVar26 = *(shared_ptr **)psVar17;
              } while (*(long *)psVar26 != lVar19);
            }
          }
          else {
            psVar17 = *(shared_ptr **)(psVar26 + 8);
            this = p_Var12;
            if (*(shared_ptr **)(psVar26 + 8) == (shared_ptr *)0x0) goto LAB_0018a8dc;
LAB_0018a8cc:
            do {
              psVar26 = psVar17;
              psVar17 = *(shared_ptr **)psVar26;
            } while (*(shared_ptr **)psVar26 != (shared_ptr *)0x0);
          }
        }
        doJumpCorrection((FastDecision *)param_1,&local_c0,&local_178);
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_178,(__tree_node *)local_170);
        if ((!bVar6) && (*(char *)(*(long *)param_2 + 0x270) == '\0')) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
          if (DAT_001f1a90 == (InfoReader *)0x0) {
            this = operator_new(0x130);
            InfoReader::InfoReader((InfoReader *)this);
            DAT_001f1a90 = (InfoReader *)this;
          }
          pIVar7 = DAT_001f1a90;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
          InfoReader::getLeadingCore(pIVar7,2);
          if ((int)this < 1) {
            lVar19 = -0x60;
          }
          else {
            lVar19 = -0x98;
          }
          doBuckCorrection((FastDecision *)param_1,(ulong *)(&stack0xffffffffffffffa0 + lVar19),
                           (ulong *)&local_130);
        }
        decideTargetFreq((FastDecision *)param_1,local_c0,2,in_x2,&local_b8);
        decideTargetFreq((FastDecision *)param_1,p_Var32,4,in_x2,&local_b8);
        decideTargetFreq((FastDecision *)param_1,local_130,6,in_x2,&local_b8);
        if ((param_1[0x8a] != (shared_ptr)0x0) &&
           (p_Var27 = (__tree_node_base *)&local_b0, p_Var21 = local_b0,
           local_b0 != (__tree_node_base *)0x0)) {
          do {
            p_Var20 = p_Var21;
            p_Var28 = p_Var27;
            iVar29 = *(int *)(p_Var20 + 0x20);
            p_Var27 = p_Var28;
            if (1 < iVar29) {
              p_Var27 = p_Var20;
            }
            p_Var21 = *(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 2) * 8);
          } while (*(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 2) * 8) !=
                   (__tree_node_base *)0x0);
          if (p_Var27 != (__tree_node_base *)&local_b0) {
            if (1 < iVar29) {
              p_Var28 = p_Var20;
            }
            if (*(int *)(p_Var28 + 0x20) < 3) {
              fVar36 = *(float *)(param_1 + 100);
              std::
              map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
              ::map((map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)&local_190,pmVar1);
              if (lStack_180 == 0) {
                uVar24 = 0;
              }
              else {
                if (local_188 == (__tree_node *)0x0) {
                  p_Var27 = (__tree_node_base *)&local_178;
                  if (*(__tree_node_base **)local_178 == (__tree_node_base *)&local_188) {
                    do {
                      p_Var21 = *(__tree_node_base **)p_Var27;
                      p_Var27 = p_Var21 + 0x10;
                    } while ((__tree_node_base *)**(undefined8 **)p_Var27 == p_Var21);
                  }
                  p_Var27 = *(__tree_node_base **)p_Var27;
                }
                else {
                  iVar29 = (int)(fVar36 * (float)iVar31);
                  p_Var21 = (__tree_node_base *)&local_188;
                  p_Var32 = local_188;
                  do {
                    p_Var28 = (__tree_node_base *)p_Var32;
                    p_Var27 = p_Var21;
                    iVar42 = *(int *)(p_Var28 + 0x20);
                    p_Var21 = p_Var27;
                    if (iVar29 <= iVar42) {
                      p_Var21 = p_Var28;
                    }
                    p_Var32 = (__tree_node *)
                              *(__tree_node_base **)(p_Var28 + (ulong)(iVar42 < iVar29) * 8);
                  } while (*(__tree_node_base **)(p_Var28 + (ulong)(iVar42 < iVar29) * 8) !=
                           (__tree_node_base *)0x0);
                  p_Var20 = (__tree_node_base *)local_188;
                  if (p_Var21 == (__tree_node_base *)&local_188) {
                    do {
                      p_Var21 = p_Var20 + 8;
                      p_Var27 = p_Var20;
                      p_Var20 = *(__tree_node_base **)p_Var21;
                    } while (*(__tree_node_base **)p_Var21 != (__tree_node_base *)0x0);
                  }
                  else if (iVar29 <= iVar42) {
                    p_Var27 = p_Var28;
                  }
                }
                uVar24 = *(undefined8 *)(p_Var27 + 0x28);
              }
              std::
              __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                         *)&local_190,local_188);
              p_Var27 = (__tree_node_base *)&local_b0;
              p_Var21 = local_b0;
              while (p_Var28 = p_Var27, p_Var21 != (__tree_node_base *)0x0) {
                while (p_Var28 = p_Var21, *(int *)(p_Var28 + 0x20) < 4) {
                  if (*(int *)(p_Var28 + 0x20) == 3) goto LAB_0018ab70;
                  p_Var27 = p_Var28 + 8;
                  p_Var21 = *(__tree_node_base **)p_Var27;
                  if (*(__tree_node_base **)p_Var27 == (__tree_node_base *)0x0) goto LAB_0018ab70;
                }
                p_Var27 = p_Var28;
                p_Var21 = *(__tree_node_base **)p_Var28;
              }
LAB_0018ab70:
              p_Var21 = *(__tree_node_base **)p_Var27;
              if (p_Var21 == (__tree_node_base *)0x0) {
                p_Var21 = operator_new(0x30);
                *(undefined4 *)(p_Var21 + 0x20) = 3;
                *(undefined8 *)(p_Var21 + 0x28) = 0;
                *(undefined8 *)p_Var21 = 0;
                *(undefined8 *)(p_Var21 + 8) = 0;
                *(__tree_node_base **)(p_Var21 + 0x10) = p_Var28;
                *(__tree_node_base **)p_Var27 = p_Var21;
                p_Var28 = p_Var21;
                if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
                  p_Var28 = *(__tree_node_base **)p_Var27;
                  local_b8 = *(__tree_node_base **)local_b8;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var28);
                local_a8 = local_a8 + 1;
              }
              *(undefined8 *)(p_Var21 + 0x28) = uVar24;
            }
          }
          p_Var27 = (__tree_node_base *)&local_b0;
          p_Var21 = local_b0;
          if (local_b0 != (__tree_node_base *)0x0) {
            do {
              p_Var20 = p_Var21;
              p_Var28 = p_Var27;
              iVar29 = *(int *)(p_Var20 + 0x20);
              p_Var27 = p_Var28;
              if (3 < iVar29) {
                p_Var27 = p_Var20;
              }
              p_Var21 = *(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 4) * 8);
            } while (*(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 4) * 8) !=
                     (__tree_node_base *)0x0);
            if (p_Var27 != (__tree_node_base *)&local_b0) {
              if (3 < iVar29) {
                p_Var28 = p_Var20;
              }
              if (*(int *)(p_Var28 + 0x20) < 5) {
                fVar36 = *(float *)(param_1 + 100);
                std::
                map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
                ::map((map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
                       *)&local_1a8,pmVar2);
                if (lStack_198 == 0) {
                  p_Var32 = (__tree_node *)0x0;
                }
                else {
                  if (local_1a0 == (__tree_node *)0x0) {
                    ppuVar22 = &local_190;
                    if ((__tree_node *)*local_190 == (__tree_node *)&local_1a0) {
                      do {
                        puVar18 = *ppuVar22;
                        ppuVar22 = (undefined8 **)(puVar18 + 2);
                      } while ((undefined8 *)**ppuVar22 == puVar18);
                    }
                    p_Var32 = (__tree_node *)*ppuVar22;
                  }
                  else {
                    iVar29 = (int)(fVar36 * (float)iVar31);
                    p_Var33 = (__tree_node *)&local_1a0;
                    p_Var15 = local_1a0;
                    do {
                      p_Var16 = p_Var15;
                      p_Var32 = p_Var33;
                      iVar42 = *(int *)(p_Var16 + 0x20);
                      p_Var33 = p_Var32;
                      if (iVar29 <= iVar42) {
                        p_Var33 = p_Var16;
                      }
                      p_Var15 = *(__tree_node **)(p_Var16 + (ulong)(iVar42 < iVar29) * 8);
                    } while (*(__tree_node **)(p_Var16 + (ulong)(iVar42 < iVar29) * 8) !=
                             (__tree_node *)0x0);
                    p_Var15 = local_1a0;
                    if (p_Var33 == (__tree_node *)&local_1a0) {
                      do {
                        p_Var33 = p_Var15 + 8;
                        p_Var32 = p_Var15;
                        p_Var15 = *(__tree_node **)p_Var33;
                      } while (*(__tree_node **)p_Var33 != (__tree_node *)0x0);
                    }
                    else if (iVar29 <= iVar42) {
                      p_Var32 = p_Var16;
                    }
                  }
                  p_Var32 = *(__tree_node **)(p_Var32 + 0x28);
                }
                std::
                __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                           *)&local_1a8,local_1a0);
                p_Var27 = (__tree_node_base *)&local_b0;
                p_Var21 = local_b0;
                while (p_Var28 = p_Var27, p_Var21 != (__tree_node_base *)0x0) {
                  while (p_Var28 = p_Var21, *(int *)(p_Var28 + 0x20) < 6) {
                    if (*(int *)(p_Var28 + 0x20) == 5) goto LAB_0018ad3c;
                    p_Var27 = p_Var28 + 8;
                    p_Var21 = *(__tree_node_base **)p_Var27;
                    if (*(__tree_node_base **)p_Var27 == (__tree_node_base *)0x0) goto LAB_0018ad3c;
                  }
                  p_Var27 = p_Var28;
                  p_Var21 = *(__tree_node_base **)p_Var28;
                }
LAB_0018ad3c:
                p_Var21 = *(__tree_node_base **)p_Var27;
                if (p_Var21 == (__tree_node_base *)0x0) {
                  p_Var21 = operator_new(0x30);
                  *(undefined4 *)(p_Var21 + 0x20) = 5;
                  *(undefined8 *)(p_Var21 + 0x28) = 0;
                  *(undefined8 *)p_Var21 = 0;
                  *(undefined8 *)(p_Var21 + 8) = 0;
                  *(__tree_node_base **)(p_Var21 + 0x10) = p_Var28;
                  *(__tree_node_base **)p_Var27 = p_Var21;
                  p_Var28 = p_Var21;
                  if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
                    p_Var28 = *(__tree_node_base **)p_Var27;
                    local_b8 = *(__tree_node_base **)local_b8;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_b0,p_Var28);
                  local_a8 = local_a8 + 1;
                }
                *(__tree_node **)(p_Var21 + 0x28) = p_Var32;
              }
            }
            p_Var21 = local_b0;
            p_Var27 = (__tree_node_base *)&local_b0;
            if (local_b0 != (__tree_node_base *)0x0) {
              do {
                p_Var28 = p_Var27;
                p_Var20 = p_Var21;
                iVar29 = *(int *)(p_Var20 + 0x20);
                p_Var27 = p_Var28;
                if (5 < iVar29) {
                  p_Var27 = p_Var20;
                }
                p_Var21 = *(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 6) * 8);
              } while (*(__tree_node_base **)(p_Var20 + (ulong)(iVar29 < 6) * 8) !=
                       (__tree_node_base *)0x0);
              if (p_Var27 != (__tree_node_base *)&local_b0) {
                if (5 < iVar29) {
                  p_Var28 = p_Var20;
                }
                if (*(int *)(p_Var28 + 0x20) < 7) {
                  fVar36 = *(float *)(param_1 + 100);
                  std::
                  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
                  ::map(amStack_1c0,pmVar3);
                  if (lStack_1b0 == 0) {
                    p_Var32 = (__tree_node *)0x0;
                  }
                  else {
                    if (local_1b8 == (__tree_node *)0x0) {
                      ppuVar22 = &local_1a8;
                      if ((__tree_node *)*local_1a8 == (__tree_node *)&local_1b8) {
                        do {
                          puVar18 = *ppuVar22;
                          ppuVar22 = (undefined8 **)(puVar18 + 2);
                        } while ((undefined8 *)**ppuVar22 == puVar18);
                      }
                      p_Var32 = (__tree_node *)*ppuVar22;
                    }
                    else {
                      iVar29 = (int)(fVar36 * (float)iVar30);
                      p_Var33 = (__tree_node *)&local_1b8;
                      p_Var15 = local_1b8;
                      do {
                        p_Var16 = p_Var15;
                        p_Var32 = p_Var33;
                        iVar42 = *(int *)(p_Var16 + 0x20);
                        p_Var33 = p_Var32;
                        if (iVar29 <= iVar42) {
                          p_Var33 = p_Var16;
                        }
                        p_Var15 = *(__tree_node **)(p_Var16 + (ulong)(iVar42 < iVar29) * 8);
                      } while (*(__tree_node **)(p_Var16 + (ulong)(iVar42 < iVar29) * 8) !=
                               (__tree_node *)0x0);
                      p_Var15 = local_1b8;
                      if (p_Var33 == (__tree_node *)&local_1b8) {
                        do {
                          p_Var33 = p_Var15 + 8;
                          p_Var32 = p_Var15;
                          p_Var15 = *(__tree_node **)p_Var33;
                        } while (*(__tree_node **)p_Var33 != (__tree_node *)0x0);
                      }
                      else if (iVar29 <= iVar42) {
                        p_Var32 = p_Var16;
                      }
                    }
                    p_Var32 = *(__tree_node **)(p_Var32 + 0x28);
                  }
                  std::
                  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                             *)amStack_1c0,local_1b8);
                  p_Var27 = (__tree_node_base *)&local_b0;
                  p_Var21 = local_b0;
                  while (p_Var28 = p_Var27, p_Var21 != (__tree_node_base *)0x0) {
                    while (p_Var27 = p_Var21, *(int *)(p_Var27 + 0x20) < 8) {
                      if (*(int *)(p_Var27 + 0x20) == 7) goto LAB_0018af00;
                      p_Var28 = p_Var27 + 8;
                      p_Var21 = *(__tree_node_base **)p_Var28;
                      if (*(__tree_node_base **)p_Var28 == (__tree_node_base *)0x0)
                      goto LAB_0018af00;
                    }
                    p_Var21 = *(__tree_node_base **)p_Var27;
                  }
LAB_0018af00:
                  p_Var21 = *(__tree_node_base **)p_Var28;
                  if (p_Var21 == (__tree_node_base *)0x0) {
                    p_Var21 = operator_new(0x30);
                    *(undefined4 *)(p_Var21 + 0x20) = 7;
                    *(undefined8 *)(p_Var21 + 0x28) = 0;
                    *(undefined8 *)p_Var21 = 0;
                    *(undefined8 *)(p_Var21 + 8) = 0;
                    *(__tree_node_base **)(p_Var21 + 0x10) = p_Var27;
                    *(__tree_node_base **)p_Var28 = p_Var21;
                    p_Var27 = p_Var21;
                    if (*(__tree_node_base **)local_b8 != (__tree_node_base *)0x0) {
                      p_Var27 = *(__tree_node_base **)p_Var28;
                      local_b8 = *(__tree_node_base **)local_b8;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (local_b0,p_Var27);
                    local_a8 = local_a8 + 1;
                  }
                  *(__tree_node **)(p_Var21 + 0x28) = p_Var32;
                }
              }
            }
          }
        }
        *in_x8 = local_b8;
        in_x8[1] = local_b0;
        in_x8[2] = local_a8;
        if (local_a8 == 0) {
          *in_x8 = in_x8 + 1;
        }
        else {
          *(undefined8 **)(local_b0 + 0x10) = in_x8 + 1;
          local_b0 = (__tree_node_base *)0x0;
          local_a8 = 0;
          local_b8 = (__tree_node_base *)&local_b0;
        }
      }
      else {
        lVar19 = SysRecorder::getFbgUtil(pSVar10,4);
        uVar35 = (ulong)(lVar19 << 10) / 1000000;
        fVar36 = (float)SysRecorder::getCpuLoad(*(SysRecorder **)param_2,3);
        pSVar10 = *(SysRecorder **)param_2;
        fVar37 = (float)SysRecorder::getCurrentFrameTime(pSVar10);
        iVar25 = (int)(fVar36 * 1024.0 * fVar37);
        iVar34 = (int)uVar35;
        if (DAT_001f0800 < 2) {
          if (iVar25 <= iVar34) {
            iVar25 = iVar34;
          }
        }
        else {
          atrace_get_enabled_tags();
          if (((uint)pSVar10 >> 1 & 1) != 0) {
            atrace_int_body("OriginFbgScale",uVar35 & 0xffffffff);
          }
          if (iVar25 <= iVar34) {
            iVar25 = iVar34;
          }
          if (2 < DAT_001f0800) {
            uVar13 = 0x1089cf;
            __android_log_print(3,"gameoptHal","PreRtgUtil is %d",iVar25);
          }
        }
        if (0 < iVar25) {
          fVar36 = (float)SysRecorder::getFrameBudget(*(SysRecorder **)param_2);
          fVar37 = *(float *)(param_1 + 0x84);
          uVar9 = UtilPredictor::doPrediction((int)*(undefined8 *)(param_1 + 0x90));
          if (0 < (int)uVar9) {
            if (2 < DAT_001f0800) {
              uVar13 = 0x10ebca;
              __android_log_print(3,"gameoptHal","get real util is %d",uVar9);
            }
            if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar9 >> 1 & 1) != 0)) {
              atrace_int_body("FbgScale",iVar25);
            }
            if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar9 >> 1 & 1) != 0)) {
              atrace_int_body("PredFbgScale",uVar9);
            }
            fVar39 = 0.0;
            if (fVar36 * fVar37 != 0.0) {
              fVar39 = (float)(int)uVar9 / (fVar36 * fVar37);
            }
            iVar34 = (int)(*(float *)(param_1 + 0x60) * (float)(int)fVar39);
            if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (uVar9 >> 1 & 1) != 0)) {
              atrace_int_body("CalculatedCap",iVar34);
            }
            fVar36 = (float)SysRecorder::getLastFrameTime(*(SysRecorder **)param_2);
            clock_gettime(0,(timespec *)(param_1 + 0x1b8));
            iVar30 = *(int *)(param_1 + 0x1b8);
            iVar31 = *(int *)(param_1 + 0x1a8);
            pSVar10 = *(SysRecorder **)param_2;
            SysRecorder::getCurrentTargetFps(pSVar10);
            extraout_w0_02 = (uint)pSVar10;
            iVar4 = 0;
            if (extraout_w0_02 != 0) {
              iVar4 = 1000 / (int)extraout_w0_02;
            }
            if (*(float *)(param_1 + 0x1cc) * (float)iVar4 < fVar36) {
              *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
            }
            if ((*(int *)(param_1 + 0x1d0) == iVar30 - iVar31) && (0 < DAT_001f0800)) {
              uVar13 = 0x10bacf;
              __android_log_print(3,"gameoptHal","long frame count is %d",
                                  *(undefined4 *)(param_1 + 0x1c8));
            }
            lVar19 = *(long *)param_2;
            iVar30 = iVar34;
            iVar31 = iVar34;
            if (*(char *)(lVar19 + 0x264) == '\0') {
              bVar6 = false;
              bVar8 = false;
            }
            else {
              fVar39 = (float)iVar29;
              fVar37 = (float)iVar42;
              iVar29 = (int)(*(float *)(param_1 + 0x16c) * (float)iVar25) - (int)(fVar36 * fVar39);
              iVar42 = (int)(*(float *)(param_1 + 0x16c) * (float)iVar25) - (int)(fVar36 * fVar37);
              bVar8 = iVar29 < 0 &&
                      (int)(fVar36 * fVar39) >> (*(uint *)(lVar19 + 0x268) & 0x1f) < -iVar29;
              if (bVar8) {
                fVar38 = **(float **)(param_1 + 0x68);
                if (fVar39 <= fVar44 * 0.6) {
                  fVar40 = fVar38 * fVar39;
                }
                else {
                  fVar40 = (*(float **)(param_1 + 0x68))[1];
                  fVar41 = 0.0;
                  if (fVar40 != 0.0) {
                    fVar41 = (fVar38 / fVar40) * 0.6;
                  }
                  if (fVar39 <= fVar41 * fVar44) {
                    fVar40 = fVar38 * 0.6 * fVar44;
                  }
                  else {
                    fVar40 = fVar40 * fVar39;
                  }
                }
                if (iVar34 <= (int)fVar40) {
                  iVar31 = (int)fVar40;
                }
              }
              if (iVar42 < 0 &&
                  (int)(fVar36 * fVar37) >> (*(uint *)(lVar19 + 0x26c) & 0x1f) < -iVar42) {
                fVar36 = **(float **)(param_1 + 0x68);
                if (fVar37 <= fVar43 * 0.6) {
                  fVar44 = fVar36 * fVar37;
                }
                else {
                  fVar44 = (*(float **)(param_1 + 0x68))[1];
                  fVar39 = 0.0;
                  if (fVar44 != 0.0) {
                    fVar39 = (fVar36 / fVar44) * 0.6;
                  }
                  if (fVar37 <= fVar39 * fVar43) {
                    fVar44 = fVar36 * 0.6 * fVar43;
                  }
                  else {
                    fVar44 = fVar44 * fVar37;
                  }
                }
                if (iVar34 <= (int)fVar44) {
                  iVar30 = (int)fVar44;
                }
                bVar6 = true;
              }
              else {
                bVar6 = false;
              }
            }
            if (1 < DAT_001f0800) {
              atrace_get_enabled_tags();
              if ((extraout_w0_02 >> 1 & 1) != 0) {
                atrace_int_body("CalculatedGoldCap",iVar31);
              }
              if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (extraout_w0_02 >> 1 & 1) != 0))
              {
                atrace_int_body("CalculatedPrimeCap",iVar30);
              }
            }
            if ((bool)(bVar6 | bVar8)) {
              if (1 < DAT_001f0800) {
                atrace_int(0x10a7c2,(char *)0x1,uVar13);
              }
            }
            else {
              iVar30 = iVar34;
              iVar31 = iVar34;
              if ((1 < DAT_001f0800) && (atrace_get_enabled_tags(), (extraout_w0_02 >> 1 & 1) != 0))
              {
                atrace_int_body("Use load",0);
              }
            }
            *(long *)(param_1 + 0x178) = lVar11;
            *(int *)(param_1 + 0x180) = iVar34;
            goto LAB_0018a2e8;
          }
        }
        *in_x8 = local_b8;
        in_x8[1] = local_b0;
        in_x8[2] = local_a8;
        if (local_a8 == 0) {
          *in_x8 = in_x8 + 1;
        }
        else {
          *(undefined8 **)(local_b0 + 0x10) = in_x8 + 1;
          local_b0 = (__tree_node_base *)0x0;
          local_a8 = 0;
          local_b8 = (__tree_node_base *)&local_b0;
        }
      }
      std::
      __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
      ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 *)&local_b8,(__tree_node *)local_b0);
      goto LAB_0018afa0;
    }
  }
  in_x8[2] = 0;
  in_x8[1] = 0;
  *in_x8 = in_x8 + 1;
LAB_0018afa0:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar5 + 0x28) == local_90) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

