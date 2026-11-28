
/* GameThermalControl::parseThermalConfig(Json::Value&, ThermalConfig&) */

void __thiscall
GameThermalControl::parseThermalConfig
          (GameThermalControl *this,Value *param_1,ThermalConfig *param_2)

{
  GameThermalControl *pGVar1;
  ThermalConfig *pTVar2;
  byte *pbVar3;
  long lVar4;
  string *psVar5;
  string *psVar6;
  ThermalConfig *pTVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  GameThermalControl *pGVar12;
  char *pcVar13;
  GameThermalControl *pGVar14;
  ThermalConfig *pTVar15;
  string *psVar16;
  GameThermalControl *pGVar17;
  ThermalConfig *pTVar18;
  __tree_node_base *p_Var19;
  __tree_node_base *p_Var20;
  ulong local_a8;
  ulong local_a0;
  char *local_98;
  string *local_90;
  string *local_88;
  undefined8 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  Json::Value::Value((Value *)&local_90,0);
  uVar10 = Json::Value::operator==(param_1,(Value *)&local_90);
  if ((uVar10 & 1) == 0) {
    uVar10 = Json::Value::empty(param_1);
    Json::Value::~Value((Value *)&local_90);
    if ((uVar10 & 1) == 0) {
      local_90 = (string *)0x0;
      local_88 = (string *)0x0;
      local_80 = 0;
      Json::Value::getMemberNames();
      psVar6 = local_88;
      if (local_90 != local_88) {
        pGVar1 = this + 0xe0;
        pTVar2 = param_2 + 0x10;
        psVar16 = local_90;
        do {
          local_a8 = 0;
          local_a0 = 0;
          local_98 = (char *)0x0;
          std::string::string((string *)&local_a8,psVar16);
          if ((local_a8 & 1) == 0) {
            pcVar13 = (char *)((ulong)&local_a8 | 1);
            if (3 < (byte)local_a8._0_1_) {
LAB_00169444:
              if (*pcVar13 == 'f') {
                uVar10 = (ulong)((byte)local_a8._0_1_ >> 1);
                if ((local_a8 & 1) != 0) {
                  uVar10 = local_a0;
                }
                if ((uVar10 == 3) &&
                   (iVar9 = std::string::compare
                                      ((ulong)&local_a8,0,(char *)0xffffffffffffffff,0x10cb1e),
                   iVar9 == 0)) {
                  uVar8 = GPA::getJsonValue(param_1,(string *)&local_a8,0);
                  *(undefined4 *)param_2 = uVar8;
                }
              }
              else if (*pcVar13 == 'c') {
                pGVar12 = *(GameThermalControl **)pGVar1;
                pbVar3 = (byte *)((ulong)&local_a8 | 2);
                if ((local_a8 & 1) != 0) {
                  pbVar3 = (byte *)(local_98 + 1);
                }
                if (pGVar12 != (GameThermalControl *)0x0) {
                  iVar9 = *pbVar3 - 0x30;
                  pGVar14 = pGVar1;
                  do {
                    if (iVar9 <= *(int *)(pGVar12 + 0x1c)) {
                      pGVar14 = pGVar12;
                    }
                    pGVar12 = *(GameThermalControl **)
                               (pGVar12 + (ulong)(*(int *)(pGVar12 + 0x1c) < iVar9) * 8);
                  } while (pGVar12 != (GameThermalControl *)0x0);
                  if ((pGVar14 != pGVar1) && (*(int *)(pGVar14 + 0x1c) <= iVar9)) {
                    uVar8 = GPA::getJsonValue(param_1,(string *)&local_a8,-1);
                    pGVar17 = *(GameThermalControl **)pGVar1;
                    pGVar12 = pGVar1;
                    pGVar14 = pGVar1;
                    while (pGVar17 != (GameThermalControl *)0x0) {
                      while (pGVar14 = pGVar17, iVar9 < *(int *)(pGVar14 + 0x1c)) {
                        pGVar12 = pGVar14;
                        pGVar17 = *(GameThermalControl **)pGVar14;
                        if (*(GameThermalControl **)pGVar14 == (GameThermalControl *)0x0) {
                          p_Var19 = *(__tree_node_base **)pGVar14;
                          goto joined_r0x001695b0;
                        }
                      }
                      if (iVar9 <= *(int *)(pGVar14 + 0x1c)) break;
                      pGVar12 = pGVar14 + 8;
                      pGVar17 = *(GameThermalControl **)pGVar12;
                    }
                    p_Var19 = *(__tree_node_base **)pGVar12;
joined_r0x001695b0:
                    if (p_Var19 == (__tree_node_base *)0x0) {
                      p_Var19 = operator_new(0x28);
                      *(int *)(p_Var19 + 0x1c) = iVar9;
                      *(undefined4 *)(p_Var19 + 0x20) = 0;
                      *(undefined8 *)p_Var19 = 0;
                      *(undefined8 *)(p_Var19 + 8) = 0;
                      *(GameThermalControl **)(p_Var19 + 0x10) = pGVar14;
                      *(__tree_node_base **)pGVar12 = p_Var19;
                      p_Var20 = p_Var19;
                      if (**(long **)(this + 0xd8) != 0) {
                        *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
                        p_Var20 = *(__tree_node_base **)pGVar12;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                (*(__tree_node_base **)(this + 0xe0),p_Var20);
                      *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
                    }
                    pTVar15 = pTVar2;
                    pTVar18 = pTVar2;
                    if (*(ThermalConfig **)pTVar2 == (ThermalConfig *)0x0) {
LAB_00169624:
                      p_Var20 = *(__tree_node_base **)pTVar18;
                    }
                    else {
                      pTVar7 = *(ThermalConfig **)pTVar2;
                      do {
                        while (pTVar15 = pTVar7,
                              *(int *)(pTVar15 + 0x1c) <= *(int *)(p_Var19 + 0x20)) {
                          if (*(int *)(p_Var19 + 0x20) <= *(int *)(pTVar15 + 0x1c))
                          goto LAB_00169624;
                          pTVar18 = pTVar15 + 8;
                          pTVar7 = *(ThermalConfig **)pTVar18;
                          if (*(ThermalConfig **)pTVar18 == (ThermalConfig *)0x0) goto LAB_00169624;
                        }
                        pTVar7 = *(ThermalConfig **)pTVar15;
                        pTVar18 = pTVar15;
                      } while (*(ThermalConfig **)pTVar15 != (ThermalConfig *)0x0);
                      p_Var20 = *(__tree_node_base **)pTVar15;
                    }
                    if (p_Var20 == (__tree_node_base *)0x0) {
                      p_Var20 = operator_new(0x28);
                      *(undefined4 *)(p_Var20 + 0x1c) = *(undefined4 *)(p_Var19 + 0x20);
                      *(undefined4 *)(p_Var20 + 0x20) = 0;
                      *(undefined8 *)p_Var20 = 0;
                      *(undefined8 *)(p_Var20 + 8) = 0;
                      *(ThermalConfig **)(p_Var20 + 0x10) = pTVar15;
                      *(__tree_node_base **)pTVar18 = p_Var20;
                      p_Var19 = p_Var20;
                      if (**(long **)(param_2 + 8) != 0) {
                        *(long *)(param_2 + 8) = **(long **)(param_2 + 8);
                        p_Var19 = *(__tree_node_base **)pTVar18;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                (*(__tree_node_base **)(param_2 + 0x10),p_Var19);
                      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
                    }
                    *(undefined4 *)(p_Var20 + 0x20) = uVar8;
                  }
                }
              }
            }
          }
          else {
            pcVar13 = local_98;
            if (1 < local_a0) goto LAB_00169444;
          }
          if ((local_a8 & 1) != 0) {
            operator_delete(local_98);
          }
          psVar16 = psVar16 + 0x18;
        } while (psVar16 != psVar6);
      }
      psVar6 = local_90;
      psVar16 = local_88;
      if (local_90 != (string *)0x0) {
        while (psVar5 = psVar16, psVar5 != psVar6) {
          psVar16 = psVar5 + -0x18;
          if (((byte)*psVar16 & 1) != 0) {
            operator_delete(*(void **)(psVar5 + -8));
          }
        }
        local_88 = psVar6;
        operator_delete(local_90);
      }
      uVar11 = 1;
      goto LAB_00169704;
    }
  }
  else {
    Json::Value::~Value((Value *)&local_90);
  }
  uVar11 = 0;
LAB_00169704:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}

