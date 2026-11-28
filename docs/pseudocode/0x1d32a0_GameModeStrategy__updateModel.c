
/* GameModeStrategy::updateModel(FrameModel&, Json::Value const&) */

void GameModeStrategy::updateModel(FrameModel *param_1,Value *param_2)

{
  long lVar1;
  Value *pVVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  SceneCenter *pSVar9;
  ulong uVar10;
  GameModeStrategy *this;
  Value *pVVar11;
  __tree_node_base *p_Var12;
  Value *in_x2;
  string *in_x3;
  undefined4 uVar13;
  FrameModel *pFVar14;
  Value *pVVar15;
  vector<Line,std::allocator<Line>> *this_00;
  uint uVar16;
  Value *pVVar17;
  Value *pVVar18;
  float fVar19;
  __tree_node_base *p_Var20;
  FrameModel *pFVar21;
  FrameModel *pFVar22;
  FrameModel *pFVar23;
  float fVar24;
  float fVar25;
  undefined8 local_c0;
  undefined8 local_b8;
  void *local_b0;
  Line *local_a8;
  Line *local_a0;
  Line *local_98;
  __tree_node *local_90;
  __tree_node *local_88;
  void *local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar9 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar9);
    DAT_001f0e20 = pSVar9;
  }
  pSVar9 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar7 = SceneCenter::getSceneState(pSVar9,0);
  pFVar22 = param_1 + 0x20;
  for (pFVar23 = *(FrameModel **)pFVar22; pFVar23 != (FrameModel *)0x0;
      pFVar23 = *(FrameModel **)pFVar23) {
    if (*(int *)(pFVar23 + 0x20) <= iVar7) {
      if (iVar7 <= *(int *)(pFVar23 + 0x20)) {
        pFVar23 = param_1 + 0x20;
        pFVar14 = *(FrameModel **)pFVar22;
        goto LAB_001d3374;
      }
      pFVar23 = pFVar23 + 8;
    }
  }
  goto LAB_001d3564;
