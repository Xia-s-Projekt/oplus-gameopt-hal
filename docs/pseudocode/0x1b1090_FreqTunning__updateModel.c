
/* FreqTunning::updateModel(FreqModel&) */

void __thiscall FreqTunning::updateModel(FreqTunning *this,FreqModel *param_1)

{
  map *pmVar1;
  vector<Line,std::allocator<Line>> *this_00;
  vector<int,std::allocator<int>> *this_01;
  int *piVar2;
  int iVar3;
  FreqTunning FVar4;
  int *piVar5;
  Line *pLVar6;
  int *piVar7;
  Line *pLVar8;
  int *piVar9;
  Line *pLVar10;
  long *plVar11;
  FreqModel *pFVar12;
  long *plVar13;
  FreqModel *pFVar14;
  long *plVar15;
  long lVar16;
  FreqModel *pFVar17;
  
  std::mutex::lock();
  if (*(FreqGovernor **)(this + 0x178) != (FreqGovernor *)0x0) {
    pFVar17 = (FreqModel *)(this + 0xb8);
    if (*(int *)param_1 == *(int *)pFVar17) {
      FVar4 = *(FreqTunning *)(param_1 + 4);
      if (FVar4 != this[0xbc]) {
        this[0xbc] = FVar4;
        FreqGovernor::notifyTunningStateChange
                  (*(FreqGovernor **)(this + 0x178),FVar4 != (FreqTunning)0x0);
      }
      FVar4 = *(FreqTunning *)(param_1 + 5);
      if (FVar4 != this[0xbd]) {
        this[0xbd] = FVar4;
        FreqGovernor::notifyBoostStateChange
                  (*(FreqGovernor **)(this + 0x178),FVar4 != (FreqTunning)0x0);
      }
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != *(int *)(this + 0xc0)) {
        *(int *)(this + 0xc0) = iVar3;
        FreqGovernor::notifyIntervalChange(*(FreqGovernor **)(this + 0x178),iVar3);
      }
      pmVar1 = (map *)(this + 200);
      if (*(long *)(param_1 + 0x20) == *(long *)(this + 0xd8)) {
        if (*(FreqModel **)(param_1 + 0x10) != param_1 + 0x18) {
          pFVar17 = *(FreqModel **)(param_1 + 0x10);
          plVar11 = *(long **)pmVar1;
          do {
            if ((((*(int *)(pFVar17 + 0x1c) != *(int *)((long)plVar11 + 0x1c)) ||
                 (*(int *)(pFVar17 + 0x20) != (int)plVar11[4])) ||
                (*(int *)(pFVar17 + 0x24) != *(int *)((long)plVar11 + 0x24))) ||
               ((*(int *)(pFVar17 + 0x28) != (int)plVar11[5] ||
                (*(int *)(pFVar17 + 0x2c) != *(int *)((long)plVar11 + 0x2c))))) goto LAB_001b126c;
            pFVar12 = *(FreqModel **)(pFVar17 + 8);
            if (*(FreqModel **)(pFVar17 + 8) == (FreqModel *)0x0) {
              pFVar12 = pFVar17 + 0x10;
              pFVar14 = *(FreqModel **)pFVar12;
              if (*(FreqModel **)pFVar14 != pFVar17) {
                do {
                  lVar16 = *(long *)pFVar12;
                  pFVar12 = (FreqModel *)(lVar16 + 0x10);
                  pFVar14 = *(FreqModel **)pFVar12;
                } while (*(long *)pFVar14 != lVar16);
                goto LAB_001b1218;
              }
              plVar13 = (long *)plVar11[1];
              if ((long *)plVar11[1] != (long *)0x0) goto LAB_001b1220;
LAB_001b123c:
              plVar13 = plVar11 + 2;
              plVar15 = (long *)*plVar13;
              if ((long *)*plVar15 != plVar11) {
                do {
                  lVar16 = *plVar13;
                  plVar13 = (long *)(lVar16 + 0x10);
                  plVar15 = (long *)*plVar13;
                } while (*plVar15 != lVar16);
              }
            }
            else {
              do {
                pFVar14 = pFVar12;
                pFVar12 = *(FreqModel **)pFVar14;
              } while (*(FreqModel **)pFVar14 != (FreqModel *)0x0);
LAB_001b1218:
              plVar13 = (long *)plVar11[1];
              if ((long *)plVar11[1] == (long *)0x0) goto LAB_001b123c;
LAB_001b1220:
              do {
                plVar15 = plVar13;
                plVar13 = (long *)*plVar15;
              } while ((long *)*plVar15 != (long *)0x0);
            }
            pFVar17 = pFVar14;
            plVar11 = plVar15;
          } while (pFVar14 != param_1 + 0x18);
        }
      }
      else {
LAB_001b126c:
        if (pmVar1 != (map *)(param_1 + 0x10)) {
          std::
          __tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<CLUSTERS,CpuFreq>,std::__tree_node<std::__value_type<CLUSTERS,CpuFreq>,void*>*,long>>
                    ((__tree<std::__value_type<CLUSTERS,CpuFreq>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuFreq>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuFreq>>>
                      *)pmVar1,*(undefined8 *)(param_1 + 0x10),param_1 + 0x18);
        }
        FreqGovernor::notifyFreqLimitChange(*(FreqGovernor **)(this + 0x178),pmVar1);
      }
      pmVar1 = (map *)(this + 0xe0);
      if (*(long *)(param_1 + 0x38) == *(long *)(this + 0xf0)) {
        if (*(FreqModel **)(param_1 + 0x28) != param_1 + 0x30) {
          pFVar17 = *(FreqModel **)(param_1 + 0x28);
          plVar11 = *(long **)pmVar1;
          do {
            if (((*(int *)(pFVar17 + 0x1c) != *(int *)((long)plVar11 + 0x1c)) ||
                (*(int *)(pFVar17 + 0x20) != (int)plVar11[4])) ||
               (*(int *)(pFVar17 + 0x24) != *(int *)((long)plVar11 + 0x24))) goto LAB_001b1394;
            pFVar12 = *(FreqModel **)(pFVar17 + 8);
            if (*(FreqModel **)(pFVar17 + 8) == (FreqModel *)0x0) {
              pFVar12 = pFVar17 + 0x10;
              pFVar14 = *(FreqModel **)pFVar12;
              if (*(FreqModel **)pFVar14 != pFVar17) {
                do {
                  lVar16 = *(long *)pFVar12;
                  pFVar12 = (FreqModel *)(lVar16 + 0x10);
                  pFVar14 = *(FreqModel **)pFVar12;
                } while (*(long *)pFVar14 != lVar16);
                goto LAB_001b1340;
              }
              plVar13 = (long *)plVar11[1];
              if ((long *)plVar11[1] != (long *)0x0) goto LAB_001b1348;
LAB_001b1364:
              plVar13 = plVar11 + 2;
              plVar15 = (long *)*plVar13;
              if ((long *)*plVar15 != plVar11) {
                do {
                  lVar16 = *plVar13;
                  plVar13 = (long *)(lVar16 + 0x10);
                  plVar15 = (long *)*plVar13;
                } while (*plVar15 != lVar16);
              }
            }
            else {
              do {
                pFVar14 = pFVar12;
                pFVar12 = *(FreqModel **)pFVar14;
              } while (*(FreqModel **)pFVar14 != (FreqModel *)0x0);
LAB_001b1340:
              plVar13 = (long *)plVar11[1];
              if ((long *)plVar11[1] == (long *)0x0) goto LAB_001b1364;
LAB_001b1348:
              do {
                plVar15 = plVar13;
                plVar13 = (long *)*plVar15;
              } while ((long *)*plVar15 != (long *)0x0);
            }
            pFVar17 = pFVar14;
            plVar11 = plVar15;
          } while (pFVar14 != param_1 + 0x30);
        }
      }
      else {
LAB_001b1394:
        if (pmVar1 != (map *)(param_1 + 0x28)) {
          std::
          __tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
          ::
          __assign_multi<std::__tree_const_iterator<std::__value_type<int,Range>,std::__tree_node<std::__value_type<int,Range>,void*>*,long>>
                    ((__tree<std::__value_type<int,Range>,std::__map_value_compare<int,std::__value_type<int,Range>,std::less<int>,true>,std::allocator<std::__value_type<int,Range>>>
                      *)pmVar1,*(undefined8 *)(param_1 + 0x28),param_1 + 0x30);
        }
        FreqGovernor::notifyCoreControlChange(*(FreqGovernor **)(this + 0x178),pmVar1);
      }
      FVar4 = *(FreqTunning *)(param_1 + 0x40);
      if (FVar4 != this[0xf8]) {
        this[0xf8] = FVar4;
        FreqGovernor::notifyBuckStateChange(*(FreqGovernor **)(this + 0x178),(uint)(byte)FVar4);
      }
      if (*(FreqTunning *)(param_1 + 0x41) != this[0xf9]) {
        this[0xf9] = *(FreqTunning *)(param_1 + 0x41);
        FreqGovernor::notifyBuckStateChange(*(FreqGovernor **)(this + 0x178),(uint)(byte)this[0xf8])
        ;
      }
      iVar3 = *(int *)(param_1 + 0x44);
      if (iVar3 != *(int *)(this + 0xfc)) {
        *(int *)(this + 0xfc) = iVar3;
        FreqGovernor::notifyMFCpuLevel(*(FreqGovernor **)(this + 0x178),iVar3);
      }
      FVar4 = *(FreqTunning *)(param_1 + 0x48);
      if (FVar4 != this[0x100]) {
        this[0x100] = FVar4;
        FreqGovernor::notifyPowerSaveChange
                  (*(FreqGovernor **)(this + 0x178),FVar4 != (FreqTunning)0x0);
      }
      iVar3 = *(int *)(param_1 + 0x4c);
      if (iVar3 != *(int *)(this + 0x104)) {
        *(int *)(this + 0x104) = iVar3;
        FreqGovernor::notifyCpuBusyLimitChange(*(FreqGovernor **)(this + 0x178),iVar3);
      }
      FVar4 = *(FreqTunning *)(param_1 + 0x50);
      if (FVar4 != this[0x108]) {
        this[0x108] = FVar4;
        FreqGovernor::notifyDataTracker(*(FreqGovernor **)(this + 0x178),FVar4 != (FreqTunning)0x0);
      }
      piVar7 = *(int **)(param_1 + 0x58);
      piVar9 = *(int **)(param_1 + 0x60);
      piVar2 = *(int **)(this + 0x110);
      piVar5 = piVar7;
      if ((long)piVar9 - (long)piVar7 == *(long *)(this + 0x118) - (long)piVar2) {
        for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
          if (*piVar5 != *piVar2) goto LAB_001b14c8;
          piVar2 = piVar2 + 1;
        }
      }
      else {
LAB_001b14c8:
        if ((vector<int,std::allocator<int>> *)(this + 0x110) !=
            (vector<int,std::allocator<int>> *)(param_1 + 0x58)) {
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)(this + 0x110),piVar7,piVar9);
        }
        setFastParams(this);
      }
      if ((*(int *)(param_1 + 0x88) != *(int *)(this + 0x140)) ||
         (*(int *)(param_1 + 0x8c) != *(int *)(this + 0x144))) {
        *(int *)(this + 0x140) = *(int *)(param_1 + 0x88);
        *(undefined4 *)(this + 0x144) = *(undefined4 *)(param_1 + 0x8c);
        FreqGovernor::notifyFrameDrop
                  (*(FreqGovernor **)(this + 0x178),*(undefined8 *)(this + 0x140));
      }
      piVar7 = *(int **)(param_1 + 0x70);
      piVar9 = *(int **)(param_1 + 0x78);
      piVar2 = *(int **)(this + 0x128);
      piVar5 = piVar7;
      if ((long)piVar9 - (long)piVar7 == *(long *)(this + 0x130) - (long)piVar2) {
        for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
          if (*piVar5 != *piVar2) goto LAB_001b1568;
          piVar2 = piVar2 + 1;
        }
      }
      else {
LAB_001b1568:
        if ((vector<int,std::allocator<int>> *)(this + 0x128) !=
            (vector<int,std::allocator<int>> *)(param_1 + 0x70)) {
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)(this + 0x128),piVar7,piVar9);
        }
        setFeedbackParams(this);
      }
      pLVar8 = *(Line **)(param_1 + 0x90);
      pLVar10 = *(Line **)(param_1 + 0x98);
      piVar2 = *(int **)(this + 0x148);
      pLVar6 = pLVar8;
      if ((long)pLVar10 - (long)pLVar8 == *(long *)(this + 0x150) - (long)piVar2) {
        for (; pLVar6 != pLVar10; pLVar6 = pLVar6 + 0xc) {
          if (((*(int *)pLVar6 != *piVar2) || (*(int *)(pLVar6 + 4) != piVar2[1])) ||
             (*(int *)(pLVar6 + 8) != piVar2[2])) goto LAB_001b15f0;
          piVar2 = piVar2 + 3;
        }
      }
      else {
LAB_001b15f0:
        this_00 = (vector<Line,std::allocator<Line>> *)(this + 0x148);
        if (this_00 != (vector<Line,std::allocator<Line>> *)(param_1 + 0x90)) {
          std::vector<Line,std::allocator<Line>>::assign<Line*>(this_00,pLVar8,pLVar10);
        }
        FreqGovernor::notifyCpuBusyThreshold(*(FreqGovernor **)(this + 0x178),(vector *)this_00);
      }
      piVar7 = *(int **)(param_1 + 0xa8);
      piVar9 = *(int **)(param_1 + 0xb0);
      piVar2 = *(int **)(this + 0x160);
      piVar5 = piVar7;
      if ((long)piVar9 - (long)piVar7 == *(long *)(this + 0x168) - (long)piVar2) {
        for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
          if (*piVar5 != *piVar2) goto LAB_001b165c;
          piVar2 = piVar2 + 1;
        }
      }
      else {
LAB_001b165c:
        this_01 = (vector<int,std::allocator<int>> *)(this + 0x160);
        if (this_01 != (vector<int,std::allocator<int>> *)(param_1 + 0xa8)) {
          std::vector<int,std::allocator<int>>::assign<int*>(this_01,piVar7,piVar9);
        }
        FreqGovernor::notifyCpuLoadParams(*(FreqGovernor **)(this + 0x178),(vector *)this_01);
      }
    }
    else {
      FreqModel::operator=(pFVar17,param_1);
      FreqGovernor::modeSwitch(*(FreqGovernor **)(this + 0x178),pFVar17);
    }
  }
  std::mutex::unlock();
  return;
}

