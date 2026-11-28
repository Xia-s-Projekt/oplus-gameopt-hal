
/* CpuCtrlPanelStrategy::updateModel(FStabModel&, Json::Value const&) */

void CpuCtrlPanelStrategy::updateModel(FStabModel *param_1,Value *param_2)

{
  Value *pVVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  CpuControlPanel *pCVar8;
  ulong uVar9;
  InfoReader *pIVar10;
  void *pvVar11;
  __tree_node_base *p_Var12;
  int iVar13;
  ulong *puVar14;
  Value *pVVar16;
  ulong uVar17;
  ulong uVar18;
  int *piVar19;
  int iVar20;
  Value *pVVar21;
  __tree_node_base *p_Var22;
  size_t __n;
  undefined8 *puVar23;
  Value *pVVar24;
  int local_c0;
  int local_bc;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_88;
  int *local_80;
  int *local_78;
  undefined8 local_70;
  long local_68;
  ulong *puVar15;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
  if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
    pCVar8 = operator_new(0x30);
    CpuControlPanel::CpuControlPanel(pCVar8);
    DAT_001f17a0 = pCVar8;
  }
  pCVar8 = DAT_001f17a0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
  uVar9 = CpuControlPanel::isCpuCtrlPaneEnable(pCVar8);
  if ((uVar9 & 1) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
    if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
      pCVar8 = operator_new(0x30);
      CpuControlPanel::CpuControlPanel(pCVar8);
      DAT_001f17a0 = pCVar8;
    }
    pCVar8 = DAT_001f17a0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
    uVar9 = CpuControlPanel::isCpuCtrlHighTemp(pCVar8);
    if ((uVar9 & 1) == 0) {
      local_80 = (int *)0x0;
      local_78 = (int *)0x0;
      local_70 = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1778);
      if (DAT_001f17a0 == (CpuControlPanel *)0x0) {
        pCVar8 = operator_new(0x30);
        CpuControlPanel::CpuControlPanel(pCVar8);
        DAT_001f17a0 = pCVar8;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1778);
      CpuControlPanel::getFreqLevelArray();
      if ((ulong)((long)local_78 - (long)local_80 >> 2) < 6) {
        if (-1 < DAT_001f0800) {
          __android_log_print(6,"gameoptHal",
                              "updateModel FStabModel limitLevels size is less than six");
        }
      }
      else {
        local_98 = (undefined8 *)0x0;
        local_90 = (undefined8 *)0x0;
        local_88 = 0;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
        if (DAT_001f1a90 == (InfoReader *)0x0) {
          pIVar10 = operator_new(0x130);
          InfoReader::InfoReader(pIVar10);
          DAT_001f1a90 = pIVar10;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
        InfoReader::getCpuStructureOrigin();
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
        if (DAT_001f1a90 == (InfoReader *)0x0) {
          pIVar10 = operator_new(0x130);
          InfoReader::InfoReader(pIVar10);
          DAT_001f1a90 = pIVar10;
        }
        pIVar10 = DAT_001f1a90;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
        iVar6 = InfoReader::getLeadingCore(pIVar10,0);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
        if (DAT_001f1a90 == (InfoReader *)0x0) {
          pIVar10 = operator_new(0x130);
          InfoReader::InfoReader(pIVar10);
          DAT_001f1a90 = pIVar10;
        }
        pIVar10 = DAT_001f1a90;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
        iVar7 = InfoReader::getLeadingCore(pIVar10,1);
        if ((ulong)(((long)local_90 - (long)local_98 >> 4) * -0x5555555555555555) < 3) {
          local_bc = -1;
LAB_001dd6b8:
          local_c0 = -1;
          if (local_98 != local_90) {
LAB_001dd6c8:
            puVar5 = local_90;
            pVVar1 = param_2 + 0x28;
            puVar23 = local_98;
            do {
              pVVar21 = *(Value **)pVVar1;
              if (pVVar21 != (Value *)0x0) {
                iVar20 = *(int *)*puVar23;
                pVVar24 = pVVar1;
                pVVar16 = pVVar21;
                do {
                  if (iVar20 <= *(int *)(pVVar16 + 0x20)) {
                    pVVar24 = pVVar16;
                  }
                  pVVar16 = *(Value **)(pVVar16 + (ulong)(*(int *)(pVVar16 + 0x20) < iVar20) * 8);
                } while (pVVar16 != (Value *)0x0);
                if ((pVVar24 != pVVar1) && (*(int *)(pVVar24 + 0x20) <= iVar20)) {
                  local_b0 = (ulong *)0x0;
                  local_a8 = (ulong *)0x0;
                  local_a0 = (ulong *)0x0;
                  piVar19 = (int *)*puVar23;
                  iVar2 = (int)((ulong)(puVar23[4] - puVar23[3]) >> 3) + -1;
                  iVar20 = *piVar19;
                  pVVar24 = pVVar1;
                  do {
                    pVVar16 = pVVar21;
                    if (iVar20 < *(int *)(pVVar16 + 0x20)) {
                      pVVar21 = *(Value **)pVVar16;
                      pVVar24 = pVVar16;
                    }
                    else {
                      if (iVar20 <= *(int *)(pVVar16 + 0x20)) break;
                      pVVar24 = pVVar16 + 8;
                      pVVar21 = *(Value **)pVVar24;
                    }
                  } while (pVVar21 != (Value *)0x0);
                  p_Var22 = *(__tree_node_base **)pVVar24;
                  if (p_Var22 == (__tree_node_base *)0x0) {
                    p_Var22 = operator_new(0x40);
                    *(int *)(p_Var22 + 0x20) = *piVar19;
                    *(undefined8 *)(p_Var22 + 0x30) = 0;
                    *(undefined8 *)(p_Var22 + 0x38) = 0;
                    *(undefined8 *)(p_Var22 + 0x28) = 0;
                    *(undefined8 *)p_Var22 = 0;
                    *(undefined8 *)(p_Var22 + 8) = 0;
                    *(Value **)(p_Var22 + 0x10) = pVVar16;
                    *(__tree_node_base **)pVVar24 = p_Var22;
                    p_Var12 = p_Var22;
                    if (**(long **)(param_2 + 0x20) != 0) {
                      *(long *)(param_2 + 0x20) = **(long **)(param_2 + 0x20);
                      p_Var12 = *(__tree_node_base **)pVVar24;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (*(__tree_node_base **)(param_2 + 0x28),p_Var12);
                    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 1;
                  }
                  local_b0 = (ulong *)0x0;
                  local_a8 = (ulong *)0x0;
                  local_a0 = (ulong *)0x0;
                  uVar9 = *(long *)(p_Var22 + 0x30) - *(long *)(p_Var22 + 0x28);
                  if (uVar9 != 0) {
                    if ((long)uVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                      std::__vector_base_common<true>::__throw_length_error();
                    }
                    local_b0 = operator_new(uVar9);
                    local_a0 = local_b0 + ((long)uVar9 >> 3);
                    __n = *(long *)(p_Var22 + 0x30) - (long)*(void **)(p_Var22 + 0x28);
                    local_a8 = local_b0;
                    if (0 < (long)__n) {
                      memcpy(local_b0,*(void **)(p_Var22 + 0x28),__n);
                      local_a8 = (ulong *)((long)local_a8 + __n);
                    }
                  }
                  piVar19 = (int *)*puVar23;
                  iVar20 = *piVar19;
                  if (iVar20 == iVar6) {
                    iVar13 = *local_80;
                    iVar20 = local_80[1];
LAB_001dd88c:
                    if (iVar2 <= iVar20) {
                      iVar20 = iVar2;
                    }
                    if (iVar20 <= iVar13) {
                      iVar13 = iVar20;
                    }
                  }
                  else {
                    if (iVar20 == iVar7) {
                      iVar13 = local_80[2];
                      iVar20 = local_80[3];
                      goto LAB_001dd88c;
                    }
                    if (iVar20 == local_bc) {
                      iVar13 = local_80[4];
                      iVar20 = local_80[5];
                      goto LAB_001dd88c;
                    }
                    if (iVar20 == local_c0) {
                      iVar13 = local_80[6];
                      iVar20 = local_80[7];
                      goto LAB_001dd88c;
                    }
                    iVar20 = iVar2;
                    iVar13 = 0;
                  }
                  if (local_b0 != local_a8) {
                    uVar9 = (long)local_a8 + (-8 - (long)local_b0);
                    puVar14 = local_b0;
                    if (uVar9 < 0x38) {
LAB_001dd8fc:
                      do {
                        puVar15 = puVar14 + 1;
                        *(int *)puVar14 = iVar13;
                        *(int *)((long)puVar14 + 4) = iVar20;
                        puVar14 = puVar15;
                      } while (puVar15 != local_a8);
                    }
                    else {
                      uVar9 = (uVar9 >> 3) + 1;
                      uVar17 = uVar9 & 0x3ffffffffffffff8;
                      puVar14 = local_b0 + 4;
                      uVar18 = uVar17;
                      do {
                        *(int *)(puVar14 + -4) = iVar13;
                        *(int *)((long)puVar14 + -0x1c) = iVar20;
                        *(int *)(puVar14 + -3) = iVar13;
                        *(int *)((long)puVar14 + -0x14) = iVar20;
                        *(int *)(puVar14 + -2) = iVar13;
                        *(int *)((long)puVar14 + -0xc) = iVar20;
                        *(int *)(puVar14 + -1) = iVar13;
                        *(int *)((long)puVar14 + -4) = iVar20;
                        *(int *)puVar14 = iVar13;
                        *(int *)((long)puVar14 + 4) = iVar20;
                        *(int *)(puVar14 + 1) = iVar13;
                        *(int *)((long)puVar14 + 0xc) = iVar20;
                        *(int *)(puVar14 + 2) = iVar13;
                        *(int *)((long)puVar14 + 0x14) = iVar20;
                        *(int *)(puVar14 + 3) = iVar13;
                        *(int *)((long)puVar14 + 0x1c) = iVar20;
                        puVar14 = puVar14 + 8;
                        uVar18 = uVar18 - 8;
                      } while (uVar18 != 0);
                      puVar14 = local_b0 + uVar17;
                      if (uVar9 != uVar17) goto LAB_001dd8fc;
                    }
                    piVar19 = (int *)*puVar23;
                  }
                  pVVar21 = pVVar1;
                  pVVar24 = pVVar1;
                  if (*(Value **)pVVar1 == (Value *)0x0) {
LAB_001dd960:
                    p_Var22 = *(__tree_node_base **)pVVar21;
                  }
                  else {
                    pVVar16 = *(Value **)pVVar1;
                    do {
                      while (pVVar24 = pVVar16, *(int *)(pVVar24 + 0x20) <= *piVar19) {
                        if (*piVar19 <= *(int *)(pVVar24 + 0x20)) goto LAB_001dd960;
                        pVVar21 = pVVar24 + 8;
                        pVVar16 = *(Value **)pVVar21;
                        if (*(Value **)pVVar21 == (Value *)0x0) goto LAB_001dd960;
                      }
                      pVVar21 = pVVar24;
                      pVVar16 = *(Value **)pVVar24;
                    } while (*(Value **)pVVar24 != (Value *)0x0);
                    p_Var22 = *(__tree_node_base **)pVVar24;
                  }
                  if (p_Var22 == (__tree_node_base *)0x0) {
                    p_Var22 = operator_new(0x40);
                    *(int *)(p_Var22 + 0x20) = *piVar19;
                    *(undefined8 *)(p_Var22 + 0x30) = 0;
                    *(undefined8 *)(p_Var22 + 0x38) = 0;
                    *(undefined8 *)(p_Var22 + 0x28) = 0;
                    *(undefined8 *)p_Var22 = 0;
                    *(undefined8 *)(p_Var22 + 8) = 0;
                    *(Value **)(p_Var22 + 0x10) = pVVar24;
                    *(__tree_node_base **)pVVar21 = p_Var22;
                    p_Var12 = p_Var22;
                    if (**(long **)(param_2 + 0x20) != 0) {
                      *(long *)(param_2 + 0x20) = **(long **)(param_2 + 0x20);
                      p_Var12 = *(__tree_node_base **)pVVar21;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (*(__tree_node_base **)(param_2 + 0x28),p_Var12);
                    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 1;
                  }
                  if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var22 + 0x28) !=
                      (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_b0) {
                    std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                              ((vector<unsigned_long,std::allocator<unsigned_long>> *)
                               (p_Var22 + 0x28),local_b0,local_a8);
                  }
                  if (local_b0 != (ulong *)0x0) {
                    local_a8 = local_b0;
                    operator_delete(local_b0);
                  }
                }
              }
              puVar23 = puVar23 + 6;
            } while (puVar23 != puVar5);
          }
        }
        else {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
          if (DAT_001f1a90 == (InfoReader *)0x0) {
            pIVar10 = operator_new(0x130);
            InfoReader::InfoReader(pIVar10);
            DAT_001f1a90 = pIVar10;
          }
          pIVar10 = DAT_001f1a90;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
          local_bc = InfoReader::getLeadingCore(pIVar10,3);
          if ((ulong)(((long)local_90 - (long)local_98 >> 4) * -0x5555555555555555) < 4)
          goto LAB_001dd6b8;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
          if (DAT_001f1a90 == (InfoReader *)0x0) {
            pIVar10 = operator_new(0x130);
            InfoReader::InfoReader(pIVar10);
            DAT_001f1a90 = pIVar10;
          }
          pIVar10 = DAT_001f1a90;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
          local_c0 = InfoReader::getLeadingCore(pIVar10,2);
          if (local_98 != local_90) goto LAB_001dd6c8;
        }
        if (0 < DAT_001f0800) {
          FStabModel::toJsonString();
          puVar14 = (ulong *)((ulong)&local_b0 | 1);
          if (((ulong)local_b0 & 1) != 0) {
            puVar14 = local_a0;
          }
          __android_log_print(3,"gameoptHal","CpuCtrlPanelStrategy: update fstab model: %s",puVar14)
          ;
          if (((ulong)local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
        puVar23 = local_98;
        puVar5 = local_90;
        if (local_98 != (undefined8 *)0x0) {
          while (puVar4 = puVar5, puVar4 != puVar23) {
            pvVar11 = (void *)puVar4[-3];
            if (pvVar11 != (void *)0x0) {
              puVar4[-2] = pvVar11;
              operator_delete(pvVar11);
            }
            pvVar11 = (void *)puVar4[-6];
            puVar5 = puVar4 + -6;
            if (pvVar11 != (void *)0x0) {
              puVar4[-5] = pvVar11;
              operator_delete(pvVar11);
            }
          }
          local_90 = puVar23;
          operator_delete(local_98);
        }
      }
      if (local_80 != (int *)0x0) {
        local_78 = local_80;
        operator_delete(local_80);
      }
      goto LAB_001dd448;
    }
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","updateModel FStabModel cpu ctrl clse or high temp");
  }
LAB_001dd448:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

