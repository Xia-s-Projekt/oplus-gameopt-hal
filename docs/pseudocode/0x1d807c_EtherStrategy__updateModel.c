
/* EtherStrategy::updateModel(FStabModel&, Json::Value const&) */

void EtherStrategy::updateModel(FStabModel *param_1,Value *param_2)

{
  Value *pVVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  SceneCenter *pSVar9;
  InfoReader *this;
  void *pvVar10;
  __tree_node_base *p_Var11;
  ulong *puVar12;
  ulong *puVar13;
  Value *pVVar14;
  ulong uVar15;
  ulong uVar16;
  __tree_node_base *p_Var17;
  ulong uVar18;
  undefined8 *puVar19;
  int *piVar20;
  Value *pVVar21;
  Value *pVVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
  if (DAT_001f0e20 == (SceneCenter *)0x0) {
    pSVar9 = operator_new(0x1f0);
    SceneCenter::SceneCenter(pSVar9);
    DAT_001f0e20 = pSVar9;
  }
  pSVar9 = DAT_001f0e20;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
  iVar8 = SceneCenter::getSceneState(pSVar9,4);
  if (0 < iVar8) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0df8);
    if (DAT_001f0e20 == (SceneCenter *)0x0) {
      pSVar9 = operator_new(0x1f0);
      SceneCenter::SceneCenter(pSVar9);
      DAT_001f0e20 = pSVar9;
    }
    pSVar9 = DAT_001f0e20;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0df8);
    iVar8 = SceneCenter::getEtherParam(pSVar9,6);
    if (iVar8 != 0) {
      local_90 = (undefined8 *)0x0;
      local_88 = (undefined8 *)0x0;
      local_80 = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        this = operator_new(0x130);
        InfoReader::InfoReader(this);
        DAT_001f1a90 = this;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      InfoReader::getCpuStructureOrigin();
      puVar7 = local_88;
      if (local_90 != local_88) {
        pVVar1 = param_2 + 0x28;
        puVar19 = local_90;
        do {
          pVVar21 = *(Value **)pVVar1;
          if (pVVar21 != (Value *)0x0) {
            iVar3 = *(int *)*puVar19;
            pVVar22 = pVVar1;
            pVVar14 = pVVar21;
            do {
              if (iVar3 <= *(int *)(pVVar14 + 0x20)) {
                pVVar22 = pVVar14;
              }
              pVVar14 = *(Value **)(pVVar14 + (ulong)(*(int *)(pVVar14 + 0x20) < iVar3) * 8);
            } while (pVVar14 != (Value *)0x0);
            if ((pVVar22 != pVVar1) && (*(int *)(pVVar22 + 0x20) <= iVar3)) {
              local_a8 = (ulong *)0x0;
              local_a0 = (ulong *)0x0;
              local_98 = (ulong *)0x0;
              piVar20 = (int *)*puVar19;
              iVar4 = (int)((ulong)(puVar19[4] - puVar19[3]) >> 3) + -1;
              iVar3 = *piVar20;
              pVVar22 = pVVar1;
              do {
                pVVar14 = pVVar21;
                if (iVar3 < *(int *)(pVVar14 + 0x20)) {
                  pVVar21 = *(Value **)pVVar14;
                  pVVar22 = pVVar14;
                }
                else {
                  if (iVar3 <= *(int *)(pVVar14 + 0x20)) break;
                  pVVar22 = pVVar14 + 8;
                  pVVar21 = *(Value **)pVVar22;
                }
              } while (pVVar21 != (Value *)0x0);
              p_Var17 = *(__tree_node_base **)pVVar22;
              if (p_Var17 == (__tree_node_base *)0x0) {
                p_Var17 = operator_new(0x40);
                *(int *)(p_Var17 + 0x20) = *piVar20;
                *(undefined8 *)(p_Var17 + 0x30) = 0;
                *(undefined8 *)(p_Var17 + 0x38) = 0;
                *(undefined8 *)(p_Var17 + 0x28) = 0;
                *(undefined8 *)p_Var17 = 0;
                *(undefined8 *)(p_Var17 + 8) = 0;
                *(Value **)(p_Var17 + 0x10) = pVVar14;
                *(__tree_node_base **)pVVar22 = p_Var17;
                p_Var11 = p_Var17;
                if (**(long **)(param_2 + 0x20) != 0) {
                  *(long *)(param_2 + 0x20) = **(long **)(param_2 + 0x20);
                  p_Var11 = *(__tree_node_base **)pVVar22;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(param_2 + 0x28),p_Var11);
                *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 1;
              }
              local_a8 = (ulong *)0x0;
              local_a0 = (ulong *)0x0;
              local_98 = (ulong *)0x0;
              uVar18 = *(long *)(p_Var17 + 0x30) - *(long *)(p_Var17 + 0x28);
              puVar2 = local_a0;
              if (uVar18 != 0) {
                if ((long)uVar18 < 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                local_a8 = operator_new(uVar18);
                local_98 = local_a8 + ((long)uVar18 >> 3);
                uVar18 = *(long *)(p_Var17 + 0x30) - (long)*(void **)(p_Var17 + 0x28);
                puVar2 = local_a8;
                if (0 < (long)uVar18) {
                  local_a0 = local_a8;
                  memcpy(local_a8,*(void **)(p_Var17 + 0x28),uVar18);
                  puVar2 = (ulong *)((long)local_a0 + uVar18);
                  if (local_a8 != puVar2) {
                    uVar18 = (long)local_a0 + ((uVar18 & 0xfffffffffffffff8) - (long)local_a8) + -8
                             >> 3;
                    puVar12 = local_a8;
                    if (uVar18 != 0) {
                      uVar18 = uVar18 + 1;
                      uVar15 = uVar18 & 0x3ffffffffffffffe;
                      uVar16 = uVar15;
                      do {
                        uVar26 = CONCAT44((int)puVar12[1],(int)*puVar12);
                        uVar23 = CONCAT44(*(int *)((long)puVar12 + 0xc),*(int *)((long)puVar12 + 4))
                        ;
                        uVar26 = uVar26 ^ (uVar26 ^ CONCAT44(iVar4,iVar4)) &
                                          CONCAT44(-(uint)((int)puVar12[1] < 0),
                                                   -(uint)((int)*puVar12 < 0));
                        uVar23 = uVar23 ^ (uVar23 ^ CONCAT44(iVar4,iVar4)) &
                                          CONCAT44(-(uint)(*(int *)((long)puVar12 + 0xc) < 0),
                                                   -(uint)(*(int *)((long)puVar12 + 4) < 0));
                        uVar25 = NEON_smin(CONCAT44(iVar4,iVar4),
                                           CONCAT44((int)(uVar26 >> 0x20) + iVar8,
                                                    (int)uVar26 + iVar8),4);
                        uVar24 = NEON_smin(CONCAT44(iVar4,iVar4),
                                           CONCAT44((int)(uVar23 >> 0x20) + iVar8,
                                                    (int)uVar23 + iVar8),4);
                        uVar25 = NEON_smax(uVar25,0,4);
                        uVar24 = NEON_smax(uVar24,0,4);
                        *(int *)puVar12 = (int)uVar25;
                        *(int *)((long)puVar12 + 4) = (int)uVar24;
                        *(int *)(puVar12 + 1) = (int)((ulong)uVar25 >> 0x20);
                        *(int *)((long)puVar12 + 0xc) = (int)((ulong)uVar24 >> 0x20);
                        puVar12 = puVar12 + 2;
                        uVar16 = uVar16 - 2;
                      } while (uVar16 != 0);
                      puVar12 = local_a8 + uVar15;
                      if (uVar18 == uVar15) goto LAB_001d83b0;
                    }
                    do {
                      uVar18 = *puVar12;
                      uVar18 = uVar18 ^ (uVar18 ^ CONCAT44(iVar4,iVar4)) &
                                        CONCAT44(-(uint)((long)uVar18 < 0),-(uint)((int)uVar18 < 0))
                      ;
                      uVar24 = NEON_smin(CONCAT44(iVar4,iVar4),
                                         CONCAT44((int)(uVar18 >> 0x20) + iVar8,(int)uVar18 + iVar8)
                                         ,4);
                      uVar18 = NEON_smax(uVar24,0,4);
                      puVar13 = puVar12 + 1;
                      *puVar12 = uVar18;
                      puVar12 = puVar13;
                    } while (puVar2 != puVar13);
                  }
                }
              }
LAB_001d83b0:
              local_a0 = puVar2;
              piVar20 = (int *)*puVar19;
              pVVar21 = pVVar1;
              pVVar22 = pVVar1;
              if (*(Value **)pVVar1 == (Value *)0x0) {
LAB_001d8408:
                p_Var17 = *(__tree_node_base **)pVVar22;
              }
              else {
                iVar3 = *piVar20;
                pVVar14 = *(Value **)pVVar1;
                do {
                  while (pVVar21 = pVVar14, *(int *)(pVVar21 + 0x20) <= iVar3) {
                    if (iVar3 <= *(int *)(pVVar21 + 0x20)) goto LAB_001d8408;
                    pVVar22 = pVVar21 + 8;
                    pVVar14 = *(Value **)pVVar22;
                    if (*(Value **)pVVar22 == (Value *)0x0) goto LAB_001d8408;
                  }
                  pVVar14 = *(Value **)pVVar21;
                  pVVar22 = pVVar21;
                } while (*(Value **)pVVar21 != (Value *)0x0);
                p_Var17 = *(__tree_node_base **)pVVar21;
              }
              if (p_Var17 == (__tree_node_base *)0x0) {
                p_Var17 = operator_new(0x40);
                *(int *)(p_Var17 + 0x20) = *piVar20;
                *(undefined8 *)(p_Var17 + 0x30) = 0;
                *(undefined8 *)(p_Var17 + 0x38) = 0;
                *(undefined8 *)(p_Var17 + 0x28) = 0;
                *(undefined8 *)p_Var17 = 0;
                *(undefined8 *)(p_Var17 + 8) = 0;
                *(Value **)(p_Var17 + 0x10) = pVVar21;
                *(__tree_node_base **)pVVar22 = p_Var17;
                p_Var11 = p_Var17;
                if (**(long **)(param_2 + 0x20) != 0) {
                  *(long *)(param_2 + 0x20) = **(long **)(param_2 + 0x20);
                  p_Var11 = *(__tree_node_base **)pVVar22;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(param_2 + 0x28),p_Var11);
                *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 1;
              }
              if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var17 + 0x28) !=
                  (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_a8) {
                std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                          ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var17 + 0x28),
                           local_a8,local_a0);
              }
              if (local_a8 != (ulong *)0x0) {
                local_a0 = local_a8;
                operator_delete(local_a8);
              }
            }
          }
          puVar19 = puVar19 + 6;
        } while (puVar19 != puVar7);
      }
      if (0 < DAT_001f0800) {
        FStabModel::toJsonString();
        puVar2 = (ulong *)((ulong)&local_a8 | 1);
        if (((ulong)local_a8 & 1) != 0) {
          puVar2 = local_98;
        }
        __android_log_print(3,"gameoptHal","EtherStrategy: update fstab model: %s",puVar2);
        if (((ulong)local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
      }
      puVar7 = local_90;
      puVar19 = local_88;
      if (local_90 != (undefined8 *)0x0) {
        while (puVar6 = puVar19, puVar6 != puVar7) {
          pvVar10 = (void *)puVar6[-3];
          if (pvVar10 != (void *)0x0) {
            puVar6[-2] = pvVar10;
            operator_delete(pvVar10);
          }
          pvVar10 = (void *)puVar6[-6];
          puVar19 = puVar6 + -6;
          if (pvVar10 != (void *)0x0) {
            puVar6[-5] = pvVar10;
            operator_delete(pvVar10);
          }
        }
        local_88 = puVar7;
        operator_delete(local_90);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

