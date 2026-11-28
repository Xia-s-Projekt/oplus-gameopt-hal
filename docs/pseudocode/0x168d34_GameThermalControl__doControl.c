
/* GameThermalControl::doControl(ThermalConfig&, float) */

void __thiscall
GameThermalControl::doControl(GameThermalControl *this,ThermalConfig *param_1,float param_2)

{
  map<CLUSTERS,CpuCluster,std::less<CLUSTERS>,std::allocator<std::pair<CLUSTERS_const,CpuCluster>>>
  *this_00;
  GameThermalControl *pGVar1;
  CLUSTERS *pCVar2;
  int iVar3;
  undefined8 *puVar4;
  FreqControl *pFVar5;
  FrameControl *pFVar6;
  __tree_node_base *p_Var7;
  ThermalConfig *pTVar8;
  GameThermalControl *pGVar9;
  GameThermalControl *pGVar10;
  ThermalConfig *pTVar11;
  long lVar12;
  ThermalConfig *pTVar13;
  GameThermalControl *pGVar14;
  GameThermalControl *pGVar15;
  __tree_node_base *p_Var16;
  undefined8 uVar17;
  
  if (*(ThermalConfig **)(param_1 + 8) == param_1 + 0x10) {
LAB_00169108:
    iVar3 = *(int *)param_1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
    if (iVar3 < 1) {
      if (DAT_001f1430 == (FrameControl *)0x0) {
        pFVar6 = operator_new(0x70);
        FrameControl::FrameControl(pFVar6);
        DAT_001f1430 = pFVar6;
      }
      pFVar6 = DAT_001f1430;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
      FrameControl::releaseRequest(pFVar6,(string *)(this + 0x38),(string *)(this + 0x50));
      return;
    }
    if (DAT_001f1430 == (FrameControl *)0x0) {
      pFVar6 = operator_new(0x70);
      FrameControl::FrameControl(pFVar6);
      DAT_001f1430 = pFVar6;
    }
    pFVar6 = DAT_001f1430;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
    FrameControl::makeControlRequest
              (pFVar6,(string *)(this + 0x38),(string *)(this + 0x50),*(int *)param_1,param_2);
    return;
  }
  this_00 = (map<CLUSTERS,CpuCluster,std::less<CLUSTERS>,std::allocator<std::pair<CLUSTERS_const,CpuCluster>>>
             *)(this + 0xc0);
  pGVar1 = this + 200;
  pTVar13 = *(ThermalConfig **)(param_1 + 8);
LAB_00168d94:
  pGVar14 = *(GameThermalControl **)pGVar1;
  if (pGVar14 != (GameThermalControl *)0x0) {
    pCVar2 = (CLUSTERS *)(pTVar13 + 0x1c);
    pGVar9 = pGVar14;
    do {
      if (*(int *)(pGVar9 + 0x20) <= *(int *)pCVar2) {
        if (*(int *)pCVar2 <= *(int *)(pGVar9 + 0x20)) {
          if (-1 < *(int *)(pTVar13 + 0x20)) {
            if (-1 < DAT_001f0800) {
              puVar4 = (undefined8 *)
                       std::
                       map<CLUSTERS,CpuCluster,std::less<CLUSTERS>,std::allocator<std::pair<CLUSTERS_const,CpuCluster>>>
                       ::operator[](this_00,pCVar2);
              __android_log_print(4,"gameoptHal->GameThermalControl","do freq control %d:%d",
                                  *(undefined4 *)*puVar4,*(undefined4 *)(pTVar13 + 0x20));
              pGVar14 = *(GameThermalControl **)pGVar1;
            }
            pGVar9 = pGVar1;
            if (pGVar14 != (GameThermalControl *)0x0) {
              pGVar10 = pGVar14;
              goto LAB_00168dfc;
            }
            p_Var16 = *(__tree_node_base **)pGVar1;
            pGVar15 = pGVar1;
            goto joined_r0x00168eb0;
          }
          if (-1 < DAT_001f0800) {
            __android_log_print(4,"gameoptHal->GameThermalControl","release freq control");
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
          if (DAT_001f1468 == (FreqControl *)0x0) {
            pFVar5 = operator_new(0x198);
            FreqControl::FreqControl(pFVar5);
            DAT_001f1468 = pFVar5;
          }
          pFVar5 = DAT_001f1468;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
          FreqControl::releaseCpuMaxControl(pFVar5,this + 0x38,*(undefined4 *)pCVar2);
          break;
        }
        pGVar9 = pGVar9 + 8;
      }
      pGVar9 = *(GameThermalControl **)pGVar9;
    } while (pGVar9 != (GameThermalControl *)0x0);
  }
  pTVar8 = *(ThermalConfig **)(pTVar13 + 8);
  if (*(ThermalConfig **)(pTVar13 + 8) == (ThermalConfig *)0x0) goto LAB_001690bc;
  goto LAB_00168e98;
LAB_00168dfc:
  do {
    pGVar15 = pGVar10;
    if (*(int *)pCVar2 < *(int *)(pGVar15 + 0x20)) {
      pGVar10 = *(GameThermalControl **)pGVar15;
      pGVar9 = pGVar15;
    }
    else {
      if (*(int *)pCVar2 <= *(int *)(pGVar15 + 0x20)) break;
      pGVar10 = *(GameThermalControl **)(pGVar15 + 8);
      pGVar9 = pGVar15 + 8;
    }
  } while (pGVar10 != (GameThermalControl *)0x0);
  p_Var16 = *(__tree_node_base **)pGVar9;
joined_r0x00168eb0:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x58);
    *(undefined4 *)(p_Var16 + 0x20) = *(undefined4 *)pCVar2;
    *(undefined8 *)(p_Var16 + 0x50) = 0;
    *(undefined8 *)(p_Var16 + 0x48) = 0;
    *(undefined8 *)(p_Var16 + 0x40) = 0;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(undefined8 *)(p_Var16 + 0x28) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(GameThermalControl **)(p_Var16 + 0x10) = pGVar15;
    *(__tree_node_base **)pGVar9 = p_Var16;
    p_Var7 = p_Var16;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var7 = *(__tree_node_base **)pGVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 200),p_Var7);
    pGVar14 = *(GameThermalControl **)(this + 200);
    *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + 1;
  }
  iVar3 = (int)((ulong)(*(long *)(p_Var16 + 0x48) - *(long *)(p_Var16 + 0x40)) >> 3) + -1;
  if (*(int *)(pTVar13 + 0x20) <= iVar3) {
    iVar3 = *(int *)(pTVar13 + 0x20);
  }
  pGVar9 = pGVar1;
  pGVar15 = pGVar1;
  if (pGVar14 == (GameThermalControl *)0x0) {
LAB_00168fd4:
    p_Var16 = *(__tree_node_base **)pGVar9;
  }
  else {
    do {
      while (pGVar15 = pGVar14, *(int *)(pGVar15 + 0x20) <= *(int *)pCVar2) {
        if (*(int *)pCVar2 <= *(int *)(pGVar15 + 0x20)) goto LAB_00168fd4;
        pGVar9 = pGVar15 + 8;
        pGVar14 = *(GameThermalControl **)pGVar9;
        if (*(GameThermalControl **)pGVar9 == (GameThermalControl *)0x0) goto LAB_00168fd4;
      }
      pGVar9 = pGVar15;
      pGVar14 = *(GameThermalControl **)pGVar15;
    } while (*(GameThermalControl **)pGVar15 != (GameThermalControl *)0x0);
    p_Var16 = *(__tree_node_base **)pGVar15;
  }
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x58);
    *(undefined4 *)(p_Var16 + 0x20) = *(undefined4 *)pCVar2;
    *(undefined8 *)(p_Var16 + 0x50) = 0;
    *(undefined8 *)(p_Var16 + 0x48) = 0;
    *(undefined8 *)(p_Var16 + 0x40) = 0;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(undefined8 *)(p_Var16 + 0x28) = 0;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(GameThermalControl **)(p_Var16 + 0x10) = pGVar15;
    *(__tree_node_base **)pGVar9 = p_Var16;
    p_Var7 = p_Var16;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var7 = *(__tree_node_base **)pGVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 200),p_Var7);
    *(long *)(this + 0xd0) = *(long *)(this + 0xd0) + 1;
  }
  uVar17 = *(undefined8 *)(*(long *)(p_Var16 + 0x40) + (long)iVar3 * 8);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar5 = operator_new(0x198);
    FreqControl::FreqControl(pFVar5);
    DAT_001f1468 = pFVar5;
  }
  pFVar5 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::doCpuMaxControl(pFVar5,uVar17,this + 0x38,*(undefined4 *)pCVar2);
  pTVar8 = *(ThermalConfig **)(pTVar13 + 8);
  if (*(ThermalConfig **)(pTVar13 + 8) == (ThermalConfig *)0x0) {
LAB_001690bc:
    pTVar8 = pTVar13 + 0x10;
    pTVar11 = *(ThermalConfig **)pTVar8;
    if (*(ThermalConfig **)pTVar11 != pTVar13) {
      do {
        lVar12 = *(long *)pTVar8;
        pTVar8 = (ThermalConfig *)(lVar12 + 0x10);
        pTVar11 = *(ThermalConfig **)pTVar8;
      } while (*(long *)pTVar11 != lVar12);
    }
  }
  else {
LAB_00168e98:
    do {
      pTVar11 = pTVar8;
      pTVar8 = *(ThermalConfig **)pTVar11;
    } while (*(ThermalConfig **)pTVar11 != (ThermalConfig *)0x0);
  }
  pTVar13 = pTVar11;
  if (pTVar11 == param_1 + 0x10) goto LAB_00169108;
  goto LAB_00168d94;
}

