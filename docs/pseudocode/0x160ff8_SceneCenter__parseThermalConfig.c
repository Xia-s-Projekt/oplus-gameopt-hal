
/* SceneCenter::parseThermalConfig(Json::Value&, int) */

void __thiscall SceneCenter::parseThermalConfig(SceneCenter *this,Value *param_1,int param_2)

{
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *this_00;
  __tree_node_base *p_Var1;
  long lVar2;
  SceneCenter *pSVar3;
  ulong uVar4;
  Value *this_01;
  float *pfVar5;
  byte *pbVar6;
  __tree_node *p_Var7;
  __tree_node *p_Var8;
  byte *pbVar9;
  long lVar10;
  float *pfVar11;
  uint uVar12;
  __tree_node *p_Var13;
  SceneCenter *pSVar14;
  SceneCenter *pSVar15;
  __tree_node_base *p_Var16;
  SceneCenter *pSVar17;
  __tree_node_base *p_Var18;
  ulong uVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ulong local_208;
  undefined8 local_200;
  void *local_1f8;
  byte local_1f0;
  undefined7 uStack_1ef;
  undefined1 uStack_1e8;
  undefined1 local_1e7;
  undefined6 uStack_1e6;
  void *local_1e0;
  ulong local_1d8;
  undefined8 local_1d0;
  void *local_1c8;
  ulong local_1c0;
  undefined8 local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  void *local_198;
  Line *local_190;
  Line *local_188;
  Line *local_180;
  __tree_node *local_178;
  __tree_node *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  Line *local_150;
  Line *local_148;
  undefined8 uStack_140;
  __tree_node **local_138;
  __tree_node *local_130;
  undefined8 local_128;
  int *local_120;
  int *local_118;
  undefined8 uStack_110;
  __tree_node **local_108;
  __tree_node *local_100;
  undefined8 uStack_f8;
  float local_ec;
  float *local_e8;
  float *pfStack_e0;
  float *local_d8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_150 = (Line *)0x0;
  local_158 = 0;
  local_160 = 0xffffffff0000003c;
  local_148 = (Line *)0x0;
  uStack_140 = 0;
  local_128 = 0;
  local_120 = (int *)0x0;
  local_130 = (__tree_node *)0x0;
  local_118 = (int *)0x0;
  uStack_110 = 0;
  local_100 = (__tree_node *)0x0;
  uStack_f8 = 0;
  local_c0 = 0x5a42240000;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0xc0a00000);
  local_138 = &local_130;
  local_108 = &local_100;
  local_ec = (float)param_2;
  std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
            ((vector<Line,std::allocator<Line>> *)&local_150,(Line *)&local_c0);
  local_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  pSVar3 = (SceneCenter *)Json::Value::Value((Value *)&local_c0,0);
  local_170 = (__tree_node *)0x0;
  local_168 = 0;
  local_178 = (__tree_node *)&local_170;
  getParseArray(pSVar3,param_1,(map *)&local_178,(Value *)&local_c0);
  if (local_178 != (__tree_node *)&local_170) {
    p_Var13 = local_178;
    do {
      if (((byte)p_Var13[0x20] & 1) != 0) {
        if (*(int *)(p_Var13 + 0x1c) == 0x1c) {
          uVar4 = Json::Value::isMember(param_1,"rs");
          if ((uVar4 & 1) != 0) {
            local_118 = local_120;
            Json::Value::operator[](param_1,"rs");
            Json::Value::asString();
            local_188 = (Line *)0x0;
            local_180 = (Line *)0x0;
            local_190 = (Line *)0x2c02;
            GPA::parseArray((string *)&local_e8,(vector *)&local_120,(string *)&local_190);
            if (((ulong)local_190 & 1) != 0) {
              operator_delete(local_180);
            }
            pfVar5 = local_d8;
            if (((ulong)local_e8 & 1) != 0) goto LAB_00161598;
          }
        }
        else if (((*(int *)(p_Var13 + 0x1c) == 0x1b) &&
                 (uVar4 = Json::Value::isMember(param_1,"tt"), (uVar4 & 1) != 0)) &&
                (uVar4 = Json::Value::isMember(param_1,"param"), (uVar4 & 1) != 0)) {
          local_e8 = (float *)0x0;
          pfStack_e0 = (float *)0x0;
          local_d8 = (float *)0x0;
          this_01 = (Value *)Json::Value::operator[](param_1,"tt");
          fVar21 = (float)Json::Value::asFloat(this_01);
          local_190 = (Line *)CONCAT44(local_190._4_4_,fVar21 / 10.0);
          if (pfStack_e0 < local_d8) {
            *pfStack_e0 = fVar21 / 10.0;
            pfStack_e0 = pfStack_e0 + 1;
          }
          else {
            std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                      ((vector<float,std::allocator<float>> *)&local_e8,(float *)&local_190);
          }
          Json::Value::operator[](param_1,"param");
          Json::Value::asString();
          local_1a0 = 0;
          local_198 = (void *)0x0;
          local_1a8 = 0x2c02;
          GPA::parseArray((string *)&local_190,(vector *)&local_e8,(string *)&local_1a8);
          if ((local_1a8 & 1) != 0) {
            operator_delete(local_198);
          }
          if (((ulong)local_190 & 1) != 0) {
            operator_delete(local_180);
          }
          pfVar5 = pfStack_e0 + -2;
          lVar10 = (long)pfVar5 - (long)local_e8;
          if (((uint)lVar10 >> 2 & 1) == 0) {
            iVar20 = (int)pfStack_e0[-1];
            local_190 = (Line *)0x0;
            local_188 = (Line *)0x0;
            local_180 = (Line *)0x0;
            pfStack_e0 = pfVar5;
            if ((iVar20 < (int)local_ec) && (lVar10 != 0)) {
              uVar4 = lVar10 >> 2;
              uVar12 = 2;
              pfVar11 = local_e8;
              fVar21 = local_ec;
              while( true ) {
                local_1a8 = CONCAT44(fVar21,*pfVar11);
                fVar22 = -local_e8[uVar12 - 1];
                uVar19 = (ulong)uVar12;
                local_1a0 = CONCAT44((int)((ulong)local_1a0 >> 0x20),fVar22);
                fVar23 = (float)iVar20;
                if (uVar19 < uVar4) {
                  fVar23 = (float)(int)fVar21 - local_e8[uVar12 - 1] * (local_e8[uVar19] - *pfVar11)
                  ;
                }
                if (local_188 == local_180) {
                  std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
                            ((vector<Line,std::allocator<Line>> *)&local_190,(Line *)&local_1a8);
                }
                else {
                  *(float *)(local_188 + 8) = fVar22;
                  *(ulong *)local_188 = local_1a8;
                  local_188 = local_188 + 0xc;
                }
                fVar21 = (float)(int)fVar23;
                if (((int)fVar21 <= iVar20) ||
                   (uVar4 = (long)pfStack_e0 - (long)local_e8 >> 2, uVar4 <= uVar19)) break;
                pfVar11 = local_e8 + uVar19;
                uVar12 = uVar12 + 2;
              }
            }
            std::vector<Line,std::allocator<Line>>::assign<Line*>
                      ((vector<Line,std::allocator<Line>> *)&local_150,local_190,local_188);
            local_160 = CONCAT44(local_160._4_4_,iVar20);
            pSVar3 = (SceneCenter *)Json::Value::isMember(param_1,"powersave");
            if (((ulong)pSVar3 & 1) != 0) {
              local_1b0 = (void *)0x0;
              local_1c0 = 0x12;
              builtin_strncpy((char *)((ulong)&local_1c0 | 1),"powersave",9);
              local_1b8 = 0;
              parseGameMode(pSVar3,local_ec,1,&local_1c0,param_1,&local_160);
              if ((local_1c0 & 1) != 0) {
                operator_delete(local_1b0);
              }
            }
            pSVar3 = (SceneCenter *)Json::Value::isMember(param_1,"balance");
            if (((ulong)pSVar3 & 1) != 0) {
              local_1c8 = (void *)0x0;
              local_1d8 = 0xe;
              *(undefined4 *)((long)((ulong)&local_1d8 | 1) + 3) = 0x65636e61;
              *(undefined4 *)((ulong)&local_1d8 | 1) = 0x616c6162;
              local_1d0 = 0;
              parseGameMode(pSVar3,local_ec,0,&local_1d8,param_1,&local_160);
              if ((local_1d8 & 1) != 0) {
                operator_delete(local_1c8);
              }
            }
            pSVar3 = (SceneCenter *)Json::Value::isMember(param_1,"highperf");
            if (((ulong)pSVar3 & 1) != 0) {
              uStack_1e6 = 0;
              local_1e0 = (void *)0x0;
              local_1f0 = 0x10;
              uStack_1ef = 0x72657068676968;
              uStack_1e8 = 0x66;
              local_1e7 = 0;
              parseGameMode(pSVar3,local_ec,2,&local_1f0,param_1,&local_160);
              if ((local_1f0 & 1) != 0) {
                operator_delete(local_1e0);
              }
            }
            pSVar3 = (SceneCenter *)Json::Value::isMember(param_1,"xperfmode");
            if (((ulong)pSVar3 & 1) != 0) {
              local_1f8 = (void *)0x0;
              local_208 = 0x12;
              builtin_strncpy((char *)((ulong)&local_208 | 1),"xperfmode",9);
              local_200 = 0;
              parseGameMode(pSVar3,local_ec,3,&local_208,param_1,&local_160);
              if ((local_208 & 1) != 0) {
                operator_delete(local_1f8);
              }
            }
            if (local_190 != (Line *)0x0) {
              local_188 = local_190;
              operator_delete(local_190);
            }
          }
          else {
            pfStack_e0 = pfVar5;
            if (-1 < DAT_001f0800) {
              __android_log_print(5,"gameoptHal->SceneCenter","Invalid thermal params!");
            }
          }
          if (local_e8 != (float *)0x0) {
            pfStack_e0 = local_e8;
            pfVar5 = local_e8;
LAB_00161598:
            operator_delete(pfVar5);
          }
        }
      }
      p_Var7 = *(__tree_node **)(p_Var13 + 8);
      if (*(__tree_node **)(p_Var13 + 8) == (__tree_node *)0x0) {
        p_Var7 = p_Var13 + 0x10;
        p_Var8 = *(__tree_node **)p_Var7;
        if (*(__tree_node **)p_Var8 != p_Var13) {
          do {
            lVar10 = *(long *)p_Var7;
            p_Var7 = (__tree_node *)(lVar10 + 0x10);
            p_Var8 = *(__tree_node **)p_Var7;
          } while (*(long *)p_Var8 != lVar10);
        }
      }
      else {
        do {
          p_Var8 = p_Var7;
          p_Var7 = *(__tree_node **)p_Var8;
        } while (*(__tree_node **)p_Var8 != (__tree_node *)0x0);
      }
      p_Var13 = p_Var8;
    } while (p_Var8 != (__tree_node *)&local_170);
  }
  fVar21 = local_ec;
  if (0 < DAT_001f0800) {
    FrameModel::toJsonString();
    pfVar5 = (float *)((ulong)&local_e8 | 1);
    if (((ulong)local_e8 & 1) != 0) {
      pfVar5 = local_d8;
    }
    __android_log_print(3,"gameoptHal->SceneCenter","fps %d frame config: %s",fVar21,pfVar5);
    if (((ulong)local_e8 & 1) != 0) {
      operator_delete(local_d8);
    }
  }
  Json::Value::Value((Value *)&local_e8,0);
  uVar4 = Json::Value::operator!=((Value *)&local_c0,(Value *)&local_e8);
  if ((uVar4 & 1) == 0) {
    Json::Value::~Value((Value *)&local_e8);
  }
  else {
    uVar4 = Json::Value::empty((Value *)&local_c0);
    Json::Value::~Value((Value *)&local_e8);
    if ((uVar4 & 1) == 0) {
      GPA::jsonToString((Value *)&local_c0);
      pSVar3 = this + 0x100;
      pSVar14 = *(SceneCenter **)(this + 0x100);
      pSVar17 = pSVar3;
      pSVar15 = pSVar3;
      while (pSVar14 != (SceneCenter *)0x0) {
        while (pSVar15 = pSVar14, (int)local_ec < *(int *)(pSVar15 + 0x20)) {
          pSVar14 = *(SceneCenter **)pSVar15;
          pSVar17 = pSVar15;
          if (*(SceneCenter **)pSVar15 == (SceneCenter *)0x0) goto LAB_001617a8;
        }
        if ((int)local_ec <= *(int *)(pSVar15 + 0x20)) break;
        pSVar17 = pSVar15 + 8;
        pSVar14 = *(SceneCenter **)pSVar17;
      }
LAB_001617a8:
      p_Var18 = *(__tree_node_base **)pSVar17;
      this_00 = (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *)(this + 0xf8);
      if (p_Var18 == (__tree_node_base *)0x0) {
        p_Var18 = operator_new(0x40);
        *(float *)(p_Var18 + 0x20) = local_ec;
        *(undefined8 *)(p_Var18 + 0x30) = 0;
        *(undefined8 *)(p_Var18 + 0x38) = 0;
        *(undefined8 *)(p_Var18 + 0x28) = 0;
        *(undefined8 *)p_Var18 = 0;
        *(undefined8 *)(p_Var18 + 8) = 0;
        *(SceneCenter **)(p_Var18 + 0x10) = pSVar15;
        *(__tree_node_base **)pSVar17 = p_Var18;
        p_Var16 = p_Var18;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var16 = *(__tree_node_base **)pSVar17;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x100),p_Var16);
        *(long *)(this + 0x108) = *(long *)(this + 0x108) + 1;
      }
      p_Var16 = p_Var18 + 0x28;
      if (((byte)*p_Var16 & 1) == 0) {
        *(undefined2 *)p_Var16 = 0;
      }
      else {
        **(undefined1 **)(p_Var18 + 0x38) = 0;
        *(undefined8 *)(p_Var18 + 0x30) = 0;
        if (((byte)p_Var18[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var18 + 0x38));
          *(undefined8 *)(p_Var18 + 0x28) = 0;
        }
      }
      fVar21 = local_ec;
      *(float **)(p_Var18 + 0x38) = local_d8;
      *(float **)(p_Var18 + 0x30) = pfStack_e0;
      *(float **)p_Var16 = local_e8;
      if (DAT_001f0800 < 1) {
        pSVar14 = *(SceneCenter **)pSVar3;
      }
      else {
        pbVar6 = (byte *)std::
                         map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         ::operator[](this_00,(int *)&local_ec);
        pbVar9 = *(byte **)(pbVar6 + 0x10);
        if ((*pbVar6 & 1) == 0) {
          pbVar9 = pbVar6 + 1;
        }
        __android_log_print(3,"gameoptHal->SceneCenter","fps %d frame config remains: %s",fVar21,
                            pbVar9);
        pSVar14 = *(SceneCenter **)pSVar3;
      }
      pSVar17 = pSVar3;
      if (pSVar14 != (SceneCenter *)0x0) {
        pSVar17 = this + 0x100;
        do {
          while (pSVar3 = pSVar14, (int)local_ec < *(int *)(pSVar3 + 0x20)) {
            pSVar14 = *(SceneCenter **)pSVar3;
            pSVar17 = pSVar3;
            if (*(SceneCenter **)pSVar3 == (SceneCenter *)0x0) goto LAB_0016195c;
          }
          if ((int)local_ec <= *(int *)(pSVar3 + 0x20)) break;
          pSVar17 = pSVar3 + 8;
          pSVar14 = *(SceneCenter **)pSVar17;
        } while (*(SceneCenter **)pSVar17 != (SceneCenter *)0x0);
      }
