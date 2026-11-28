
/* WARNING: Type propagation algorithm not settling */
/* TaskManager::getPipelineList(std::map<int, int, std::less<int>, std::allocator<std::pair<int
   const, int> > >&) */

ulong __thiscall TaskManager::getPipelineList(TaskManager *this,map *param_1)

{
  string *psVar1;
  void *pvVar2;
  TaskManager *pTVar3;
  undefined4 uVar4;
  byte bVar5;
  long lVar6;
  size_t sVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  map *pmVar11;
  uint uVar12;
  int iVar13;
  GameInfoCenter *pGVar14;
  string *psVar15;
  void *pvVar16;
  TaskManager *pTVar17;
  ulong uVar18;
  TaskManager *pTVar19;
  long *plVar20;
  ulong uVar21;
  byte *pbVar22;
  ulong uVar23;
  long lVar24;
  __tree_node_base *p_Var25;
  long *plVar26;
  long *plVar27;
  map *pmVar28;
  undefined4 *puVar29;
  int iVar30;
  ulong uVar31;
  int *piVar32;
  undefined8 *puVar33;
  TaskManager *pTVar34;
  string *psVar35;
  __tree_node_base *p_Var36;
  byte *pbVar37;
  __tree_node_base *p_Var38;
  map *pmVar39;
  byte *pbVar40;
  map *pmVar41;
  string *psVar42;
  void *pvVar43;
  __tree_node_base *local_98;
  __tree_node_base *local_90;
  ulong local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*(long *)(this + 0x1f0) != 0) && (*(long *)(*(long *)(this + 0x1f0) + 0x58) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar14 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar14);
      DAT_001f0ad8 = pGVar14;
    }
    pGVar14 = DAT_001f0ad8;
    uVar12 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    if (pGVar14[0x69] != (GameInfoCenter)0x0) {
      local_80 = (undefined8 *)0x0;
      local_78 = (undefined8 *)0x0;
      local_70 = 0;
      getTaskLoad((TaskManager *)(ulong)uVar12,(vector *)&local_80);
      plVar27 = *(long **)(*(long *)(this + 0x1f0) + 0x48);
      if (plVar27 == (long *)(*(long *)(this + 0x1f0) + 0x50)) {
        uVar21 = 0;
LAB_0013e540:
        uVar23 = *(ulong *)(param_1 + 0x10);
        if (uVar23 != uVar21) goto LAB_0013e54c;
      }
      else {
        iVar30 = 0;
        pmVar28 = param_1 + 8;
        bVar8 = true;
        do {
          uVar23 = plVar27[8] - plVar27[7];
          uVar21 = (long)(uVar23 * 0x40000000) >> 0x20;
          local_90 = (__tree_node_base *)0x0;
          local_88 = 0;
          local_98 = (__tree_node_base *)&local_90;
          if ((uVar23 & 0x3ffffffff) == 0) {
LAB_0013df80:
            uVar31 = local_88;
            if (local_88 < uVar21) {
LAB_0013df88:
              piVar32 = *(int **)(this + 0x148);
              uVar31 = local_88;
              do {
                if (piVar32 == *(int **)(this + 0x150)) break;
                if ((*(byte *)(piVar32 + 2) & 1) == 0) {
                  pvVar43 = (void *)((long)piVar32 + 9);
                  uVar18 = (ulong)(*(byte *)(piVar32 + 2) >> 1);
                }
                else {
                  uVar18 = *(ulong *)(piVar32 + 4);
                  pvVar43 = *(void **)(piVar32 + 6);
                }
                pbVar37 = (byte *)((long)plVar27 + 0x21);
                sVar7 = (ulong)(*(byte *)(plVar27 + 4) >> 1);
                if ((*(byte *)(plVar27 + 4) & 1) != 0) {
                  pbVar37 = (byte *)plVar27[6];
                  sVar7 = plVar27[5];
                }
                if (sVar7 == 0) {
LAB_0013e060:
                  p_Var38 = (__tree_node_base *)&local_90;
                  p_Var36 = (__tree_node_base *)&local_90;
                  if (local_90 == (__tree_node_base *)0x0) {
LAB_0013e0b4:
                    lVar24 = *(long *)p_Var36;
                  }
                  else {
                    p_Var25 = local_90;
                    do {
                      while (p_Var38 = p_Var25, *(int *)(p_Var38 + 0x1c) <= *piVar32) {
                        if (*piVar32 <= *(int *)(p_Var38 + 0x1c)) goto LAB_0013e0b4;
                        p_Var36 = p_Var38 + 8;
                        p_Var25 = *(__tree_node_base **)p_Var36;
                        if (*(__tree_node_base **)p_Var36 == (__tree_node_base *)0x0)
                        goto LAB_0013e0b4;
                      }
                      p_Var25 = *(__tree_node_base **)p_Var38;
                      p_Var36 = p_Var38;
                    } while (*(__tree_node_base **)p_Var38 != (__tree_node_base *)0x0);
                    lVar24 = *(long *)p_Var38;
                  }
                  if (lVar24 == 0) {
                    p_Var25 = operator_new(0x20);
                    *(int *)(p_Var25 + 0x1c) = *piVar32;
                    *(undefined8 *)p_Var25 = 0;
                    *(undefined8 *)(p_Var25 + 8) = 0;
                    *(__tree_node_base **)(p_Var25 + 0x10) = p_Var38;
                    *(__tree_node_base **)p_Var36 = p_Var25;
                    if (*(__tree_node_base **)local_98 != (__tree_node_base *)0x0) {
                      p_Var25 = *(__tree_node_base **)p_Var36;
                      local_98 = *(__tree_node_base **)local_98;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (local_90,p_Var25);
                    uVar31 = local_88 + 1;
                    local_88 = uVar31;
                  }
                }
                else if ((long)sVar7 <= (long)uVar18) {
                  pvVar2 = (void *)((long)pvVar43 + uVar18);
                  bVar5 = *pbVar37;
                  pvVar16 = pvVar43;
                  do {
                    if ((0xfffffffffffffffe < uVar18 - sVar7) ||
                       (pvVar16 = memchr(pvVar16,(uint)bVar5,(uVar18 - sVar7) + 1),
                       pvVar16 == (void *)0x0)) break;
                    iVar13 = memcmp(pvVar16,pbVar37,sVar7);
                    if (iVar13 == 0) {
                      if ((pvVar16 != pvVar2) && (pvVar16 == pvVar43)) goto LAB_0013e060;
                      break;
                    }
                    pvVar16 = (void *)((long)pvVar16 + 1);
                    uVar18 = (long)pvVar2 - (long)pvVar16;
                  } while ((long)sVar7 <= (long)uVar18);
                }
                piVar32 = piVar32 + 10;
              } while (uVar31 < uVar21);
            }
          }
          else {
            if (local_78 != local_80) {
              uVar31 = 0;
              do {
                psVar35 = (string *)local_80[uVar31 * 3];
                if (((byte)psVar35[0x18] & 1) == 0) {
                  psVar42 = psVar35 + 0x19;
                  uVar18 = (ulong)((byte)psVar35[0x18] >> 1);
                }
                else {
                  uVar18 = *(ulong *)(psVar35 + 0x20);
                  psVar42 = *(string **)(psVar35 + 0x28);
                }
                pbVar37 = (byte *)((long)plVar27 + 0x21);
                sVar7 = (ulong)(*(byte *)(plVar27 + 4) >> 1);
                if ((*(byte *)(plVar27 + 4) & 1) != 0) {
                  pbVar37 = (byte *)plVar27[6];
                  sVar7 = plVar27[5];
                }
                if (sVar7 == 0) {
LAB_0013de5c:
                  uVar18 = GPA::isNumeric(psVar35);
                  if ((uVar18 & 1) != 0) {
                    pbVar37 = (byte *)local_80[uVar31 * 3];
                    if ((*pbVar37 & 1) == 0) {
                      pbVar37 = pbVar37 + 1;
                    }
                    else {
                      pbVar37 = *(byte **)(pbVar37 + 0x10);
                    }
                    iVar13 = atoi((char *)pbVar37);
                    p_Var38 = (__tree_node_base *)&local_90;
                    p_Var36 = (__tree_node_base *)&local_90;
                    p_Var25 = local_90;
                    while (p_Var25 != (__tree_node_base *)0x0) {
                      while (p_Var36 = p_Var25, iVar13 < *(int *)(p_Var36 + 0x1c)) {
                        p_Var38 = p_Var36;
                        p_Var25 = *(__tree_node_base **)p_Var36;
                        if (*(__tree_node_base **)p_Var36 == (__tree_node_base *)0x0) {
                          lVar24 = *(long *)p_Var36;
                          goto joined_r0x0013df24;
                        }
                      }
                      if (iVar13 <= *(int *)(p_Var36 + 0x1c)) break;
                      p_Var38 = p_Var36 + 8;
                      p_Var25 = *(__tree_node_base **)p_Var38;
                    }
                    lVar24 = *(long *)p_Var38;
joined_r0x0013df24:
                    if (lVar24 == 0) {
                      p_Var25 = operator_new(0x20);
                      *(int *)(p_Var25 + 0x1c) = iVar13;
                      *(undefined8 *)p_Var25 = 0;
                      *(undefined8 *)(p_Var25 + 8) = 0;
                      *(__tree_node_base **)(p_Var25 + 0x10) = p_Var36;
                      *(__tree_node_base **)p_Var38 = p_Var25;
                      if (*(__tree_node_base **)local_98 != (__tree_node_base *)0x0) {
                        p_Var25 = *(__tree_node_base **)p_Var38;
                        local_98 = *(__tree_node_base **)local_98;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                (local_90,p_Var25);
                      local_88 = local_88 + 1;
                    }
                  }
                }
                else if ((long)sVar7 <= (long)uVar18) {
                  psVar1 = psVar42 + uVar18;
                  bVar5 = *pbVar37;
                  psVar15 = psVar42;
                  do {
                    if ((0xfffffffffffffffe < uVar18 - sVar7) ||
                       (psVar15 = memchr(psVar15,(uint)bVar5,(uVar18 - sVar7) + 1),
                       psVar15 == (string *)0x0)) break;
                    iVar13 = memcmp(psVar15,pbVar37,sVar7);
                    if (iVar13 == 0) {
                      if ((psVar15 != psVar1) && (psVar15 == psVar42)) goto LAB_0013de5c;
                      break;
                    }
                    psVar15 = psVar15 + 1;
                    uVar18 = (long)psVar1 - (long)psVar15;
                  } while ((long)sVar7 <= (long)uVar18);
                }
              } while ((local_88 < uVar21) &&
                      (uVar18 = ((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555,
                      uVar31 = uVar31 + 1, uVar31 <= uVar18 && uVar18 - uVar31 != 0));
              goto LAB_0013df80;
            }
            uVar31 = 0;
            if (uVar21 != 0) goto LAB_0013df88;
          }
          if ((*(TaskManager **)(this + 0x118) != this + 0x120) && (uVar31 < uVar21)) {
            pTVar34 = *(TaskManager **)(this + 0x118);
            do {
              if (((byte)pTVar34[0x28] & 1) == 0) {
                pTVar19 = pTVar34 + 0x29;
                uVar18 = (ulong)((byte)pTVar34[0x28] >> 1);
              }
              else {
                uVar18 = *(ulong *)(pTVar34 + 0x30);
                pTVar19 = *(TaskManager **)(pTVar34 + 0x38);
              }
              pbVar37 = (byte *)((long)plVar27 + 0x21);
              sVar7 = (ulong)(*(byte *)(plVar27 + 4) >> 1);
              if ((*(byte *)(plVar27 + 4) & 1) != 0) {
                pbVar37 = (byte *)plVar27[6];
                sVar7 = plVar27[5];
              }
              if (sVar7 == 0) {
LAB_0013e210:
                p_Var38 = (__tree_node_base *)&local_90;
                p_Var36 = (__tree_node_base *)&local_90;
                if (local_90 == (__tree_node_base *)0x0) {
LAB_0013e264:
                  p_Var25 = *(__tree_node_base **)p_Var36;
                }
                else {
                  p_Var25 = local_90;
                  do {
                    while (p_Var38 = p_Var25, *(int *)(p_Var38 + 0x1c) <= *(int *)(pTVar34 + 0x20))
                    {
                      if (*(int *)(pTVar34 + 0x20) <= *(int *)(p_Var38 + 0x1c)) goto LAB_0013e264;
                      p_Var36 = p_Var38 + 8;
                      p_Var25 = *(__tree_node_base **)p_Var36;
                      if (*(__tree_node_base **)p_Var36 == (__tree_node_base *)0x0)
                      goto LAB_0013e264;
                    }
                    p_Var25 = *(__tree_node_base **)p_Var38;
                    p_Var36 = p_Var38;
                  } while (*(__tree_node_base **)p_Var38 != (__tree_node_base *)0x0);
                  p_Var25 = *(__tree_node_base **)p_Var38;
                }
                if (p_Var25 == (__tree_node_base *)0x0) {
                  p_Var25 = operator_new(0x20);
                  *(undefined4 *)(p_Var25 + 0x1c) = *(undefined4 *)(pTVar34 + 0x20);
                  *(undefined8 *)p_Var25 = 0;
                  *(undefined8 *)(p_Var25 + 8) = 0;
                  *(__tree_node_base **)(p_Var25 + 0x10) = p_Var38;
                  *(__tree_node_base **)p_Var36 = p_Var25;
                  if (*(__tree_node_base **)local_98 != (__tree_node_base *)0x0) {
                    p_Var25 = *(__tree_node_base **)p_Var36;
                    local_98 = *(__tree_node_base **)local_98;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_90,p_Var25);
                  uVar31 = local_88 + 1;
                  pTVar19 = *(TaskManager **)(pTVar34 + 8);
                  local_88 = uVar31;
                }
                else {
LAB_0013e26c:
                  pTVar19 = *(TaskManager **)(pTVar34 + 8);
                }
                if (pTVar19 != (TaskManager *)0x0) goto LAB_0013e274;
LAB_0013e2e4:
                pTVar19 = pTVar34 + 0x10;
                pTVar17 = *(TaskManager **)pTVar19;
                if (*(TaskManager **)pTVar17 != pTVar34) {
                  do {
                    lVar24 = *(long *)pTVar19;
                    pTVar19 = (TaskManager *)(lVar24 + 0x10);
                    pTVar17 = *(TaskManager **)pTVar19;
                  } while (*(long *)pTVar17 != lVar24);
                }
              }
              else {
                if ((long)uVar18 < (long)sVar7) goto LAB_0013e26c;
                pTVar3 = pTVar19 + uVar18;
                bVar5 = *pbVar37;
                pTVar17 = pTVar19;
                do {
                  if ((0xfffffffffffffffe < uVar18 - sVar7) ||
                     (pTVar17 = memchr(pTVar17,(uint)bVar5,(uVar18 - sVar7) + 1),
                     pTVar17 == (TaskManager *)0x0)) break;
                  iVar13 = memcmp(pTVar17,pbVar37,sVar7);
                  if (iVar13 == 0) {
                    if (pTVar17 != pTVar3) {
                      if (pTVar17 != pTVar19) goto LAB_0013e26c;
                      goto LAB_0013e210;
                    }
                    pTVar19 = *(TaskManager **)(pTVar34 + 8);
                    goto joined_r0x0013e31c;
                  }
                  pTVar17 = pTVar17 + 1;
                  uVar18 = (long)pTVar3 - (long)pTVar17;
                } while ((long)sVar7 <= (long)uVar18);
                pTVar19 = *(TaskManager **)(pTVar34 + 8);
joined_r0x0013e31c:
                if (pTVar19 == (TaskManager *)0x0) goto LAB_0013e2e4;
LAB_0013e274:
                do {
                  pTVar17 = pTVar19;
                  pTVar19 = *(TaskManager **)pTVar17;
                } while (*(TaskManager **)pTVar17 != (TaskManager *)0x0);
              }
              pTVar34 = pTVar17;
            } while (pTVar17 != this + 0x120 && uVar31 < uVar21);
          }
          if (uVar31 == 0) {
            if (-1 < DAT_001f0800) {
              if ((*(byte *)(plVar27 + 4) & 1) == 0) {
                lVar24 = (long)plVar27 + 0x21;
              }
              else {
                lVar24 = plVar27[6];
              }
              __android_log_print(4,"gameoptHal->TaskManager","pipeline task %s not find",lVar24);
            }
            bVar8 = false;
          }
          else if (local_98 != (__tree_node_base *)&local_90) {
            puVar29 = (undefined4 *)plVar27[7];
            p_Var38 = local_98;
            do {
              if (puVar29 == (undefined4 *)plVar27[8]) break;
              uVar4 = *puVar29;
              pmVar39 = pmVar28;
              pmVar41 = pmVar28;
              if (*(map **)pmVar28 == (map *)0x0) {
LAB_0013e3b0:
                p_Var36 = *(__tree_node_base **)pmVar41;
              }
              else {
                pmVar11 = *(map **)pmVar28;
                do {
                  while (pmVar39 = pmVar11, *(int *)(pmVar39 + 0x1c) <= *(int *)(p_Var38 + 0x1c)) {
                    if (*(int *)(p_Var38 + 0x1c) <= *(int *)(pmVar39 + 0x1c)) goto LAB_0013e3b0;
                    pmVar41 = pmVar39 + 8;
                    pmVar11 = *(map **)pmVar41;
                    if (*(map **)pmVar41 == (map *)0x0) goto LAB_0013e3b0;
                  }
                  pmVar11 = *(map **)pmVar39;
                  pmVar41 = pmVar39;
                } while (*(map **)pmVar39 != (map *)0x0);
                p_Var36 = *(__tree_node_base **)pmVar39;
              }
              if (p_Var36 == (__tree_node_base *)0x0) {
                p_Var36 = operator_new(0x28);
                *(undefined4 *)(p_Var36 + 0x1c) = *(undefined4 *)(p_Var38 + 0x1c);
                *(undefined4 *)(p_Var36 + 0x20) = 0;
                *(undefined8 *)p_Var36 = 0;
                *(undefined8 *)(p_Var36 + 8) = 0;
                *(map **)(p_Var36 + 0x10) = pmVar39;
                *(__tree_node_base **)pmVar41 = p_Var36;
                p_Var25 = p_Var36;
                if (**(long **)param_1 != 0) {
                  *(long *)param_1 = **(long **)param_1;
                  p_Var25 = *(__tree_node_base **)pmVar41;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                          (*(__tree_node_base **)(param_1 + 8),p_Var25);
                *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
              }
              *(undefined4 *)(p_Var36 + 0x20) = uVar4;
              p_Var36 = *(__tree_node_base **)(p_Var38 + 8);
              if (*(__tree_node_base **)(p_Var38 + 8) == (__tree_node_base *)0x0) {
                p_Var36 = p_Var38 + 0x10;
                p_Var25 = *(__tree_node_base **)p_Var36;
                if (*(__tree_node_base **)p_Var25 != p_Var38) {
                  do {
                    lVar24 = *(long *)p_Var36;
                    p_Var36 = (__tree_node_base *)(lVar24 + 0x10);
                    p_Var25 = *(__tree_node_base **)p_Var36;
                  } while (*(long *)p_Var25 != lVar24);
                }
              }
              else {
                do {
                  p_Var25 = p_Var36;
                  p_Var36 = *(__tree_node_base **)p_Var25;
                } while (*(__tree_node_base **)p_Var25 != (__tree_node_base *)0x0);
              }
              puVar29 = puVar29 + 1;
              p_Var38 = p_Var25;
            } while (p_Var25 != (__tree_node_base *)&local_90);
          }
          iVar30 = iVar30 + (int)(uVar23 >> 2);
          std::__tree<int,std::less<int>,std::allocator<int>>::destroy
                    ((__tree<int,std::less<int>,std::allocator<int>> *)&local_98,
                     (__tree_node *)local_90);
          if (uVar31 == 0) break;
          plVar20 = (long *)plVar27[1];
          if ((long *)plVar27[1] == (long *)0x0) {
            plVar20 = plVar27 + 2;
            plVar26 = (long *)*plVar20;
            if ((long *)*plVar26 != plVar27) {
              do {
                lVar24 = *plVar20;
                plVar20 = (long *)(lVar24 + 0x10);
                plVar26 = (long *)*plVar20;
              } while (*plVar26 != lVar24);
            }
          }
          else {
            do {
              plVar26 = plVar20;
              plVar20 = (long *)*plVar26;
            } while ((long *)*plVar26 != (long *)0x0);
          }
          plVar27 = plVar26;
        } while (plVar26 != (long *)(*(long *)(this + 0x1f0) + 0x50));
        if (bVar8) {
          uVar21 = (ulong)iVar30;
          goto LAB_0013e540;
        }
LAB_0013e54c:
        pmVar28 = param_1 + 8;
        std::
        __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
        ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                   *)param_1,*(__tree_node **)pmVar28);
        uVar23 = 0;
        *(map **)param_1 = pmVar28;
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)pmVar28 = 0;
      }
      puVar10 = local_80;
      puVar33 = local_78;
      if (local_80 != (undefined8 *)0x0) {
        while (puVar9 = puVar33, puVar9 != puVar10) {
          puVar33 = puVar9 + -3;
          pbVar37 = (byte *)*puVar33;
          if (pbVar37 != (byte *)0x0) {
            pbVar22 = (byte *)puVar9[-2];
            pbVar40 = pbVar37;
            if (pbVar22 != pbVar37) {
              do {
                pbVar40 = pbVar22 + -0x18;
                if ((*pbVar40 & 1) != 0) {
                  operator_delete(*(void **)(pbVar22 + -8));
                }
                pbVar22 = pbVar40;
              } while (pbVar37 != pbVar40);
              pbVar40 = (byte *)*puVar33;
            }
            puVar9[-2] = pbVar37;
            operator_delete(pbVar40);
          }
        }
        local_78 = puVar10;
        operator_delete(local_80);
      }
      goto LAB_0013dd20;
    }
  }
  uVar23 = 0;
LAB_0013dd20:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar23 & 0xffffffff;
}

