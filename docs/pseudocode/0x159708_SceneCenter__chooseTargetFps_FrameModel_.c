
/* bool SceneCenter::chooseTargetFps<FrameModel>(std::map<int, FrameModel, std::less<int>,
   std::allocator<std::pair<int const, FrameModel> > >&, int, int&) */

bool __thiscall
SceneCenter::chooseTargetFps<FrameModel>(SceneCenter *this,map *param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  map *pmVar3;
  map *pmVar4;
  long lVar5;
  long lVar6;
  map *pmVar7;
  undefined8 uStack_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  __tree_node *p_Stack_a8;
  undefined8 uStack_a0;
  void *local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  __tree_node *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(param_1 + 0x10);
  if (lVar6 != 0) {
    *param_3 = *(int *)(*(long *)param_1 + 0x20);
    if (*(map **)param_1 != param_1 + 8) {
      pmVar7 = *(map **)param_1;
      do {
        local_70 = 0;
        uStack_88 = 0;
        local_90 = (void *)0x0;
        local_78 = (__tree_node *)0x0;
        uStack_80 = 0;
        p_Stack_a8 = (__tree_node *)0x0;
        local_b0 = 0;
        local_98 = (void *)0x0;
        uStack_a0 = 0;
        pvStack_c8 = (void *)0x0;
        local_d0 = 0;
        uStack_b8 = 0;
        local_c0 = (void *)0x0;
        uStack_d8 = 0;
        iVar1 = *(int *)(pmVar7 + 0x20);
        FrameModel::FrameModel((FrameModel *)&uStack_d8,(FrameModel *)(pmVar7 + 0x28));
        if (param_2 < iVar1) {
          std::
          __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
          ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                     *)&uStack_80,local_78);
          if (local_98 != (void *)0x0) {
            local_90 = local_98;
            operator_delete(local_98);
          }
          std::
          __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
          ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                     *)&local_b0,p_Stack_a8);
          if (pvStack_c8 != (void *)0x0) {
            local_c0 = pvStack_c8;
            operator_delete(pvStack_c8);
          }
          break;
        }
        *param_3 = iVar1;
        std::
        __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
        ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                   *)&uStack_80,local_78);
        if (local_98 != (void *)0x0) {
          local_90 = local_98;
          operator_delete(local_98);
        }
        std::
        __tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
        ::destroy((__tree<std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<Range,std::allocator<Range>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<Range,std::allocator<Range>>>>>
                   *)&local_b0,p_Stack_a8);
        if (pvStack_c8 != (void *)0x0) {
          local_c0 = pvStack_c8;
          operator_delete(pvStack_c8);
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
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar6 != 0;
}

