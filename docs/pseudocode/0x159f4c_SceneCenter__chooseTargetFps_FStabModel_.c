
/* bool SceneCenter::chooseTargetFps<FStabModel>(std::map<int, FStabModel, std::less<int>,
   std::allocator<std::pair<int const, FStabModel> > >&, int, int&) */

bool __thiscall
SceneCenter::chooseTargetFps<FStabModel>(SceneCenter *this,map *param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  map *pmVar3;
  map *pmVar4;
  long lVar5;
  long lVar6;
  map *pmVar7;
  undefined8 uStack_c8;
  void *local_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  __tree_node *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  void *local_88;
  void *local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 != 0) {
    *param_3 = *(int *)(*(long *)param_1 + 0x20);
    if (*(map **)param_1 != param_1 + 8) {
      pmVar7 = *(map **)param_1;
      do {
        local_60 = 0;
        uStack_78 = 0;
        local_80 = (void *)0x0;
        local_68 = (void *)0x0;
        local_70 = (void *)0x0;
        uStack_98 = 0;
        local_a0 = (__tree_node *)0x0;
        local_88 = (void *)0x0;
        uStack_90 = 0;
        pvStack_b8 = (void *)0x0;
        local_c0 = (void *)0x0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_c8 = 0;
        iVar1 = *(int *)(pmVar7 + 0x20);
        FStabModel::FStabModel((FStabModel *)&uStack_c8,(FStabModel *)(pmVar7 + 0x28));
        if (param_2 < iVar1) {
          if (local_70 != (void *)0x0) {
            local_68 = local_70;
            operator_delete(local_70);
          }
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            operator_delete(local_88);
          }
          std::
          __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
          ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                     *)&uStack_a8,local_a0);
          if (local_c0 != (void *)0x0) {
            pvStack_b8 = local_c0;
            operator_delete(local_c0);
          }
          break;
        }
        *param_3 = iVar1;
        if (local_70 != (void *)0x0) {
          local_68 = local_70;
          operator_delete(local_70);
        }
        if (local_88 != (void *)0x0) {
          local_80 = local_88;
          operator_delete(local_88);
        }
        std::
        __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
        ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                   *)&uStack_a8,local_a0);
        if (local_c0 != (void *)0x0) {
          pvStack_b8 = local_c0;
          operator_delete(local_c0);
        }
        pmVar3 = *(map **)(pmVar7 + 8);
        if (*(map **)(pmVar7 + 8) == (map *)0x0) {
          pmVar3 = pmVar7 + 0x10;
          pmVar4 = *(map **)pmVar3;
          if (*(map **)pmVar4 != pmVar7) {
            do {
              lVar5 = *(long *)pmVar3;
              pmVar3 = (map *)(lVar5 + 0x10);
              pmVar4 = *(map **)pmVar3;
            } while (*(long *)pmVar4 != lVar5);
          }
        }
        else {
          do {
            pmVar4 = pmVar3;
            pmVar3 = *(map **)pmVar4;
          } while (*(map **)pmVar4 != (map *)0x0);
        }
        pmVar7 = pmVar4;
      } while (pmVar4 != param_1 + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar6 != 0;
}

