
/* GSBStrategy::updateModel(FStabModel&, Json::Value const&) */

void __thiscall GSBStrategy::updateModel(GSBStrategy *this,FStabModel *param_1,Value *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  SceneCenter *pSVar6;
  ulong uVar7;
  InfoReader *this_00;
  Value *pVVar8;
  __tree_node *p_Var9;
  ulong uVar10;
  long lVar11;
  __tree_node *p_Var12;
  ulong uVar13;
  ulong uVar14;
  __tree_node *p_Var15;
  undefined8 local_120;
  ulong *local_118;
  ulong *local_110;
  ulong *local_108;
  __tree_node *local_100;
  __tree_node *local_f8;
  void *local_f0;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  int *local_d0;
  int *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar6 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar6);
    DAT_001f0e20 = pSVar6;
  }
  pSVar6 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar5 = SceneCenter::getSceneState(pSVar6,0xc);
  uVar7 = Json::Value::isMember(param_2,"gsb");
  if ((0 < iVar5) && ((uVar7 & 1) != 0)) {
    uVar7 = Json::Value::isMember(param_2,"gsb");
    if ((uVar7 & 1) != 0) {
      local_b8 = (void *)0x0;
      local_b0 = (void *)0x0;
      local_a8 = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        this_00 = operator_new(0x130);
        InfoReader::InfoReader(this_00);
        DAT_001f1a90 = this_00;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      InfoReader::getCpuClustersOrigin();
      local_80 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_90 = (void *)0x0;
      Json::Value::Value((Value *)&local_a0,0);
      pVVar8 = (Value *)Json::Value::operator[](param_2,"gsb");
      Json::Value::operator=((Value *)&local_a0,pVVar8);
      local_d0 = (int *)0x0;
      local_c8 = (int *)0x0;
      local_c0 = 0;
      Json::Value::operator[]((Value *)&local_a0,"boostStep");
      Json::Value::asString();
      local_f8 = (__tree_node *)0x0;
      local_f0 = (void *)0x0;
      local_100 = (__tree_node *)0x2c02;
      GPA::parseArray((string *)&local_e8,(vector *)&local_d0,(string *)&local_100);
      if (((ulong)local_100 & 1) != 0) {
        operator_delete(local_f0);
      }
      if (((ulong)local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      uVar7 = (long)local_c8 - (long)local_d0;
      if ((int)(uVar7 >> 2) < 1) {
        if (-1 < DAT_001f0800) {
          __android_log_print(5,"gameoptHal","Invalid fpsStab params!");
        }
        bVar4 = true;
      }
      else {
        if ((vector<int,std::allocator<int>> *)(param_1 + 8) !=
            (vector<int,std::allocator<int>> *)&local_d0) {
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)(param_1 + 8),local_d0,local_c8);
        }
        local_e8 = (void *)0x0;
        local_e0 = (void *)0x0;
        local_d8 = (void *)0x0;
        Json::Value::operator[]((Value *)&local_a0,"freqStep");
        Json::Value::asString();
        local_110 = (ulong *)0x0;
        local_108 = (ulong *)0x0;
        local_118 = (ulong *)0x2c02;
        GPA::parseArray((string *)&local_100,(vector *)&local_e8,(string *)&local_118);
        if (((ulong)local_118 & 1) != 0) {
          operator_delete(local_108);
        }
        if (((ulong)local_100 & 1) != 0) {
          operator_delete(local_f0);
        }
        if (((long)(uVar7 * 0x40000000) >> 0x1f) * ((long)local_b0 - (long)local_b8 >> 2) -
            ((long)local_e0 - (long)local_e8 >> 2) == 0) {
          local_f8 = (__tree_node *)0x0;
          local_f0 = (void *)0x0;
          local_100 = (__tree_node *)&local_f8;
          if (local_b0 != local_b8) {
            uVar13 = 0;
            do {
              lVar11 = 0;
              local_118 = (ulong *)0x0;
              local_110 = (ulong *)0x0;
              local_108 = (ulong *)0x0;
              uVar14 = uVar7 >> 2 & 0xffffffff;
              while( true ) {
                uVar14 = uVar14 - 1;
                uVar10 = (uVar13 * 2 + ((ulong)((long)local_b0 - (long)local_b8) >> 2) * lVar11) * 4
                ;
                local_120 = CONCAT44(*(undefined4 *)((long)local_e8 + uVar10),
                                     *(undefined4 *)((long)local_e8 + (uVar10 | 4)));
                if (local_110 == local_108) {
                  std::vector<unsigned_long,std::allocator<unsigned_long>>::
                  __emplace_back_slow_path<unsigned_long>
                            ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_118,
                             &local_120);
                  pvVar1 = local_b8;
                }
                else {
                  *local_110 = local_120;
                  local_110 = local_110 + 1;
                  pvVar1 = local_b8;
                }
                local_b8 = pvVar1;
                if (uVar14 == 0) break;
                lVar11 = lVar11 + 2;
              }
              p_Var9 = (__tree_node *)&local_f8;
              p_Var15 = (__tree_node *)&local_f8;
              if (local_f8 == (__tree_node *)0x0) {
LAB_001db934:
                p_Var12 = *(__tree_node **)p_Var15;
              }
              else {
                iVar5 = *(int *)((long)pvVar1 + uVar13 * 4);
                p_Var12 = local_f8;
                do {
                  while (p_Var9 = p_Var12, *(int *)(p_Var9 + 0x20) <= iVar5) {
                    if (iVar5 <= *(int *)(p_Var9 + 0x20)) goto LAB_001db934;
                    p_Var15 = p_Var9 + 8;
                    p_Var12 = *(__tree_node **)p_Var15;
                    if (*(__tree_node **)p_Var15 == (__tree_node *)0x0) goto LAB_001db934;
                  }
                  p_Var12 = *(__tree_node **)p_Var9;
                  p_Var15 = p_Var9;
                } while (*(__tree_node **)p_Var9 != (__tree_node *)0x0);
                p_Var12 = *(__tree_node **)p_Var9;
              }
              if (p_Var12 == (__tree_node *)0x0) {
                p_Var12 = operator_new(0x40);
                uVar2 = *(undefined4 *)((long)pvVar1 + uVar13 * 4);
                *(undefined8 *)(p_Var12 + 0x30) = 0;
                *(undefined8 *)(p_Var12 + 0x38) = 0;
                *(undefined8 *)(p_Var12 + 0x28) = 0;
                *(undefined4 *)(p_Var12 + 0x20) = uVar2;
                *(undefined8 *)p_Var12 = 0;
                *(undefined8 *)(p_Var12 + 8) = 0;
                *(__tree_node **)(p_Var12 + 0x10) = p_Var9;
                *(__tree_node **)p_Var15 = p_Var12;
                p_Var9 = p_Var12;
                if (*(__tree_node **)local_100 != (__tree_node *)0x0) {
                  p_Var9 = *(__tree_node **)p_Var15;
                  local_100 = *(__tree_node **)local_100;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          ((__tree_node_base *)local_f8,(__tree_node_base *)p_Var9);
                local_f0 = (void *)((long)local_f0 + 1);
              }
              if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var12 + 0x28) !=
                  (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_118) {
                std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                          ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var12 + 0x28),
                           local_118,local_110);
              }
              if (local_118 != (ulong *)0x0) {
                local_110 = local_118;
                operator_delete(local_118);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < (ulong)((long)local_b0 - (long)local_b8 >> 2));
          }
          if ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
               *)(param_1 + 0x20) !=
              (__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
               *)&local_100) {
            std::
            __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
            ::
            __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
                      ((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                        *)(param_1 + 0x20),local_100,(__tree_node *)&local_f8);
          }
          std::
          __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
          ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                     *)&local_100,local_f8);
          bVar4 = false;
        }
        else {
          if (-1 < DAT_001f0800) {
            __android_log_print(5,"gameoptHal","Invalid fpsStab params!");
          }
          bVar4 = true;
        }
        if (local_e8 != (void *)0x0) {
          local_e0 = local_e8;
          operator_delete(local_e8);
        }
      }
      if (local_d0 != (int *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
      Json::Value::~Value((Value *)&local_a0);
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
      }
      if (bVar4) goto LAB_001dba80;
    }
    if (0 < DAT_001f0800) {
      FStabModel::toJsonString();
      pvVar1 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar1 = local_90;
      }
      __android_log_print(3,"gameoptHal","GSBStrategy: update fstab model after: %s",pvVar1);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
  }
LAB_001dba80:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

