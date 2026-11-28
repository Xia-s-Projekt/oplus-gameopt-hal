
/* bool SceneCenter::chooseTargetFps<CommonModel>(std::map<int, CommonModel, std::less<int>,
   std::allocator<std::pair<int const, CommonModel> > >&, int, int&) */

bool __thiscall
SceneCenter::chooseTargetFps<CommonModel>(SceneCenter *this,map *param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  map *pmVar5;
  map *pmVar6;
  long lVar7;
  long lVar8;
  map *pmVar9;
  byte *pbVar10;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  byte *local_a0;
  byte *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  __tree_node *local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar8 = *(long *)(param_1 + 0x10);
  if (lVar8 != 0) {
    *param_3 = *(int *)(*(long *)param_1 + 0x20);
    if (*(map **)param_1 != param_1 + 8) {
      pmVar9 = *(map **)param_1;
      do {
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        local_80 = (__tree_node *)0x0;
        uStack_a8 = 0;
        local_b0 = (void *)0x0;
        local_98 = (byte *)0x0;
        local_a0 = (byte *)0x0;
        uStack_c8 = 0;
        local_b8 = (void *)0x0;
        uStack_c0 = 0;
        iVar1 = *(int *)(pmVar9 + 0x20);
        CommonModel::CommonModel((CommonModel *)&uStack_c8,(CommonModel *)(pmVar9 + 0x28));
        if (param_2 < iVar1) {
          std::
          __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
          ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
                     *)&uStack_88,local_80);
          pbVar4 = local_a0;
          pbVar10 = local_98;
          if (local_a0 != (byte *)0x0) {
            while (pbVar3 = pbVar10, pbVar3 != pbVar4) {
              pbVar10 = pbVar3 + -0x18;
              if ((*pbVar10 & 1) != 0) {
                operator_delete(*(void **)(pbVar3 + -8));
              }
            }
            local_98 = pbVar4;
            operator_delete(local_a0);
          }
          if (local_b8 != (void *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          break;
        }
        *param_3 = iVar1;
        std::
        __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
        ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
                   *)&uStack_88,local_80);
        pbVar4 = local_a0;
        pbVar10 = local_98;
        if (local_a0 != (byte *)0x0) {
          while (pbVar3 = pbVar10, pbVar3 != pbVar4) {
            pbVar10 = pbVar3 + -0x18;
            if ((*pbVar10 & 1) != 0) {
              operator_delete(*(void **)(pbVar3 + -8));
            }
          }
          local_98 = pbVar4;
          operator_delete(local_a0);
        }
        if (local_b8 != (void *)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        pmVar5 = *(map **)(pmVar9 + 8);
        if (*(map **)(pmVar9 + 8) == (map *)0x0) {
          pmVar5 = pmVar9 + 0x10;
          pmVar6 = *(map **)pmVar5;
          if (*(map **)pmVar6 != pmVar9) {
            do {
              lVar7 = *(long *)pmVar5;
              pmVar5 = (map *)(lVar7 + 0x10);
              pmVar6 = *(map **)pmVar5;
            } while (*(long *)pmVar6 != lVar7);
          }
        }
        else {
          do {
            pmVar6 = pmVar5;
            pmVar5 = *(map **)pmVar6;
          } while (*(map **)pmVar6 != (map *)0x0);
        }
        pmVar9 = pmVar6;
      } while (pmVar6 != param_1 + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar8 != 0;
}