LAB_001d3374:
  do {
    pFVar21 = pFVar14;
    if (iVar7 < *(int *)(pFVar21 + 0x20)) {
      pFVar14 = *(FrameModel **)pFVar21;
      pFVar23 = pFVar21;
    }
    else {
      if (iVar7 <= *(int *)(pFVar21 + 0x20)) break;
      pFVar23 = pFVar21 + 8;
      pFVar14 = *(FrameModel **)pFVar23;
    }
  } while (pFVar14 != (FrameModel *)0x0);
  p_Var20 = *(__tree_node_base **)pFVar23;
  if (p_Var20 == (__tree_node_base *)0x0) {
    p_Var20 = operator_new(0x40);
    *(int *)(p_Var20 + 0x20) = iVar7;
    *(undefined8 *)(p_Var20 + 0x30) = 0;
    *(undefined8 *)(p_Var20 + 0x38) = 0;
    *(undefined8 *)(p_Var20 + 0x28) = 0;
    *(undefined8 *)p_Var20 = 0;
    *(undefined8 *)(p_Var20 + 8) = 0;
    *(FrameModel **)(p_Var20 + 0x10) = pFVar21;
    *(__tree_node_base **)pFVar23 = p_Var20;
    p_Var12 = p_Var20;
    if (**(long **)(param_1 + 0x18) != 0) {
      *(long *)(param_1 + 0x18) = **(long **)(param_1 + 0x18);
      p_Var12 = *(__tree_node_base **)pFVar23;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(param_1 + 0x20),p_Var12);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  }
  uVar10 = Json::Value::isMember(in_x2,(string *)(p_Var20 + 0x28));
  if ((uVar10 & 1) != 0) {
    local_88 = (__tree_node *)0x0;
    local_80 = (void *)0x0;
    if (*(FrameModel **)pFVar22 == (FrameModel *)0x0) {
      p_Var20 = *(__tree_node_base **)pFVar22;
      pFVar23 = pFVar22;
    }
    else {
      pFVar14 = *(FrameModel **)pFVar22;
      pFVar23 = param_1 + 0x20;
LAB_001d3424:
      do {
        pFVar22 = pFVar14;
        if (*(int *)(pFVar22 + 0x20) <= iVar7) {
          if (*(int *)(pFVar22 + 0x20) < iVar7) {
            pFVar23 = pFVar22 + 8;
            pFVar14 = *(FrameModel **)pFVar23;
            if (*(FrameModel **)pFVar23 != (FrameModel *)0x0) goto LAB_001d3424;
          }
          p_Var20 = *(__tree_node_base **)pFVar23;
          goto joined_r0x001d3480;
        }
        pFVar14 = *(FrameModel **)pFVar22;
        pFVar23 = pFVar22;
      } while (*(FrameModel **)pFVar22 != (FrameModel *)0x0);
      p_Var20 = *(__tree_node_base **)pFVar22;
    }
joined_r0x001d3480:
    local_90 = (__tree_node *)&local_88;
    if (p_Var20 == (__tree_node_base *)0x0) {
      p_Var20 = operator_new(0x40);
      *(int *)(p_Var20 + 0x20) = iVar7;
      *(undefined8 *)(p_Var20 + 0x30) = 0;
      *(undefined8 *)(p_Var20 + 0x38) = 0;
      *(undefined8 *)(p_Var20 + 0x28) = 0;
      *(undefined8 *)p_Var20 = 0;
      *(undefined8 *)(p_Var20 + 8) = 0;
      *(FrameModel **)(p_Var20 + 0x10) = pFVar22;
      *(__tree_node_base **)pFVar23 = p_Var20;
      p_Var12 = p_Var20;
      if (**(long **)(param_1 + 0x18) != 0) {
        *(long *)(param_1 + 0x18) = **(long **)(param_1 + 0x18);
        p_Var12 = *(__tree_node_base **)pFVar23;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(param_1 + 0x20),p_Var12);
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    }
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = (void *)0x0;
    this = (GameModeStrategy *)
           GPA::getJsonValue((GPA *)in_x2,(Value *)(p_Var20 + 0x28),(string *)&local_c0,in_x3);
    uVar10 = parseNLShape(this,(string *)&local_a8,(map *)&local_90);
    if (((ulong)local_a8 & 1) != 0) {
      operator_delete(local_98);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((uVar10 & 1) != 0) {
      if ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
           *)(param_2 + 0x58) !=
          (__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
           *)&local_90) {
        std::
        __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
        ::
        __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
                  ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                    *)(param_2 + 0x58),local_90,(__tree_node *)&local_88);
      }
      *(undefined4 *)(param_2 + 8) = 0;
    }
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
               *)&local_90,local_88);
  }
LAB_001d3564:
  if (*(long *)(param_2 + 0x38) != 0) {
    switch(iVar7) {
    case 0:
      pVVar18 = param_2 + 0x30;
      pVVar17 = *(Value **)pVVar18;
      pVVar11 = pVVar18;
      pVVar15 = pVVar17;
      if (pVVar17 != (Value *)0x0) {
        do {
          if (0 < *(int *)(pVVar15 + 0x20)) {
            pVVar11 = pVVar15;
          }
          pVVar2 = pVVar15 + (ulong)(*(int *)(pVVar15 + 0x20) < 1) * 8;
          pVVar15 = *(Value **)pVVar2;
        } while (*(Value **)pVVar2 != (Value *)0x0);
        if ((pVVar11 != pVVar18) && (*(int *)(pVVar11 + 0x20) < 2)) {
          pVVar11 = param_2 + 0x30;
          do {
            pVVar15 = pVVar17;
            if (*(int *)(pVVar15 + 0x20) < 2) {
              if (*(int *)(pVVar15 + 0x20) == 1) break;
              pVVar11 = pVVar15 + 8;
              pVVar17 = *(Value **)pVVar11;
            }
            else {
              pVVar17 = *(Value **)pVVar15;
              pVVar11 = pVVar15;
            }
          } while (pVVar17 != (Value *)0x0);
          p_Var20 = *(__tree_node_base **)pVVar11;
          if (p_Var20 == (__tree_node_base *)0x0) {
            p_Var20 = operator_new(0x48);
            *(undefined4 *)(p_Var20 + 0x20) = 1;
            *(undefined8 *)(p_Var20 + 0x30) = 0;
            *(undefined8 *)(p_Var20 + 0x38) = 0;
            *(undefined8 *)(p_Var20 + 0x28) = 0;
            *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
            *(undefined8 *)p_Var20 = 0;
            *(undefined8 *)(p_Var20 + 8) = 0;
            *(Value **)(p_Var20 + 0x10) = pVVar15;
            *(__tree_node_base **)pVVar11 = p_Var20;
            p_Var12 = p_Var20;
            if (**(long **)(param_2 + 0x28) != 0) {
              *(long *)(param_2 + 0x28) = **(long **)(param_2 + 0x28);
              p_Var12 = *(__tree_node_base **)pVVar11;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(param_2 + 0x30),p_Var12);
            *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + 1;
          }
          if ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10) !=
              (vector<Line,std::allocator<Line>> *)(p_Var20 + 0x28)) {
            std::vector<Line,std::allocator<Line>>::assign<Line*>
                      ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10),
                       *(Line **)(p_Var20 + 0x28),*(Line **)(p_Var20 + 0x30));
          }
          pVVar11 = pVVar18;
          if (*(Value **)pVVar18 != (Value *)0x0) {
            pVVar17 = *(Value **)pVVar18;
            pVVar18 = param_2 + 0x30;
            do {
              while (pVVar11 = pVVar17, 1 < *(int *)(pVVar11 + 0x20)) {
                pVVar17 = *(Value **)pVVar11;
                pVVar18 = pVVar11;
                if (*(Value **)pVVar11 == (Value *)0x0) goto LAB_001d3ce8;
              }
              if (*(int *)(pVVar11 + 0x20) == 1) break;
              pVVar18 = pVVar11 + 8;
              pVVar17 = *(Value **)pVVar18;
            } while (*(Value **)pVVar18 != (Value *)0x0);
          }
