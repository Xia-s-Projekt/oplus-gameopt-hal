
/* bool SceneCenter::chooseTargetFps<FreqModel>(std::map<int, FreqModel, std::less<int>,
   std::allocator<std::pair<int const, FreqModel> > >&, int, int&) */

bool __thiscall
SceneCenter::chooseTargetFps<FreqModel>(SceneCenter *this,map *param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  map *pmVar3;
  map *pmVar4;
  long lVar5;
  long lVar6;
  map *pmVar7;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  __tree_node *local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  __tree_node *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  void *local_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  void *local_78;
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
        local_78 = (void *)0x0;
        local_80 = (void *)0x0;
        uStack_a8 = 0;
        local_b0 = (void *)0x0;
        local_98 = (void *)0x0;
        uStack_a0 = 0;
        pvStack_c8 = (void *)0x0;
        local_d0 = (void *)0x0;
        local_b8 = (void *)0x0;
        uStack_c0 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_108 = 0;
        local_110 = (__tree_node *)0x0;
        local_f8 = (__tree_node *)0x0;
        uStack_100 = 0;
        uStack_128 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        iVar1 = *(int *)(pmVar7 + 0x20);
        FreqModel::FreqModel((FreqModel *)&uStack_128,(FreqModel *)(pmVar7 + 0x28));
        if (param_2 < iVar1) {
          if (local_80 != (void *)0x0) {
            local_78 = local_80;
            operator_delete(local_80);
          }
          if (local_98 != (void *)0x0) {
            local_90 = local_98;
            operator_delete(local_98);
          }
          if (local_b8 != (void *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          if (local_d0 != (void *)0x0) {
            pvStack_c8 = local_d0;
            operator_delete(local_d0);
          }
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)&uStack_100,local_f8);
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)&uStack_118,local_110);
          break;
        }
        *param_3 = iVar1;
        if (local_80 != (void *)0x0) {
          local_78 = local_80;
          operator_delete(local_80);
        }
        if (local_98 != (void *)0x0) {
          local_90 = local_98;
          operator_delete(local_98);
        }
        if (local_b8 != (void *)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        if (local_d0 != (void *)0x0) {
          pvStack_c8 = local_d0;
          operator_delete(local_d0);
        }
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&uStack_100,local_f8);
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&uStack_118,local_110);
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

