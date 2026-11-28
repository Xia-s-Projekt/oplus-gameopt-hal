
/* FastDecision::init(std::shared_ptr<SysRecorder>&) */

uint __thiscall FastDecision::init(FastDecision *this,shared_ptr *param_1)

{
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var1;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var2;
  FastDecision *pFVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  undefined8 uVar8;
  GameoptIoctl *pGVar9;
  __tree_node_base *p_Var10;
  long lVar11;
  __tree_node_base *p_Var12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  FastDecision *pFVar16;
  FastDecision *pFVar17;
  FastDecision *pFVar18;
  FastDecision *pFVar19;
  __tree_node_base *p_Var20;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var21;
  long *plVar22;
  __tree_node_base *p_Var23;
  FastDecision *pFVar24;
  __tree_node_base *local_b0;
  __tree_node_base *local_a8;
  ulong local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  int local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  clock_gettime(0,(timespec *)(this + 0x1a8));
  (**(code **)(*(long *)this + 0x98))(this,param_1);
  uVar8 = SysRecorder::getFrameDrop(*(SysRecorder **)param_1);
  *(undefined8 *)(this + 0x1a0) = uVar8;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a9c);
  if (DAT_001f1ac8 == (GameoptIoctl *)0x0) {
    pGVar9 = operator_new(0x110);
    GameoptIoctl::GameoptIoctl(pGVar9);
    DAT_001f1ac8 = pGVar9;
  }
  pGVar9 = DAT_001f1ac8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a9c);
  uVar7 = GameoptIoctl::init(pGVar9);
  if ((uVar7 & 1) != 0) {
    p_Var1 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              *)(this + 200);
    pFVar16 = this + 0xd0;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var1,*(__tree_node **)pFVar16);
    *(FastDecision **)(this + 200) = pFVar16;
    *(undefined8 *)pFVar16 = 0;
    p_Var21 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)(this + 0xe0);
    *(undefined8 *)(this + 0xd8) = 0;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var21,*(__tree_node **)(this + 0xe8));
    *(FastDecision **)(this + 0xe0) = this + 0xe8;
    *(undefined8 *)(this + 0xe8) = 0;
    p_Var2 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              *)(this + 0xf8);
    *(undefined8 *)(this + 0xf0) = 0;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var2,*(__tree_node **)(this + 0x100));
    *(undefined8 *)(this + 0x100) = 0;
    *(undefined8 *)(this + 0x108) = 0;
    *(FastDecision **)(this + 0xf8) = this + 0x100;
    SysRecorder::getPlatInfo();
    if ((local_88 & 1) != 0) {
      operator_delete(local_78);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (DAT_001f0ee8 != (long *)0x0) {
      plVar14 = (long *)&DAT_001f0ee8;
      plVar15 = DAT_001f0ee8;
      do {
        if (local_6c <= (int)plVar15[4]) {
          plVar14 = plVar15;
        }
        plVar15 = (long *)plVar15[(int)plVar15[4] < local_6c];
      } while (plVar15 != (long *)0x0);
      if (((long **)plVar14 != &DAT_001f0ee8) && ((int)plVar14[4] <= local_6c)) {
        plVar14 = DAT_001f0ee8;
        plVar15 = (long *)&DAT_001f0ee8;
        do {
          while (plVar22 = plVar14, (int)plVar22[4] <= local_6c) {
            if (local_6c <= (int)plVar22[4]) goto LAB_0018909c;
            plVar15 = plVar22 + 1;
            plVar14 = (long *)*plVar15;
            if ((long *)*plVar15 == (long *)0x0) goto LAB_0018909c;
          }
          plVar14 = (long *)*plVar22;
          plVar15 = plVar22;
        } while ((long *)*plVar22 != (long *)0x0);
LAB_0018909c:
        lVar11 = *plVar15;
        if (p_Var1 != (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)(lVar11 + 0x28)) {
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                    (p_Var1,*(undefined8 *)(lVar11 + 0x28),lVar11 + 0x30);
        }
      }
    }
    if (DAT_001f0f00 != (long *)0x0) {
      plVar14 = (long *)&DAT_001f0f00;
      plVar15 = DAT_001f0f00;
      do {
        if (local_6c <= (int)plVar15[4]) {
          plVar14 = plVar15;
        }
        plVar15 = (long *)plVar15[(int)plVar15[4] < local_6c];
      } while (plVar15 != (long *)0x0);
      if (((long **)plVar14 != &DAT_001f0f00) && ((int)plVar14[4] <= local_6c)) {
        plVar14 = DAT_001f0f00;
        plVar15 = (long *)&DAT_001f0f00;
        do {
          while (plVar22 = plVar14, (int)plVar22[4] <= local_6c) {
            if (local_6c <= (int)plVar22[4]) goto LAB_00189144;
            plVar15 = plVar22 + 1;
            plVar14 = (long *)*plVar15;
            if ((long *)*plVar15 == (long *)0x0) goto LAB_00189144;
          }
          plVar14 = (long *)*plVar22;
          plVar15 = plVar22;
        } while ((long *)*plVar22 != (long *)0x0);
LAB_00189144:
        lVar11 = *plVar15;
        if (p_Var21 !=
            (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(lVar11 + 0x28)) {
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                    (p_Var21,*(undefined8 *)(lVar11 + 0x28),lVar11 + 0x30);
        }
      }
    }
    if (DAT_001f0f18 != (long *)0x0) {
      plVar14 = (long *)&DAT_001f0f18;
      plVar15 = DAT_001f0f18;
      do {
        if (local_6c <= (int)plVar15[4]) {
          plVar14 = plVar15;
        }
        plVar15 = (long *)plVar15[(int)plVar15[4] < local_6c];
      } while (plVar15 != (long *)0x0);
      if (((long **)plVar14 != &DAT_001f0f18) && ((int)plVar14[4] <= local_6c)) {
        plVar14 = DAT_001f0f18;
        plVar15 = (long *)&DAT_001f0f18;
        do {
          while (plVar22 = plVar14, (int)plVar22[4] <= local_6c) {
            if (local_6c <= (int)plVar22[4]) goto LAB_001891ec;
            plVar15 = plVar22 + 1;
            plVar14 = (long *)*plVar15;
            if ((long *)*plVar15 == (long *)0x0) goto LAB_001891ec;
          }
          plVar14 = (long *)*plVar22;
          plVar15 = plVar22;
        } while ((long *)*plVar22 != (long *)0x0);
LAB_001891ec:
        lVar11 = *plVar15;
        if (p_Var2 != (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                       *)(lVar11 + 0x28)) {
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<unsigned_long,unsigned_long>,std::__tree_node<std::__value_type<unsigned_long,unsigned_long>,void*>*,long>>
                    (p_Var2,*(undefined8 *)(lVar11 + 0x28),lVar11 + 0x30);
        }
      }
    }
    p_Var1 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              *)(this + 0x110);
    pFVar16 = this + 0x118;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var1,*(__tree_node **)(this + 0x118));
    *(undefined8 *)(this + 0x118) = 0;
    *(undefined8 *)(this + 0x120) = 0;
    p_Var2 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
              *)(this + 0x128);
    pFVar19 = this + 0x130;
    *(FastDecision **)(this + 0x110) = pFVar16;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var2,*(__tree_node **)(this + 0x130));
    *(undefined8 *)(this + 0x130) = 0;
    *(undefined8 *)(this + 0x138) = 0;
    p_Var21 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)(this + 0x140);
    pFVar3 = this + 0x148;
    *(FastDecision **)(this + 0x128) = pFVar19;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy(p_Var21,*(__tree_node **)(this + 0x148));
    *(undefined8 *)(this + 0x150) = 0;
    *(FastDecision **)(this + 0x140) = pFVar3;
    *(undefined8 *)(this + 0x148) = 0;
    if (DAT_001f0f30 != (long *)0x0) {
      plVar14 = (long *)&DAT_001f0f30;
      plVar15 = DAT_001f0f30;
      do {
        if (local_6c <= (int)plVar15[4]) {
          plVar14 = plVar15;
        }
        plVar15 = (long *)plVar15[(int)plVar15[4] < local_6c];
      } while (plVar15 != (long *)0x0);
      if (((long **)plVar14 != &DAT_001f0f30) && ((int)plVar14[4] <= local_6c)) {
        plVar14 = DAT_001f0f30;
        plVar15 = (long *)&DAT_001f0f30;
        do {
          while (plVar22 = plVar14, (int)plVar22[4] <= local_6c) {
            if (local_6c <= (int)plVar22[4]) goto LAB_001892f4;
            plVar15 = plVar22 + 1;
            plVar14 = (long *)*plVar15;
            if ((long *)*plVar15 == (long *)0x0) goto LAB_001892f4;
          }
          plVar14 = (long *)*plVar22;
          plVar15 = plVar22;
        } while ((long *)*plVar22 != (long *)0x0);
LAB_001892f4:
        local_a8 = (__tree_node_base *)0x0;
        local_a0 = 0;
        plVar22 = *(long **)(*plVar15 + 0x28);
        plVar14 = (long *)(*plVar15 + 0x30);
        local_b0 = (__tree_node_base *)&local_a8;
        if (plVar22 != plVar14) {
          do {
            std::
            __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>>>
            ::
            __emplace_hint_unique_key_args<CLUSTERS,std::pair<CLUSTERS_const,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>const&>
                      ((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>>>
                        *)&local_b0,(__tree_node_base *)&local_a8,plVar22 + 4,plVar22 + 4);
            plVar15 = (long *)plVar22[1];
            if ((long *)plVar22[1] == (long *)0x0) {
              plVar15 = plVar22 + 2;
              plVar13 = (long *)*plVar15;
              if ((long *)*plVar13 != plVar22) {
                do {
                  lVar11 = *plVar15;
                  plVar15 = (long *)(lVar11 + 0x10);
                  plVar13 = (long *)*plVar15;
                } while (*plVar13 != lVar11);
              }
            }
            else {
              do {
                plVar13 = plVar15;
                plVar15 = (long *)*plVar13;
              } while ((long *)*plVar13 != (long *)0x0);
            }
            plVar22 = plVar13;
          } while (plVar13 != plVar14);
          p_Var20 = (__tree_node_base *)&local_a8;
          p_Var12 = local_a8;
          if (local_a8 != (__tree_node_base *)0x0) {
            do {
              p_Var10 = p_Var12;
              p_Var23 = p_Var20;
              iVar4 = *(int *)(p_Var10 + 0x20);
              p_Var20 = p_Var23;
              if (0 < iVar4) {
                p_Var20 = p_Var10;
              }
              p_Var12 = *(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 1) * 8);
            } while (*(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 1) * 8) !=
                     (__tree_node_base *)0x0);
            if (p_Var20 != (__tree_node_base *)&local_a8) {
              if (0 < iVar4) {
                p_Var23 = p_Var10;
              }
              if (*(int *)(p_Var23 + 0x20) < 2) {
                p_Var20 = (__tree_node_base *)&local_a8;
                p_Var12 = local_a8;
                do {
                  p_Var23 = p_Var12;
                  if (*(int *)(p_Var23 + 0x20) < 2) {
                    if (*(int *)(p_Var23 + 0x20) == 1) break;
                    p_Var20 = p_Var23 + 8;
                    p_Var12 = *(__tree_node_base **)p_Var20;
                  }
                  else {
                    p_Var12 = *(__tree_node_base **)p_Var23;
                    p_Var20 = p_Var23;
                  }
                } while (p_Var12 != (__tree_node_base *)0x0);
                p_Var12 = *(__tree_node_base **)p_Var20;
                if (p_Var12 == (__tree_node_base *)0x0) {
                  p_Var12 = operator_new(0x40);
                  *(undefined4 *)(p_Var12 + 0x20) = 1;
                  *(undefined8 *)(p_Var12 + 0x38) = 0;
                  *(undefined8 *)(p_Var12 + 0x30) = 0;
                  *(__tree_node_base **)(p_Var12 + 0x28) = p_Var12 + 0x30;
                  *(undefined8 *)p_Var12 = 0;
                  *(undefined8 *)(p_Var12 + 8) = 0;
                  *(__tree_node_base **)(p_Var12 + 0x10) = p_Var23;
                  *(__tree_node_base **)p_Var20 = p_Var12;
                  p_Var23 = p_Var12;
                  if (*(__tree_node_base **)local_b0 != (__tree_node_base *)0x0) {
                    p_Var23 = *(__tree_node_base **)p_Var20;
                    local_b0 = *(__tree_node_base **)local_b0;
                  }
                  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_a8,p_Var23);
                  local_a0 = local_a0 + 1;
                }
                p_Var20 = *(__tree_node_base **)(p_Var12 + 0x28);
                while (p_Var20 != p_Var12 + 0x30) {
                  uVar8 = *(undefined8 *)(p_Var20 + 0x20);
                  iVar4 = *(int *)(p_Var20 + 0x28);
                  pFVar24 = *(FastDecision **)pFVar16;
                  pFVar18 = pFVar16;
                  pFVar17 = pFVar16;
                  while (pFVar24 != (FastDecision *)0x0) {
                    while (pFVar17 = pFVar24, iVar4 < *(int *)(pFVar17 + 0x20)) {
                      pFVar18 = pFVar17;
                      pFVar24 = *(FastDecision **)pFVar17;
                      if (*(FastDecision **)pFVar17 == (FastDecision *)0x0) {
                        p_Var23 = *(__tree_node_base **)pFVar17;
                        goto joined_r0x00189554;
                      }
                    }
                    if (iVar4 <= *(int *)(pFVar17 + 0x20)) break;
                    pFVar18 = pFVar17 + 8;
                    pFVar24 = *(FastDecision **)pFVar18;
                  }
                  p_Var23 = *(__tree_node_base **)pFVar18;
joined_r0x00189554:
                  if (p_Var23 == (__tree_node_base *)0x0) {
                    p_Var23 = operator_new(0x30);
                    *(int *)(p_Var23 + 0x20) = iVar4;
                    *(undefined8 *)(p_Var23 + 0x28) = 0;
                    *(undefined8 *)p_Var23 = 0;
                    *(undefined8 *)(p_Var23 + 8) = 0;
                    *(FastDecision **)(p_Var23 + 0x10) = pFVar17;
                    *(__tree_node_base **)pFVar18 = p_Var23;
                    p_Var10 = p_Var23;
                    if (**(long **)p_Var1 != 0) {
                      *(long *)p_Var1 = **(long **)p_Var1;
                      p_Var10 = *(__tree_node_base **)pFVar18;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (*(__tree_node_base **)(this + 0x118),p_Var10);
                    *(long *)(this + 0x120) = *(long *)(this + 0x120) + 1;
                  }
                  *(undefined8 *)(p_Var23 + 0x28) = uVar8;
                  p_Var23 = *(__tree_node_base **)(p_Var20 + 8);
                  if (*(__tree_node_base **)(p_Var20 + 8) == (__tree_node_base *)0x0) {
                    p_Var23 = p_Var20 + 0x10;
                    bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var23 != p_Var20;
                    p_Var20 = *(__tree_node_base **)p_Var23;
                    if (bVar6) {
                      do {
                        lVar11 = *(long *)p_Var23;
                        p_Var23 = (__tree_node_base *)(lVar11 + 0x10);
                        p_Var20 = *(__tree_node_base **)p_Var23;
                      } while (*(long *)p_Var20 != lVar11);
                    }
                  }
                  else {
                    do {
                      p_Var20 = p_Var23;
                      p_Var23 = *(__tree_node_base **)p_Var20;
                    } while (*(__tree_node_base **)p_Var20 != (__tree_node_base *)0x0);
                  }
                }
              }
            }
            p_Var20 = (__tree_node_base *)&local_a8;
            p_Var12 = local_a8;
            if (local_a8 != (__tree_node_base *)0x0) {
              do {
                p_Var10 = p_Var12;
                p_Var23 = p_Var20;
                iVar4 = *(int *)(p_Var10 + 0x20);
                p_Var20 = p_Var23;
                if (1 < iVar4) {
                  p_Var20 = p_Var10;
                }
                p_Var12 = *(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 2) * 8);
              } while (*(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 2) * 8) !=
                       (__tree_node_base *)0x0);
              if (p_Var20 != (__tree_node_base *)&local_a8) {
                if (1 < iVar4) {
                  p_Var23 = p_Var10;
                }
                if (*(int *)(p_Var23 + 0x20) < 3) {
                  p_Var20 = (__tree_node_base *)&local_a8;
                  p_Var12 = local_a8;
                  do {
                    p_Var23 = p_Var12;
                    if (*(int *)(p_Var23 + 0x20) < 3) {
                      if (*(int *)(p_Var23 + 0x20) == 2) break;
                      p_Var20 = p_Var23 + 8;
                      p_Var12 = *(__tree_node_base **)p_Var20;
                    }
                    else {
                      p_Var12 = *(__tree_node_base **)p_Var23;
                      p_Var20 = p_Var23;
                    }
                  } while (p_Var12 != (__tree_node_base *)0x0);
                  p_Var12 = *(__tree_node_base **)p_Var20;
                  if (p_Var12 == (__tree_node_base *)0x0) {
                    p_Var12 = operator_new(0x40);
                    *(undefined4 *)(p_Var12 + 0x20) = 2;
                    *(undefined8 *)(p_Var12 + 0x38) = 0;
                    *(undefined8 *)(p_Var12 + 0x30) = 0;
                    *(__tree_node_base **)(p_Var12 + 0x28) = p_Var12 + 0x30;
                    *(undefined8 *)p_Var12 = 0;
                    *(undefined8 *)(p_Var12 + 8) = 0;
                    *(__tree_node_base **)(p_Var12 + 0x10) = p_Var23;
                    *(__tree_node_base **)p_Var20 = p_Var12;
                    p_Var23 = p_Var12;
                    if (*(__tree_node_base **)local_b0 != (__tree_node_base *)0x0) {
                      p_Var23 = *(__tree_node_base **)p_Var20;
                      local_b0 = *(__tree_node_base **)local_b0;
                    }
                    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                              (local_a8,p_Var23);
                    local_a0 = local_a0 + 1;
                  }
                  p_Var20 = *(__tree_node_base **)(p_Var12 + 0x28);
                  while (p_Var20 != p_Var12 + 0x30) {
                    uVar8 = *(undefined8 *)(p_Var20 + 0x20);
                    iVar4 = *(int *)(p_Var20 + 0x28);
                    pFVar17 = *(FastDecision **)pFVar19;
                    pFVar16 = pFVar19;
                    pFVar18 = pFVar19;
                    while (pFVar17 != (FastDecision *)0x0) {
                      while (pFVar18 = pFVar17, iVar4 < *(int *)(pFVar18 + 0x20)) {
                        pFVar17 = *(FastDecision **)pFVar18;
                        pFVar16 = pFVar18;
                        if (*(FastDecision **)pFVar18 == (FastDecision *)0x0) {
                          p_Var23 = *(__tree_node_base **)pFVar18;
                          goto joined_r0x00189790;
                        }
                      }
                      if (iVar4 <= *(int *)(pFVar18 + 0x20)) break;
                      pFVar16 = pFVar18 + 8;
                      pFVar17 = *(FastDecision **)pFVar16;
                    }
                    p_Var23 = *(__tree_node_base **)pFVar16;
joined_r0x00189790:
                    if (p_Var23 == (__tree_node_base *)0x0) {
                      p_Var23 = operator_new(0x30);
                      *(int *)(p_Var23 + 0x20) = iVar4;
                      *(undefined8 *)(p_Var23 + 0x28) = 0;
                      *(undefined8 *)p_Var23 = 0;
                      *(undefined8 *)(p_Var23 + 8) = 0;
                      *(FastDecision **)(p_Var23 + 0x10) = pFVar18;
                      *(__tree_node_base **)pFVar16 = p_Var23;
                      p_Var10 = p_Var23;
                      if (**(long **)p_Var2 != 0) {
                        *(long *)p_Var2 = **(long **)p_Var2;
                        p_Var10 = *(__tree_node_base **)pFVar16;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                (*(__tree_node_base **)(this + 0x130),p_Var10);
                      *(long *)(this + 0x138) = *(long *)(this + 0x138) + 1;
                    }
                    *(undefined8 *)(p_Var23 + 0x28) = uVar8;
                    p_Var23 = *(__tree_node_base **)(p_Var20 + 8);
                    if (*(__tree_node_base **)(p_Var20 + 8) == (__tree_node_base *)0x0) {
                      p_Var23 = p_Var20 + 0x10;
                      bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var23 != p_Var20;
                      p_Var20 = *(__tree_node_base **)p_Var23;
                      if (bVar6) {
                        do {
                          lVar11 = *(long *)p_Var23;
                          p_Var23 = (__tree_node_base *)(lVar11 + 0x10);
                          p_Var20 = *(__tree_node_base **)p_Var23;
                        } while (*(long *)p_Var20 != lVar11);
                      }
                    }
                    else {
                      do {
                        p_Var20 = p_Var23;
                        p_Var23 = *(__tree_node_base **)p_Var20;
                      } while (*(__tree_node_base **)p_Var20 != (__tree_node_base *)0x0);
                    }
                  }
                }
              }
              p_Var20 = (__tree_node_base *)&local_a8;
              p_Var12 = local_a8;
              if (local_a8 != (__tree_node_base *)0x0) {
                do {
                  p_Var10 = p_Var12;
                  p_Var23 = p_Var20;
                  iVar4 = *(int *)(p_Var10 + 0x20);
                  p_Var20 = p_Var23;
                  if (2 < iVar4) {
                    p_Var20 = p_Var10;
                  }
                  p_Var12 = *(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 3) * 8);
                } while (*(__tree_node_base **)(p_Var10 + (ulong)(iVar4 < 3) * 8) !=
                         (__tree_node_base *)0x0);
                if (p_Var20 != (__tree_node_base *)&local_a8) {
                  if (2 < iVar4) {
                    p_Var23 = p_Var10;
                  }
                  if (*(int *)(p_Var23 + 0x20) < 4) {
                    p_Var20 = (__tree_node_base *)&local_a8;
                    p_Var12 = local_a8;
                    do {
                      p_Var23 = p_Var12;
                      if (*(int *)(p_Var23 + 0x20) < 4) {
                        if (*(int *)(p_Var23 + 0x20) == 3) break;
                        p_Var20 = p_Var23 + 8;
                        p_Var12 = *(__tree_node_base **)p_Var20;
                      }
                      else {
                        p_Var12 = *(__tree_node_base **)p_Var23;
                        p_Var20 = p_Var23;
                      }
                    } while (p_Var12 != (__tree_node_base *)0x0);
                    p_Var12 = *(__tree_node_base **)p_Var20;
                    if (p_Var12 == (__tree_node_base *)0x0) {
                      p_Var12 = operator_new(0x40);
                      *(undefined4 *)(p_Var12 + 0x20) = 3;
                      *(undefined8 *)(p_Var12 + 0x38) = 0;
                      *(undefined8 *)(p_Var12 + 0x30) = 0;
                      *(__tree_node_base **)(p_Var12 + 0x28) = p_Var12 + 0x30;
                      *(undefined8 *)p_Var12 = 0;
                      *(undefined8 *)(p_Var12 + 8) = 0;
                      *(__tree_node_base **)(p_Var12 + 0x10) = p_Var23;
                      *(__tree_node_base **)p_Var20 = p_Var12;
                      p_Var23 = p_Var12;
                      if (*(__tree_node_base **)local_b0 != (__tree_node_base *)0x0) {
                        p_Var23 = *(__tree_node_base **)p_Var20;
                        local_b0 = *(__tree_node_base **)local_b0;
                      }
                      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                (local_a8,p_Var23);
                      local_a0 = local_a0 + 1;
                    }
                    p_Var20 = *(__tree_node_base **)(p_Var12 + 0x28);
                    while (p_Var20 != p_Var12 + 0x30) {
                      uVar8 = *(undefined8 *)(p_Var20 + 0x20);
                      iVar4 = *(int *)(p_Var20 + 0x28);
                      pFVar18 = *(FastDecision **)pFVar3;
                      pFVar16 = pFVar3;
                      pFVar19 = pFVar3;
                      while (pFVar18 != (FastDecision *)0x0) {
                        while (pFVar19 = pFVar18, iVar4 < *(int *)(pFVar19 + 0x20)) {
                          pFVar18 = *(FastDecision **)pFVar19;
                          pFVar16 = pFVar19;
                          if (*(FastDecision **)pFVar19 == (FastDecision *)0x0) {
                            p_Var23 = *(__tree_node_base **)pFVar19;
                            goto joined_r0x001899c0;
                          }
                        }
                        if (iVar4 <= *(int *)(pFVar19 + 0x20)) break;
                        pFVar16 = pFVar19 + 8;
                        pFVar18 = *(FastDecision **)pFVar16;
                      }
                      p_Var23 = *(__tree_node_base **)pFVar16;
joined_r0x001899c0:
                      if (p_Var23 == (__tree_node_base *)0x0) {
                        p_Var23 = operator_new(0x30);
                        *(int *)(p_Var23 + 0x20) = iVar4;
                        *(undefined8 *)(p_Var23 + 0x28) = 0;
                        *(undefined8 *)p_Var23 = 0;
                        *(undefined8 *)(p_Var23 + 8) = 0;
                        *(FastDecision **)(p_Var23 + 0x10) = pFVar19;
                        *(__tree_node_base **)pFVar16 = p_Var23;
                        p_Var10 = p_Var23;
                        if (**(long **)p_Var21 != 0) {
                          *(long *)p_Var21 = **(long **)p_Var21;
                          p_Var10 = *(__tree_node_base **)pFVar16;
                        }
                        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                                  (*(__tree_node_base **)(this + 0x148),p_Var10);
                        *(long *)(this + 0x150) = *(long *)(this + 0x150) + 1;
                      }
                      *(undefined8 *)(p_Var23 + 0x28) = uVar8;
                      p_Var23 = *(__tree_node_base **)(p_Var20 + 8);
                      if (*(__tree_node_base **)(p_Var20 + 8) == (__tree_node_base *)0x0) {
                        p_Var23 = p_Var20 + 0x10;
                        bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var23 != p_Var20;
                        p_Var20 = *(__tree_node_base **)p_Var23;
                        if (bVar6) {
                          do {
                            lVar11 = *(long *)p_Var23;
                            p_Var23 = (__tree_node_base *)(lVar11 + 0x10);
                            p_Var20 = *(__tree_node_base **)p_Var23;
                          } while (*(long *)p_Var20 != lVar11);
                        }
                      }
                      else {
                        do {
                          p_Var20 = p_Var23;
                          p_Var23 = *(__tree_node_base **)p_Var20;
                        } while (*(__tree_node_base **)p_Var20 != (__tree_node_base *)0x0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        std::
        __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
        ::destroy((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
                   *)&local_b0,(__tree_node *)local_a8);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7 & 1;
}

