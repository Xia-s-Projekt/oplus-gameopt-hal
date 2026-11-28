
/* Boost::updateModel(FStabModel&) */

void __thiscall Boost::updateModel(Boost *this,FStabModel *param_1)

{
  __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
  *p_Var1;
  int *piVar2;
  int *piVar3;
  FStabModel *pFVar4;
  long *plVar5;
  FStabModel *pFVar6;
  long *plVar7;
  FStabModel *pFVar8;
  long *plVar9;
  long lVar10;
  
  p_Var1 = (__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
            *)(this + 0x208);
  if (*(long *)(param_1 + 0x30) == *(long *)(this + 0x218)) {
    if (*(FStabModel **)(param_1 + 0x20) != param_1 + 0x28) {
      pFVar4 = *(FStabModel **)(param_1 + 0x20);
      plVar5 = *(long **)p_Var1;
      do {
        if (*(int *)(pFVar4 + 0x20) != (int)plVar5[4]) goto LAB_00184604;
        piVar2 = *(int **)(pFVar4 + 0x28);
        piVar3 = (int *)plVar5[5];
        if ((long)*(int **)(pFVar4 + 0x30) - (long)piVar2 != plVar5[6] - (long)piVar3)
        goto LAB_00184604;
        for (; piVar2 != *(int **)(pFVar4 + 0x30); piVar2 = piVar2 + 2) {
          if ((*piVar2 != *piVar3) || (piVar2[1] != piVar3[1])) goto LAB_00184604;
          piVar3 = piVar3 + 2;
        }
        pFVar6 = *(FStabModel **)(pFVar4 + 8);
        if (*(FStabModel **)(pFVar4 + 8) == (FStabModel *)0x0) {
          pFVar6 = pFVar4 + 0x10;
          pFVar8 = *(FStabModel **)pFVar6;
          if (*(FStabModel **)pFVar8 != pFVar4) {
            do {
              lVar10 = *(long *)pFVar6;
              pFVar6 = (FStabModel *)(lVar10 + 0x10);
              pFVar8 = *(FStabModel **)pFVar6;
            } while (*(long *)pFVar8 != lVar10);
            goto LAB_001845a0;
          }
          plVar7 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) goto LAB_001845c4;
LAB_001845a8:
          do {
            plVar9 = plVar7;
            plVar7 = (long *)*plVar9;
          } while ((long *)*plVar9 != (long *)0x0);
        }
        else {
          do {
            pFVar8 = pFVar6;
            pFVar6 = *(FStabModel **)pFVar8;
          } while (*(FStabModel **)pFVar8 != (FStabModel *)0x0);
LAB_001845a0:
          plVar7 = (long *)plVar5[1];
          if ((long *)plVar5[1] != (long *)0x0) goto LAB_001845a8;
LAB_001845c4:
          plVar7 = plVar5 + 2;
          plVar9 = (long *)*plVar7;
          if ((long *)*plVar9 != plVar5) {
            do {
              lVar10 = *plVar7;
              plVar7 = (long *)(lVar10 + 0x10);
              plVar9 = (long *)*plVar7;
            } while (*plVar9 != lVar10);
          }
        }
        pFVar4 = pFVar8;
        plVar5 = plVar9;
      } while (pFVar8 != param_1 + 0x28);
    }
  }
  else {
LAB_00184604:
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","boost freqStepMap switch");
    }
    if (p_Var1 != (__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                   *)(param_1 + 0x20)) {
      std::
      __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__tree_node<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,void*>*,long>>
                (p_Var1,*(undefined8 *)(param_1 + 0x20),param_1 + 0x28);
    }
    if (this[0x391] != (Boost)0x0) {
      updateBoostFreq(this);
      return;
    }
  }
  return;
}

