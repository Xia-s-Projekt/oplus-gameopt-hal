
/* ThermalControlRecoder::printModel(std::map<int, ThermalConfig, std::greater<int>,
   std::allocator<std::pair<int const, ThermalConfig> > >&) */

void ThermalControlRecoder::printModel(map *param_1)

{
  map *pmVar1;
  int iVar2;
  Value *pVVar3;
  ulong *puVar4;
  long *in_x1;
  __tree_node_base *p_Var5;
  undefined8 *in_x8;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  map *pmVar11;
  long *plVar12;
  long lVar13;
  map *pmVar14;
  map *pmVar15;
  __tree_node_base *p_Var16;
  long *plVar17;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  Value local_f8 [16];
  void *local_e8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if (in_x1[2] == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    lVar9 = *(long *)(lVar9 + 0x28);
  }
  else {
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    Json::Value::Value((Value *)&local_a0,0);
    plVar17 = in_x1 + 1;
    if (plVar17 != (long *)*in_x1) {
      pmVar1 = param_1 + 0x68;
      do {
        local_b0 = 0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        Json::Value::Value((Value *)&local_d0,0);
        lVar7 = *plVar17;
        if (*plVar17 == 0) {
          plVar6 = plVar17 + 2;
          if (*(long **)*plVar6 == plVar17) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
            } while (*(long *)*plVar6 == lVar7);
          }
          lVar13 = *plVar6;
        }
        else {
          do {
            lVar13 = lVar7;
            lVar7 = *(long *)(lVar13 + 8);
          } while (*(long *)(lVar13 + 8) != 0);
        }
        Json::Value::Value(local_f8,*(int *)(lVar13 + 0x28));
        pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_d0,"fps");
        Json::Value::operator=(pVVar3,local_f8);
        Json::Value::~Value(local_f8);
        lVar7 = *plVar17;
        lVar13 = lVar7;
        if (lVar7 == 0) {
          plVar6 = plVar17 + 2;
          if (*(long **)*plVar6 == plVar17) {
            do {
              lVar13 = *plVar6;
              plVar6 = (long *)(lVar13 + 0x10);
            } while (*(long *)*plVar6 == lVar13);
          }
          lVar10 = *plVar6;
        }
        else {
          do {
            lVar10 = lVar13;
            lVar13 = *(long *)(lVar10 + 8);
          } while (*(long *)(lVar10 + 8) != 0);
        }
        plVar6 = *(long **)(lVar10 + 0x30);
        if (*(long **)(lVar10 + 0x30) == (long *)(lVar10 + 0x38)) {
          if (lVar7 != 0) goto LAB_001cf320;
LAB_001cf4dc:
          plVar6 = plVar17 + 2;
          if (*(long **)*plVar6 == plVar17) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
            } while (*(long *)*plVar6 == lVar7);
          }
          lVar13 = *plVar6;
        }
        else {
          do {
            pmVar15 = *(map **)pmVar1;
            if (pmVar15 != (map *)0x0) {
              iVar2 = *(int *)((long)plVar6 + 0x1c);
              lVar7 = plVar6[4];
              pmVar14 = pmVar1;
              pmVar11 = pmVar15;
              do {
                if (iVar2 <= *(int *)(pmVar11 + 0x1c)) {
                  pmVar14 = pmVar11;
                }
                pmVar11 = *(map **)(pmVar11 + (ulong)(*(int *)(pmVar11 + 0x1c) < iVar2) * 8);
              } while (pmVar11 != (map *)0x0);
              if ((pmVar14 != pmVar1) && (*(int *)(pmVar14 + 0x1c) <= iVar2)) {
                local_110 = 0;
                uStack_108 = 0;
                local_100 = (void *)0x0;
                pmVar14 = pmVar1;
                do {
                  pmVar11 = pmVar15;
                  if (iVar2 < *(int *)(pmVar11 + 0x1c)) {
                    pmVar15 = *(map **)pmVar11;
                    pmVar14 = pmVar11;
                  }
                  else {
                    if (iVar2 <= *(int *)(pmVar11 + 0x1c)) break;
                    pmVar14 = pmVar11 + 8;
                    pmVar15 = *(map **)pmVar14;
                  }
                } while (pmVar15 != (map *)0x0);
                p_Var16 = *(__tree_node_base **)pmVar14;
                if (p_Var16 == (__tree_node_base *)0x0) {
                  p_Var16 = operator_new(0x28);
                  *(int *)(p_Var16 + 0x1c) = iVar2;
                  *(undefined4 *)(p_Var16 + 0x20) = 0;
                  *(undefined8 *)p_Var16 = 0;
                  *(undefined8 *)(p_Var16 + 8) = 0;
                  *(map **)(p_Var16 + 0x10) = pmVar11;
                  *(__tree_node_base **)pmVar14 = p_Var16;
                  p_Var5 = p_Var16;
                  if (**(long **)(param_1 + 0x60) != 0) {
                    *(long *)(param_1 + 0x60) = **(long **)(param_1 + 0x60);
                    p_Var5 = *(__tree_node_base **)pmVar14;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                            (*(__tree_node_base **)(param_1 + 0x68),p_Var5);
                  *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 1;
                }
                std::to_string(*(int *)(p_Var16 + 0x20));
                puVar4 = (ulong *)std::string::insert((ulong)local_f8,(char *)0x0);
                local_100 = (void *)puVar4[2];
                uStack_108 = puVar4[1];
                local_110 = *puVar4;
                puVar4[1] = 0;
                puVar4[2] = 0;
                *puVar4 = 0;
                if (((byte)local_f8[0] & 1) != 0) {
                  operator_delete(local_e8);
                }
                Json::Value::Value(local_f8,(int)lVar7);
                pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_d0,(string *)&local_110);
                Json::Value::operator=(pVVar3,local_f8);
                Json::Value::~Value(local_f8);
                if ((local_110 & 1) != 0) {
                  operator_delete(local_100);
                }
              }
            }
            plVar8 = (long *)plVar6[1];
            if ((long *)plVar6[1] == (long *)0x0) {
              plVar8 = plVar6 + 2;
              plVar12 = (long *)*plVar8;
              if ((long *)*plVar12 != plVar6) {
                do {
                  lVar7 = *plVar8;
                  plVar8 = (long *)(lVar7 + 0x10);
                  plVar12 = (long *)*plVar8;
                } while (*plVar12 != lVar7);
              }
            }
            else {
              do {
                plVar12 = plVar8;
                plVar8 = (long *)*plVar12;
              } while ((long *)*plVar12 != (long *)0x0);
            }
            plVar6 = plVar12;
          } while (plVar12 != (long *)(lVar10 + 0x38));
          lVar7 = *plVar17;
          if (*plVar17 == 0) goto LAB_001cf4dc;
LAB_001cf320:
          do {
            lVar13 = lVar7;
            lVar7 = *(long *)(lVar13 + 8);
          } while (*(long *)(lVar13 + 8) != 0);
        }
        std::to_string(*(int *)(lVar13 + 0x20));
        pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)local_f8);
        Json::Value::operator=(pVVar3,(Value *)&local_d0);
        if (((byte)local_f8[0] & 1) != 0) {
          operator_delete(local_e8);
        }
        Json::Value::~Value((Value *)&local_d0);
        plVar6 = (long *)*plVar17;
        if ((long *)*plVar17 == (long *)0x0) {
          plVar6 = plVar17 + 2;
          if (*(long **)*plVar6 == plVar17) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
            } while (*(long *)*plVar6 == lVar7);
          }
          plVar17 = (long *)*plVar6;
        }
        else {
          do {
            plVar17 = plVar6;
            plVar6 = (long *)plVar17[1];
          } while ((long *)plVar17[1] != (long *)0x0);
        }
      } while (plVar17 != (long *)*in_x1);
    }
    GPA::jsonToString((Value *)&local_a0);
    Json::Value::~Value((Value *)&local_a0);
    lVar9 = *(long *)(lVar9 + 0x28);
  }
  if (lVar9 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