LAB_0016195c:
      p_Var18 = *(__tree_node_base **)pSVar17;
      if (p_Var18 == (__tree_node_base *)0x0) {
        p_Var18 = operator_new(0x40);
        *(float *)(p_Var18 + 0x20) = local_ec;
        *(undefined8 *)(p_Var18 + 0x30) = 0;
        *(undefined8 *)(p_Var18 + 0x38) = 0;
        *(undefined8 *)(p_Var18 + 0x28) = 0;
        *(undefined8 *)p_Var18 = 0;
        *(undefined8 *)(p_Var18 + 8) = 0;
        *(SceneCenter **)(p_Var18 + 0x10) = pSVar3;
        *(__tree_node_base **)pSVar17 = p_Var18;
        p_Var16 = p_Var18;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var16 = *(__tree_node_base **)pSVar17;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x100),p_Var16);
        *(long *)(this + 0x108) = *(long *)(this + 0x108) + 1;
      }
      if (((byte)p_Var18[0x28] & 1) == 0) {
        p_Var16 = p_Var18 + 0x29;
        uVar4 = (ulong)((byte)p_Var18[0x28] >> 1);
        if (uVar4 < 0xc) goto LAB_00161690;
      }
      else {
        uVar4 = *(ulong *)(p_Var18 + 0x30);
        p_Var16 = *(__tree_node_base **)(p_Var18 + 0x38);
        if ((long)uVar4 < 0xc) goto LAB_00161690;
      }
      p_Var1 = p_Var16 + uVar4;
      p_Var18 = p_Var16;
      while (p_Var18 = memchr(p_Var18,0x65,uVar4 - 0xb), p_Var18 != (__tree_node_base *)0x0) {
        if (*(long *)p_Var18 == 0x7365726874766e65 && *(int *)(p_Var18 + 8) == 0x646c6f68) {
          if ((p_Var18 != p_Var1) && ((long)p_Var18 - (long)p_Var16 != -1)) {
            this[0x60] = (SceneCenter)0x1;
          }
          break;
        }
        p_Var18 = p_Var18 + 1;
        uVar4 = (long)p_Var1 - (long)p_Var18;
        if ((long)uVar4 < 0xc) break;
      }
    }
  }
LAB_00161690:
  local_e8 = &local_ec;
  lVar10 = std::
           __tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
           ::
           __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                     ((int *)(this + 0x98),(piecewise_construct_t *)&local_ec,(tuple *)&DAT_0010f22f
                      ,(tuple *)&local_e8);
  *(undefined8 *)(lVar10 + 0x28) = local_160;
  *(undefined4 *)(lVar10 + 0x30) = (undefined4)local_158;
  if ((undefined8 *)(lVar10 + 0x28) != &local_160) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(lVar10 + 0x38),local_150,local_148);
    std::
    __tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__tree_node<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,void*>*,long>>
              ((__tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
                *)(lVar10 + 0x50),local_138,&local_130);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(lVar10 + 0x68),local_120,local_118);
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(lVar10 + 0x80),local_108,&local_100);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_178,local_170);
  Json::Value::~Value((Value *)&local_c0);
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)&local_108,local_100);
  if (local_120 != (int *)0x0) {
    local_118 = local_120;
    operator_delete(local_120);
  }
  std::
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
             *)&local_138,local_130);
  if (local_150 != (Line *)0x0) {
    local_148 = local_150;
    operator_delete(local_150);
  }
  if (*(long *)(lVar2 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