LAB_001d3ce8:
          p_Var20 = *(__tree_node_base **)pVVar18;
          if (p_Var20 != (__tree_node_base *)0x0) goto LAB_001d3df4;
          p_Var20 = operator_new(0x48);
          *(undefined4 *)(p_Var20 + 0x20) = 1;
LAB_001d3dac:
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x28) = 0;
          *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(Value **)(p_Var20 + 0x10) = pVVar11;
LAB_001d3dc0:
          *(__tree_node_base **)pVVar18 = p_Var20;
          p_Var12 = p_Var20;
          if (**(long **)(param_2 + 0x28) != 0) {
            *(long *)(param_2 + 0x28) = **(long **)(param_2 + 0x28);
            p_Var12 = *(__tree_node_base **)pVVar18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(param_2 + 0x30),p_Var12);
          *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + 1;
LAB_001d3df4:
          *(undefined8 *)param_2 = *(undefined8 *)(p_Var20 + 0x40);
          goto LAB_001d39bc;
        }
      }
      break;
    case 1:
      pVVar18 = param_2 + 0x30;
      pVVar11 = *(Value **)pVVar18;
      pVVar17 = pVVar18;
      pVVar15 = pVVar11;
      if (pVVar11 == (Value *)0x0) goto LAB_001d39bc;
      do {
        if (-1 < (int)*(uint *)(pVVar15 + 0x20)) {
          pVVar17 = pVVar15;
        }
        pVVar2 = pVVar15 + (ulong)(*(uint *)(pVVar15 + 0x20) >> 0x1f) * 8;
        pVVar15 = *(Value **)pVVar2;
      } while (*(Value **)pVVar2 != (Value *)0x0);
      if ((pVVar17 != pVVar18) && (*(int *)(pVVar17 + 0x20) < 1)) {
        pVVar17 = param_2 + 0x30;
        do {
          pVVar15 = pVVar11;
          if (*(int *)(pVVar15 + 0x20) < 1) {
            if (-1 < *(int *)(pVVar15 + 0x20)) break;
            pVVar17 = pVVar15 + 8;
            pVVar11 = *(Value **)pVVar17;
          }
          else {
            pVVar11 = *(Value **)pVVar15;
            pVVar17 = pVVar15;
          }
        } while (pVVar11 != (Value *)0x0);
        p_Var20 = *(__tree_node_base **)pVVar17;
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x48);
          *(undefined4 *)(p_Var20 + 0x20) = 0;
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x28) = 0;
          *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(Value **)(p_Var20 + 0x10) = pVVar15;
          *(__tree_node_base **)pVVar17 = p_Var20;
          p_Var12 = p_Var20;
          if (**(long **)(param_2 + 0x28) != 0) {
            *(long *)(param_2 + 0x28) = **(long **)(param_2 + 0x28);
            p_Var12 = *(__tree_node_base **)pVVar17;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(param_2 + 0x30),p_Var12);
          *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + 1;
        }
        if ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10) !=
            (vector<Line,std::allocator<Line>> *)(p_Var20 + 0x28)) {
          std::vector<Line,std::allocator<Line>>::assign<Line*>
                    ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10),
                     *(Line **)(p_Var20 + 0x28),*(Line **)(p_Var20 + 0x30));
        }
        pVVar11 = pVVar18;
        if (*(Value **)pVVar18 != (Value *)0x0) {
          pVVar17 = *(Value **)pVVar18;
          pVVar18 = param_2 + 0x30;
          do {
            while (pVVar11 = pVVar17, 0 < *(int *)(pVVar11 + 0x20)) {
              pVVar17 = *(Value **)pVVar11;
              pVVar18 = pVVar11;
              if (*(Value **)pVVar11 == (Value *)0x0) goto LAB_001d3d90;
            }
            if (-1 < *(int *)(pVVar11 + 0x20)) break;
            pVVar18 = pVVar11 + 8;
            pVVar17 = *(Value **)pVVar18;
          } while (*(Value **)pVVar18 != (Value *)0x0);
        }
