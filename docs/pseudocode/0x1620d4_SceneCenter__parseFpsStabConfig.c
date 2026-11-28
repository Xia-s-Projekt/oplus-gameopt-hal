
/* SceneCenter::parseFpsStabConfig(Json::Value&, int) */

void __thiscall SceneCenter::parseFpsStabConfig(SceneCenter *this,Value *param_1,int param_2)

{
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *this_00;
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined4 uVar4;
  InfoReader *this_01;
  SceneCenter *pSVar5;
  Value *this_02;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  __tree_node *p_Var11;
  long lVar12;
  __tree_node *p_Var13;
  int *piVar14;
  byte *pbVar15;
  __tree_node_base *p_Var16;
  __tree_node_base *p_Var17;
  SceneCenter *pSVar18;
  SceneCenter *pSVar19;
  ulong uVar20;
  __tree_node *p_Var21;
  __tree_node *p_Var22;
  ulong uVar23;
  __tree_node *p_Var24;
  float fVar25;
  undefined8 local_1d0;
  ulong *local_1c8;
  ulong *local_1c0;
  ulong *local_1b8;
  __tree_node *local_1b0;
  __tree_node *local_1a8;
  void *local_1a0;
  int *local_198;
  int *local_190;
  void *local_188;
  __tree_node *local_180;
  __tree_node *local_178;
  undefined8 local_170;
  void *local_168;
  void *local_160;
  undefined8 local_158;
  undefined8 local_150;
  int *piStack_148;
  int *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  __tree_node *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  int *local_110;
  int *local_108;
  undefined8 local_100;
  int *piStack_f8;
  int *local_f0;
  undefined8 uStack_e8;
  int local_dc;
  int *local_d8;
  int *piStack_d0;
  int *local_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_80;
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  piStack_f8 = (int *)0x0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = (int *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  local_108 = (int *)0x0;
  local_110 = (int *)0x0;
  uStack_138 = 0;
  local_140 = (int *)0x0;
  local_128 = (__tree_node *)0x0;
  local_130 = 0;
  piStack_148 = (int *)0x0;
  local_150 = 0;
  local_dc = param_2;
  FStabModel::FStabModel((FStabModel *)&local_150);
  local_168 = (void *)0x0;
  local_160 = (void *)0x0;
  local_158 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_01 = operator_new(0x130);
    InfoReader::InfoReader(this_01);
    DAT_001f1a90 = this_01;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  local_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pSVar5 = (SceneCenter *)Json::Value::Value((Value *)&local_b0,0);
  local_178 = (__tree_node *)0x0;
  local_170 = 0;
  local_180 = (__tree_node *)&local_178;
  getParseArray(pSVar5,param_1,(map *)&local_180,(Value *)&local_b0);
  if (local_180 != (__tree_node *)&local_178) {
    p_Var24 = local_180;
    do {
      if (((byte)p_Var24[0x20] & 1) != 0) {
        switch(*(undefined4 *)(p_Var24 + 0x1c)) {
        case 0:
          uVar6 = Json::Value::isMember(param_1,"DBoost");
          if ((uVar6 & 1) != 0) {
            local_150 = CONCAT44(local_150._4_4_,1);
          }
          break;
        case 0x24:
          uVar6 = Json::Value::isMember(param_1,"boostStep");
          if (((uVar6 & 1) != 0) &&
             (uVar6 = Json::Value::isMember(param_1,"freqStep"), (uVar6 & 1) != 0)) {
            local_d8 = (int *)0x0;
            piStack_d0 = (int *)0x0;
            local_c8 = (int *)0x0;
            Json::Value::operator[](param_1,"boostStep");
            Json::Value::asString();
            local_1a8 = (__tree_node *)0x0;
            local_1a0 = (void *)0x0;
            local_1b0 = (__tree_node *)0x2c02;
            GPA::parseArray((string *)&local_198,(vector *)&local_d8,(string *)&local_1b0);
            if (((ulong)local_1b0 & 1) != 0) {
              operator_delete(local_1a0);
            }
            if (((ulong)local_198 & 1) != 0) {
              operator_delete(local_188);
            }
            uVar6 = (long)piStack_d0 - (long)local_d8;
            if (0 < (int)(uVar6 >> 2)) {
              std::vector<int,std::allocator<int>>::assign<int*>
                        ((vector<int,std::allocator<int>> *)((ulong)&local_150 | 8),local_d8,
                         piStack_d0);
              local_198 = (int *)0x0;
              local_190 = (int *)0x0;
              local_188 = (void *)0x0;
              Json::Value::operator[](param_1,"freqStep");
              Json::Value::asString();
              local_1c0 = (ulong *)0x0;
              local_1b8 = (ulong *)0x0;
              local_1c8 = (ulong *)0x2c02;
              GPA::parseArray((string *)&local_1b0,(vector *)&local_198,(string *)&local_1c8);
              if (((ulong)local_1c8 & 1) != 0) {
                operator_delete(local_1b8);
              }
              if (((ulong)local_1b0 & 1) != 0) {
                operator_delete(local_1a0);
              }
              if (((long)(uVar6 * 0x40000000) >> 0x1f) * ((long)local_160 - (long)local_168 >> 2) -
                  ((long)local_190 - (long)local_198 >> 2) == 0) {
                local_1a8 = (__tree_node *)0x0;
                local_1a0 = (void *)0x0;
                local_1b0 = (__tree_node *)&local_1a8;
                if (local_160 != local_168) {
                  uVar23 = 0;
                  do {
                    lVar7 = 0;
                    local_1c8 = (ulong *)0x0;
                    local_1c0 = (ulong *)0x0;
                    local_1b8 = (ulong *)0x0;
                    uVar20 = uVar6 >> 2 & 0xffffffff;
                    while( true ) {
                      uVar20 = uVar20 - 1;
                      lVar12 = uVar23 * 2 +
                               ((ulong)((long)local_160 - (long)local_168) >> 2) * lVar7;
                      local_1d0 = CONCAT44(local_198[lVar12],
                                           *(undefined4 *)((long)local_198 + (lVar12 * 4 | 4U)));
                      if (local_1c0 == local_1b8) {
                        std::vector<unsigned_long,std::allocator<unsigned_long>>::
                        __emplace_back_slow_path<unsigned_long>
                                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_1c8
                                   ,&local_1d0);
                        pvVar3 = local_168;
                      }
                      else {
                        *local_1c0 = local_1d0;
                        local_1c0 = local_1c0 + 1;
                        pvVar3 = local_168;
                      }
                      local_168 = pvVar3;
                      if (uVar20 == 0) break;
                      lVar7 = lVar7 + 2;
                    }
                    p_Var13 = (__tree_node *)&local_1a8;
                    p_Var11 = (__tree_node *)&local_1a8;
                    if (local_1a8 == (__tree_node *)0x0) {
LAB_00162648:
                      p_Var22 = *(__tree_node **)p_Var13;
                      p_Var21 = p_Var13;
                    }
                    else {
                      iVar1 = *(int *)((long)pvVar3 + uVar23 * 4);
                      p_Var22 = local_1a8;
                      do {
                        while (p_Var21 = p_Var22, p_Var11 = p_Var21,
                              *(int *)(p_Var21 + 0x20) <= iVar1) {
                          if (iVar1 <= *(int *)(p_Var21 + 0x20)) goto LAB_00162648;
                          p_Var13 = p_Var21 + 8;
                          p_Var22 = *(__tree_node **)p_Var13;
                          if (*(__tree_node **)p_Var13 == (__tree_node *)0x0) goto LAB_00162648;
                        }
                        p_Var13 = p_Var21;
                        p_Var22 = *(__tree_node **)p_Var21;
                      } while (*(__tree_node **)p_Var21 != (__tree_node *)0x0);
                      p_Var22 = *(__tree_node **)p_Var21;
                    }
                    if (p_Var22 == (__tree_node *)0x0) {
                      p_Var22 = operator_new(0x40);
                      uVar4 = *(undefined4 *)((long)pvVar3 + uVar23 * 4);
                      *(undefined8 *)(p_Var22 + 0x30) = 0;
                      *(undefined8 *)(p_Var22 + 0x38) = 0;
                      *(undefined8 *)(p_Var22 + 0x28) = 0;
                      *(undefined4 *)(p_Var22 + 0x20) = uVar4;
                      *(undefined8 *)p_Var22 = 0;
                      *(undefined8 *)(p_Var22 + 8) = 0;
                      *(__tree_node **)(p_Var22 + 0x10) = p_Var11;
                      *(__tree_node **)p_Var21 = p_Var22;
                      p_Var11 = p_Var22;
                      if (*(__tree_node **)local_1b0 != (__tree_node *)0x0) {
                        p_Var11 = *(__tree_node **)p_Var21;
                        local_1b0 = *(__tree_node **)local_1b0;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                ((__tree_node_base *)local_1a8,(__tree_node_base *)p_Var11);
                      local_1a0 = (void *)((long)local_1a0 + 1);
                    }
                    if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var22 + 0x28) !=
                        (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_1c8) {
                      std::vector<unsigned_long,std::allocator<unsigned_long>>::
                      assign<unsigned_long*>
                                ((vector<unsigned_long,std::allocator<unsigned_long>> *)
                                 (p_Var22 + 0x28),local_1c8,local_1c0);
                    }
                    if (local_1c8 != (ulong *)0x0) {
                      local_1c0 = local_1c8;
                      operator_delete(local_1c8);
                    }
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < (ulong)((long)local_160 - (long)local_168 >> 2));
                }
                std::
                __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                ::
                __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
                          ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                            *)&local_130,local_1b0,(__tree_node *)&local_1a8);
                std::
                __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                           *)&local_1b0,local_1a8);
              }
              else if (-1 < DAT_001f0800) {
                __android_log_print(5,"gameoptHal->SceneCenter","Invalid fpsStab params!");
              }
              goto LAB_0016287c;
            }
            if (-1 < DAT_001f0800) {
              __android_log_print(5,"gameoptHal->SceneCenter","Invalid fpsStab params!");
            }
LAB_0016288c:
            if (local_d8 != (int *)0x0) {
              piStack_d0 = local_d8;
              operator_delete(local_d8);
            }
          }
          break;
        case 0x25:
          uVar6 = Json::Value::isMember(param_1,"temp");
          if ((uVar6 & 1) != 0) {
            this_02 = (Value *)Json::Value::operator[](param_1,"temp");
            fVar25 = (float)Json::Value::asFloat(this_02);
            uStack_118 = CONCAT44(uStack_118._4_4_,fVar25 / 10.0);
          }
          break;
        case 0x26:
          local_c8 = (int *)0x0;
          local_d8 = (int *)0x12;
          builtin_strncpy((char *)((ulong)&local_d8 | 1),"boostTime",9);
          piStack_d0 = (int *)0x0;
          uVar4 = GPA::getJsonValue(param_1,(string *)&local_d8,uStack_118._4_4_);
          uStack_118 = CONCAT44(uVar4,(undefined4)uStack_118);
          if (((ulong)local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          break;
        case 0x27:
          uVar6 = Json::Value::isMember(param_1,"DBoostStep");
          piVar10 = local_110;
          if ((uVar6 & 1) != 0) {
            uVar6 = (long)local_108 - (long)local_110;
            local_d8 = (int *)0x0;
            piStack_d0 = (int *)0x0;
            local_c8 = (int *)0x0;
            if (uVar6 != 0) {
              if ((long)uVar6 < 0) {
LAB_00162c10:
                local_c8 = (int *)0x0;
                piStack_d0 = (int *)0x0;
                local_d8 = (int *)0x0;
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              local_d8 = operator_new(uVar6);
              local_c8 = local_d8 + ((long)uVar6 >> 2);
              piStack_d0 = local_d8;
              memcpy(local_d8,piVar10,uVar6);
              piStack_d0 = (int *)((long)piStack_d0 + uVar6);
            }
            local_198 = (int *)0x0;
            local_190 = (int *)0x0;
            local_188 = (void *)0x0;
            Json::Value::operator[](param_1,"DBoostStep");
            Json::Value::asString();
            local_1c0 = (ulong *)0x0;
            local_1b8 = (ulong *)0x0;
            local_1c8 = (ulong *)0x2c02;
            GPA::parseArray((string *)&local_1b0,(vector *)&local_198,(string *)&local_1c8);
            if (((ulong)local_1c8 & 1) != 0) {
              operator_delete(local_1b8);
            }
            if (((ulong)local_1b0 & 1) != 0) {
              operator_delete(local_1a0);
            }
            piVar10 = piStack_d0;
            if ((piStack_d0 != local_d8) && (piVar10 = local_d8, local_190 != local_198)) {
              piVar9 = local_d8;
              piVar14 = local_198;
              for (uVar6 = 1;
                  (*piVar9 = *piVar14, uVar6 < (ulong)((long)piStack_d0 - (long)local_d8 >> 2) &&
                  (uVar6 < (ulong)((long)local_190 - (long)local_198 >> 2))); uVar6 = uVar6 + 1) {
                piVar14 = local_198 + uVar6;
                piVar9 = local_d8 + uVar6;
              }
            }
            std::vector<int,std::allocator<int>>::assign<int*>
                      ((vector<int,std::allocator<int>> *)&local_110,piVar10,piStack_d0);
LAB_0016287c:
            if (local_198 != (int *)0x0) {
              local_190 = local_198;
              operator_delete(local_198);
            }
            goto LAB_0016288c;
          }
          break;
        case 0x28:
          uVar6 = Json::Value::isMember(param_1,"DBoostFrameTH");
          piVar10 = piStack_f8;
          if ((uVar6 & 1) != 0) {
            uVar6 = (long)local_f0 - (long)piStack_f8;
            local_d8 = (int *)0x0;
            piStack_d0 = (int *)0x0;
            local_c8 = (int *)0x0;
            if (uVar6 != 0) {
              if ((long)uVar6 < 0) goto LAB_00162c10;
              local_d8 = operator_new(uVar6);
              local_c8 = local_d8 + ((long)uVar6 >> 2);
              piStack_d0 = local_d8;
              memcpy(local_d8,piVar10,uVar6);
              piStack_d0 = (int *)((long)piStack_d0 + uVar6);
            }
            local_198 = (int *)0x0;
            local_190 = (int *)0x0;
            local_188 = (void *)0x0;
            Json::Value::operator[](param_1,"DBoostFrameTH");
            Json::Value::asString();
            local_1c0 = (ulong *)0x0;
            local_1b8 = (ulong *)0x0;
            local_1c8 = (ulong *)0x2c02;
            GPA::parseArray((string *)&local_1b0,(vector *)&local_198,(string *)&local_1c8);
            if (((ulong)local_1c8 & 1) != 0) {
              operator_delete(local_1b8);
            }
            if (((ulong)local_1b0 & 1) != 0) {
              operator_delete(local_1a0);
            }
            piVar10 = piStack_d0;
            if ((piStack_d0 != local_d8) && (piVar10 = local_d8, local_190 != local_198)) {
              piVar9 = local_d8;
              piVar14 = local_198;
              for (uVar6 = 1;
                  (*piVar9 = *piVar14, uVar6 < (ulong)((long)piStack_d0 - (long)local_d8 >> 2) &&
                  (uVar6 < (ulong)((long)local_190 - (long)local_198 >> 2))); uVar6 = uVar6 + 1) {
                piVar14 = local_198 + uVar6;
                piVar9 = local_d8 + uVar6;
              }
            }
            std::vector<int,std::allocator<int>>::assign<int*>
                      ((vector<int,std::allocator<int>> *)&piStack_f8,piVar10,piStack_d0);
            goto LAB_0016287c;
          }
        }
      }
      p_Var11 = *(__tree_node **)(p_Var24 + 8);
      if (*(__tree_node **)(p_Var24 + 8) == (__tree_node *)0x0) {
        p_Var11 = p_Var24 + 0x10;
        p_Var13 = *(__tree_node **)p_Var11;
        if (*(__tree_node **)p_Var13 != p_Var24) {
          do {
            lVar7 = *(long *)p_Var11;
            p_Var11 = (__tree_node *)(lVar7 + 0x10);
            p_Var13 = *(__tree_node **)p_Var11;
          } while (*(long *)p_Var13 != lVar7);
        }
      }
      else {
        do {
          p_Var13 = p_Var11;
          p_Var11 = *(__tree_node **)p_Var13;
        } while (*(__tree_node **)p_Var13 != (__tree_node *)0x0);
      }
      p_Var24 = p_Var13;
    } while (p_Var13 != (__tree_node *)&local_178);
  }
  Json::Value::Value((Value *)&local_d8,0);
  uVar6 = Json::Value::operator!=((Value *)&local_b0,(Value *)&local_d8);
  if ((uVar6 & 1) == 0) {
    Json::Value::~Value((Value *)&local_d8);
  }
  else {
    uVar6 = Json::Value::empty((Value *)&local_b0);
    Json::Value::~Value((Value *)&local_d8);
    if ((uVar6 & 1) == 0) {
      GPA::jsonToString((Value *)&local_b0);
      pSVar5 = *(SceneCenter **)(this + 0x130);
      pSVar18 = this + 0x130;
      while (pSVar19 = pSVar18, pSVar5 != (SceneCenter *)0x0) {
        while (pSVar19 = pSVar5, *(int *)(pSVar19 + 0x20) <= local_dc) {
          if (local_dc <= *(int *)(pSVar19 + 0x20)) goto LAB_001629ec;
          pSVar18 = pSVar19 + 8;
          pSVar5 = *(SceneCenter **)pSVar18;
          if (*(SceneCenter **)pSVar18 == (SceneCenter *)0x0) goto LAB_001629ec;
        }
        pSVar18 = pSVar19;
        pSVar5 = *(SceneCenter **)pSVar19;
      }
LAB_001629ec:
      p_Var17 = *(__tree_node_base **)pSVar18;
      this_00 = (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *)(this + 0x128);
      if (p_Var17 == (__tree_node_base *)0x0) {
        p_Var17 = operator_new(0x40);
        *(int *)(p_Var17 + 0x20) = local_dc;
        *(undefined8 *)(p_Var17 + 0x30) = 0;
        *(undefined8 *)(p_Var17 + 0x38) = 0;
        *(undefined8 *)(p_Var17 + 0x28) = 0;
        *(undefined8 *)p_Var17 = 0;
        *(undefined8 *)(p_Var17 + 8) = 0;
        *(SceneCenter **)(p_Var17 + 0x10) = pSVar19;
        *(__tree_node_base **)pSVar18 = p_Var17;
        p_Var16 = p_Var17;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var16 = *(__tree_node_base **)pSVar18;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x130),p_Var16);
        *(long *)(this + 0x138) = *(long *)(this + 0x138) + 1;
      }
      p_Var16 = p_Var17 + 0x28;
      if (((byte)*p_Var16 & 1) == 0) {
        *(undefined2 *)p_Var16 = 0;
      }
      else {
        **(undefined1 **)(p_Var17 + 0x38) = 0;
        *(undefined8 *)(p_Var17 + 0x30) = 0;
        if (((byte)p_Var17[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var17 + 0x38));
          *(undefined8 *)(p_Var17 + 0x28) = 0;
        }
      }
      iVar1 = local_dc;
      *(int **)(p_Var17 + 0x38) = local_c8;
      *(int **)(p_Var17 + 0x30) = piStack_d0;
      *(int **)p_Var16 = local_d8;
      if (0 < DAT_001f0800) {
        pbVar8 = (byte *)std::
                         map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         ::operator[](this_00,&local_dc);
        pbVar15 = *(byte **)(pbVar8 + 0x10);
        if ((*pbVar8 & 1) == 0) {
          pbVar15 = pbVar8 + 1;
        }
        __android_log_print(3,"gameoptHal->SceneCenter","fps %d fstab config remains: %s",iVar1,
                            pbVar15);
      }
    }
  }
  local_d8 = &local_dc;
  lVar7 = std::
          __tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
          ::
          __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                    ((int *)(this + 200),(piecewise_construct_t *)&local_dc,(tuple *)&DAT_0010f22f,
                     (tuple *)&local_d8);
  *(undefined4 *)(lVar7 + 0x28) = (undefined4)local_150;
  if ((undefined8 *)(lVar7 + 0x28) == &local_150) {
    *(undefined8 *)(lVar7 + 0x60) = uStack_118;
  }
  else {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(lVar7 + 0x30),piStack_148,local_140);
    std::
    __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
              ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                *)(lVar7 + 0x48),local_130,&local_128);
    *(undefined8 *)(lVar7 + 0x60) = uStack_118;
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(lVar7 + 0x68),local_110,local_108);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(lVar7 + 0x80),piStack_f8,local_f0);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_180,local_178);
  Json::Value::~Value((Value *)&local_b0);
  if (local_168 != (void *)0x0) {
    local_160 = local_168;
    operator_delete(local_168);
  }
  if (piStack_f8 != (int *)0x0) {
    local_f0 = piStack_f8;
    operator_delete(piStack_f8);
  }
  if (local_110 != (int *)0x0) {
    local_108 = local_110;
    operator_delete(local_110);
  }
  std::
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
             *)&local_130,local_128);
  if (piStack_148 != (int *)0x0) {
    local_140 = piStack_148;
    operator_delete(piStack_148);
  }
  if (*(long *)(lVar2 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

