
/* FrameTunning::updateModel(FrameModel&) */

void __thiscall FrameTunning::updateModel(FrameTunning *this,FrameModel *param_1)

{
  map *pmVar1;
  int iVar2;
  Line *pLVar3;
  int *piVar4;
  bool bVar5;
  Line *pLVar6;
  int *piVar7;
  Line *pLVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  FrameModel *pFVar12;
  long *plVar13;
  FrameModel *pFVar14;
  long *plVar15;
  FrameModel *pFVar16;
  long *plVar17;
  long lVar18;
  vector<Line,std::allocator<Line>> *this_00;
  vector<int,std::allocator<int>> *this_01;
  
  if ((*(int *)param_1 != *(int *)(this + 0x40)) || (*(int *)(param_1 + 4) != *(int *)(this + 0x44))
     ) {
    *(undefined8 *)(this + 0x40) = *(undefined8 *)param_1;
    FrameGovernor::notifyFpsRangeChange(*(FrameGovernor **)(this + 0xb0),(Range *)(this + 0x40));
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != *(int *)(this + 0x48)) {
    *(int *)(this + 0x48) = iVar2;
    FrameGovernor::notifyTempOffsetChange(*(FrameGovernor **)(this + 0xb0),iVar2);
  }
  pLVar6 = *(Line **)(param_1 + 0x10);
  this_00 = (vector<Line,std::allocator<Line>> *)(this + 0x50);
  pfVar10 = *(float **)this_00;
  pLVar8 = *(Line **)(param_1 + 0x18);
  pLVar3 = pLVar6;
  if ((long)pLVar8 - (long)pLVar6 == *(long *)(this + 0x58) - (long)pfVar10) {
    for (; pLVar3 != pLVar8; pLVar3 = pLVar3 + 0xc) {
      bVar5 = false;
      if ((*(float *)pLVar3 == *pfVar10 && *(float *)(pLVar3 + 4) == pfVar10[1]) &&
         (bVar5 = false, !NAN(*(float *)(pLVar3 + 8)) && !NAN(pfVar10[2]))) {
        bVar5 = *(float *)(pLVar3 + 8) == pfVar10[2];
      }
      if (!bVar5) goto LAB_001af7e0;
      pfVar10 = pfVar10 + 3;
    }
  }
  else {
LAB_001af7e0:
    if (this_00 != (vector<Line,std::allocator<Line>> *)(param_1 + 0x10)) {
      std::vector<Line,std::allocator<Line>>::assign<Line*>(this_00,pLVar6,pLVar8);
    }
    FrameGovernor::notifyShapeChange(*(FrameGovernor **)(this + 0xb0),(vector *)this_00);
  }
  piVar7 = *(int **)(param_1 + 0x40);
  this_01 = (vector<int,std::allocator<int>> *)(this + 0x80);
  piVar11 = *(int **)this_01;
  piVar9 = *(int **)(param_1 + 0x48);
  piVar4 = piVar7;
  if ((long)piVar9 - (long)piVar7 == *(long *)(this + 0x88) - (long)piVar11) {
    for (; piVar4 != piVar9; piVar4 = piVar4 + 1) {
      if (*piVar4 != *piVar11) goto LAB_001af854;
      piVar11 = piVar11 + 1;
    }
  }
  else {
LAB_001af854:
    if (this_01 != (vector<int,std::allocator<int>> *)(param_1 + 0x40)) {
      std::vector<int,std::allocator<int>>::assign<int*>(this_01,piVar7,piVar9);
    }
    FrameGovernor::notifyResetScenes(*(FrameGovernor **)(this + 0xb0),(vector *)this_01);
  }
  pmVar1 = (map *)(this + 0x98);
  if (*(long *)(param_1 + 0x68) != *(long *)(this + 0xa8)) {
LAB_001af960:
    if (pmVar1 != (map *)(param_1 + 0x58)) {
      std::
      __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
                ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                  *)pmVar1,*(undefined8 *)(param_1 + 0x58),param_1 + 0x60);
    }
    FrameGovernor::notifyNLShape(*(FrameGovernor **)(this + 0xb0),pmVar1);
    return;
  }
  if (*(FrameModel **)(param_1 + 0x58) != param_1 + 0x60) {
    pFVar12 = *(FrameModel **)(param_1 + 0x58);
    plVar13 = *(long **)pmVar1;
    do {
      if ((*(int *)(pFVar12 + 0x1c) != *(int *)((long)plVar13 + 0x1c)) ||
         (*(int *)(pFVar12 + 0x20) != (int)plVar13[4])) goto LAB_001af960;
      pFVar14 = *(FrameModel **)(pFVar12 + 8);
      if (*(FrameModel **)(pFVar12 + 8) == (FrameModel *)0x0) {
        pFVar14 = pFVar12 + 0x10;
        pFVar16 = *(FrameModel **)pFVar14;
        if (*(FrameModel **)pFVar16 != pFVar12) {
          do {
            lVar18 = *(long *)pFVar14;
            pFVar14 = (FrameModel *)(lVar18 + 0x10);
            pFVar16 = *(FrameModel **)pFVar14;
          } while (*(long *)pFVar16 != lVar18);
          goto LAB_001af90c;
        }
        plVar15 = (long *)plVar13[1];
        if ((long *)plVar13[1] != (long *)0x0) goto LAB_001af914;
LAB_001af930:
        plVar15 = plVar13 + 2;
        plVar17 = (long *)*plVar15;
        if ((long *)*plVar17 != plVar13) {
          do {
            lVar18 = *plVar15;
            plVar15 = (long *)(lVar18 + 0x10);
            plVar17 = (long *)*plVar15;
          } while (*plVar17 != lVar18);
        }
      }
      else {
        do {
          pFVar16 = pFVar14;
          pFVar14 = *(FrameModel **)pFVar16;
        } while (*(FrameModel **)pFVar16 != (FrameModel *)0x0);
LAB_001af90c:
        plVar15 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) goto LAB_001af930;
LAB_001af914:
        do {
          plVar17 = plVar15;
          plVar15 = (long *)*plVar17;
        } while ((long *)*plVar17 != (long *)0x0);
      }
      pFVar12 = pFVar16;
      plVar13 = plVar17;
    } while (pFVar16 != param_1 + 0x60);
  }
  return;
}