LAB_001d3d90:
        p_Var20 = *(__tree_node_base **)pVVar18;
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x48);
          *(undefined4 *)(p_Var20 + 0x20) = 0;
          goto LAB_001d3dac;
        }
        goto LAB_001d3df4;
      }
      if (iVar7 == 3) goto LAB_001d36b0;
      if (iVar7 == 2) goto LAB_001d3660;
      break;
    case 2:
      pVVar11 = *(Value **)(param_2 + 0x30);
LAB_001d3660:
      if (pVVar11 != (Value *)0x0) {
        pVVar18 = param_2 + 0x30;
        pVVar17 = pVVar18;
        pVVar15 = pVVar11;
        do {
          if (1 < *(int *)(pVVar15 + 0x20)) {
            pVVar17 = pVVar15;
          }
          pVVar15 = *(Value **)(pVVar15 + (ulong)(*(int *)(pVVar15 + 0x20) < 2) * 8);
        } while (pVVar15 != (Value *)0x0);
        if ((pVVar17 != pVVar18) && (*(int *)(pVVar17 + 0x20) < 3)) {
          pVVar17 = param_2 + 0x30;
          do {
            pVVar15 = pVVar11;
            if (*(int *)(pVVar15 + 0x20) < 3) {
              if (*(int *)(pVVar15 + 0x20) == 2) break;
              pVVar17 = pVVar15 + 8;
              pVVar11 = *(Value **)pVVar17;
            }
            else {
              pVVar11 = *(Value **)pVVar15;
              pVVar17 = pVVar15;
            }
          } while (pVVar11 != (Value *)0x0);
          p_Var20 = *(__tree_node_base **)pVVar17;
          if (p_Var20 == (__tree_node_base *)0x0) {
            p_Var20 = operator_new(0x48);
            *(undefined4 *)(p_Var20 + 0x20) = 2;
            *(undefined8 *)(p_Var20 + 0x30) = 0;
            *(undefined8 *)(p_Var20 + 0x38) = 0;
            *(undefined8 *)(p_Var20 + 0x28) = 0;
            *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
            *(undefined8 *)p_Var20 = 0;
            *(undefined8 *)(p_Var20 + 8) = 0;
            *(Value **)(p_Var20 + 0x10) = pVVar15;
            *(__tree_node_base **)pVVar17 = p_Var20;
            p_Var12 = p_Var20;
            if (**(long **)(param_2 + 0x28) != 0) {
              *(long *)(param_2 + 0x28) = **(long **)(param_2 + 0x28);
              p_Var12 = *(__tree_node_base **)pVVar17;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(param_2 + 0x30),p_Var12);
            *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + 1;
          }
          if ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10) !=
              (vector<Line,std::allocator<Line>> *)(p_Var20 + 0x28)) {
            std::vector<Line,std::allocator<Line>>::assign<Line*>
                      ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10),
                       *(Line **)(p_Var20 + 0x28),*(Line **)(p_Var20 + 0x30));
          }
          pVVar11 = pVVar18;
          if (*(Value **)(param_2 + 0x30) != (Value *)0x0) {
            pVVar17 = *(Value **)(param_2 + 0x30);
            pVVar18 = param_2 + 0x30;
            do {
              while (pVVar11 = pVVar17, 2 < *(int *)(pVVar11 + 0x20)) {
                pVVar17 = *(Value **)pVVar11;
                pVVar18 = pVVar11;
                if (*(Value **)pVVar11 == (Value *)0x0) goto LAB_001d3c28;
              }
              if (*(int *)(pVVar11 + 0x20) == 2) break;
              pVVar18 = pVVar11 + 8;
              pVVar17 = *(Value **)pVVar18;
            } while (*(Value **)pVVar18 != (Value *)0x0);
          }
LAB_001d3c28:
          p_Var20 = *(__tree_node_base **)pVVar18;
          if (p_Var20 != (__tree_node_base *)0x0) goto LAB_001d3df4;
          p_Var20 = operator_new(0x48);
          uVar13 = 2;
LAB_001d3c40:
          *(undefined4 *)(p_Var20 + 0x20) = uVar13;
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x28) = 0;
          *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(Value **)(p_Var20 + 0x10) = pVVar11;
          goto LAB_001d3dc0;
        }
        if (iVar7 == 3) goto LAB_001d36b0;
      }
      break;
    case 3:
      pVVar11 = *(Value **)(param_2 + 0x30);
LAB_001d36b0:
      if (pVVar11 != (Value *)0x0) {
        pVVar18 = param_2 + 0x30;
        pVVar17 = pVVar18;
        pVVar15 = pVVar11;
        do {
          if (2 < *(int *)(pVVar15 + 0x20)) {
            pVVar17 = pVVar15;
          }
          pVVar15 = *(Value **)(pVVar15 + (ulong)(*(int *)(pVVar15 + 0x20) < 3) * 8);
        } while (pVVar15 != (Value *)0x0);
        if ((pVVar17 != pVVar18) && (*(int *)(pVVar17 + 0x20) < 4)) {
          pVVar17 = param_2 + 0x30;
          do {
            pVVar15 = pVVar11;
            if (*(int *)(pVVar15 + 0x20) < 4) {
              if (*(int *)(pVVar15 + 0x20) == 3) break;
              pVVar17 = pVVar15 + 8;
              pVVar11 = *(Value **)pVVar17;
            }
            else {
              pVVar11 = *(Value **)pVVar15;
              pVVar17 = pVVar15;
            }
          } while (pVVar11 != (Value *)0x0);
          p_Var20 = *(__tree_node_base **)pVVar17;
          if (p_Var20 == (__tree_node_base *)0x0) {
            p_Var20 = operator_new(0x48);
            *(undefined4 *)(p_Var20 + 0x20) = 3;
            *(undefined8 *)(p_Var20 + 0x30) = 0;
            *(undefined8 *)(p_Var20 + 0x38) = 0;
            *(undefined8 *)(p_Var20 + 0x28) = 0;
            *(undefined8 *)(p_Var20 + 0x40) = 0xffffffffffffffff;
            *(undefined8 *)p_Var20 = 0;
            *(undefined8 *)(p_Var20 + 8) = 0;
            *(Value **)(p_Var20 + 0x10) = pVVar15;
            *(__tree_node_base **)pVVar17 = p_Var20;
            p_Var12 = p_Var20;
            if (**(long **)(param_2 + 0x28) != 0) {
              *(long *)(param_2 + 0x28) = **(long **)(param_2 + 0x28);
              p_Var12 = *(__tree_node_base **)pVVar17;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(param_2 + 0x30),p_Var12);
            *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + 1;
          }
          if ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10) !=
              (vector<Line,std::allocator<Line>> *)(p_Var20 + 0x28)) {
            std::vector<Line,std::allocator<Line>>::assign<Line*>
                      ((vector<Line,std::allocator<Line>> *)(param_2 + 0x10),
                       *(Line **)(p_Var20 + 0x28),*(Line **)(p_Var20 + 0x30));
          }
          pVVar11 = pVVar18;
          if (*(Value **)(param_2 + 0x30) != (Value *)0x0) {
            pVVar17 = *(Value **)(param_2 + 0x30);
            pVVar18 = param_2 + 0x30;
            do {
              while (pVVar11 = pVVar17, *(int *)(pVVar11 + 0x20) < 4) {
                if (*(int *)(pVVar11 + 0x20) == 3) goto LAB_001d3b84;
                pVVar18 = pVVar11 + 8;
                pVVar17 = *(Value **)pVVar18;
                if (*(Value **)pVVar18 == (Value *)0x0) goto LAB_001d3b84;
              }
              pVVar17 = *(Value **)pVVar11;
              pVVar18 = pVVar11;
            } while (*(Value **)pVVar11 != (Value *)0x0);
          }
LAB_001d3b84:
          p_Var20 = *(__tree_node_base **)pVVar18;
          if (p_Var20 == (__tree_node_base *)0x0) {
            p_Var20 = operator_new(0x48);
            uVar13 = 3;
            goto LAB_001d3c40;
          }
          goto LAB_001d3df4;
        }
      }
    }
  }
  if ((-1 < iVar7) && (iVar5 = iVar7 + -1, iVar5 != 0)) {
    if (0 < iVar7) {
      iVar5 = 1;
    }
    uVar10 = Json::Value::isMember(in_x2,"mg");
    if ((uVar10 & 1) == 0) {
      iVar8 = iVar5 << 1;
    }
    else {
      pVVar11 = (Value *)Json::Value::operator[](in_x2,"mg");
      iVar8 = Json::Value::asInt(pVVar11);
      iVar8 = iVar8 * iVar5;
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar8;
    if ((1 < iVar7) && (uVar10 = Json::Value::isMember(in_x2,"mgc"), (uVar10 & 1) != 0)) {
      local_90 = (__tree_node *)0x0;
      local_88 = (__tree_node *)0x0;
      local_80 = (void *)0x0;
      Json::Value::operator[](in_x2,"mgc");
      Json::Value::asString();
      local_b8 = 0;
      local_b0 = (void *)0x0;
      local_c0 = 0x2c02;
      GPA::parseArray((string *)&local_a8,(vector *)&local_90,(string *)&local_c0);
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if (((byte)local_a8._0_1_ & 1) != 0) {
        operator_delete(local_98);
      }
      local_a8 = (Line *)0x0;
      local_a0 = (Line *)0x0;
      local_98 = (Line *)0x0;
      this_00 = (vector<Line,std::allocator<Line>> *)(param_2 + 0x10);
      if (1 < (ulong)((long)local_88 - (long)local_90 >> 2)) {
        uVar16 = 0;
        fVar19 = (*(float **)this_00)[1];
        uVar10 = 1;
        fVar24 = **(float **)this_00;
        while( true ) {
          fVar25 = (float)-*(int *)(local_90 + (ulong)uVar16 * 4);
          local_c0 = CONCAT44(fVar19,fVar24);
          local_b8 = CONCAT44(local_b8._4_4_,fVar25);
          if (local_a0 == local_98) {
            std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
                      ((vector<Line,std::allocator<Line>> *)&local_a8,(Line *)&local_c0);
          }
          else {
            *(float *)(local_a0 + 8) = fVar25;
            *(ulong *)local_a0 = local_c0;
            local_a0 = local_a0 + 0xc;
          }
          uVar3 = uVar16 + 3;
          if ((ulong)((long)local_88 - (long)local_90 >> 2) <= (ulong)uVar3) break;
          lVar1 = uVar10 * 4;
          uVar16 = uVar16 + 2;
          fVar19 = (float)(int)(((float)(*(int *)(local_90 + lVar1) - iVar8) - fVar24) * fVar25 +
                               (float)(int)fVar19);
          uVar10 = (ulong)uVar3;
          fVar24 = (float)(*(int *)(local_90 + lVar1) - iVar8);
        }
      }
      if (this_00 != (vector<Line,std::allocator<Line>> *)&local_a8) {
        std::vector<Line,std::allocator<Line>>::assign<Line*>(this_00,local_a8,local_a0);
      }
      if (local_a8 != (Line *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      if (local_90 != (__tree_node *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
    }
    if (*(long *)(param_2 + 0x68) != 0) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    if (0 < DAT_001f0800) {
      FrameModel::toJsonString();
      pvVar4 = (void *)((ulong)&local_90 | 1);
      if (((ulong)local_90 & 1) != 0) {
        pvVar4 = local_80;
      }
      __android_log_print(3,"gameoptHal","GameModeStrategy: update frame model: %s",pvVar4);
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
    }
  }
LAB_001d39bc:
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

