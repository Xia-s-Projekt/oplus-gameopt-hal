
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0017e5b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Qlearning::getStageReward(std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&) */

void Qlearning::getStageReward(shared_ptr *param_1,shared_ptr *param_2)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  SysRecorder *this;
  SysRecorder *this_00;
  __tree<int,std::less<int>,std::allocator<int>> *this_01;
  __tree<int,std::less<int>,std::allocator<int>> *p_Var5;
  __tree_node_base *p_Var6;
  undefined8 *in_x2;
  long *in_x8;
  long *plVar7;
  long lVar8;
  Reward *this_02;
  long *plVar9;
  long lVar10;
  long lVar11;
  __tree_node *local_d8;
  __tree_node *local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  puVar4 = operator_new(0xa0);
  *in_x8 = (long)puVar4;
  in_x8[1] = (long)(puVar4 + 0x14);
  in_x8[2] = (long)(puVar4 + 0x14);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  uVar3 = SystemContainer::getCurrentControlLevel((SystemContainer *)*in_x2,2);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  (**(code **)(*(long *)param_1 + 0x50))(&local_c0,param_1,param_2,uVar3);
  lVar10 = 0;
  lVar11 = *in_x8;
  do {
    this_02 = *(Reward **)(param_1 + 8);
    this = *(SysRecorder **)param_2;
    SysRecorder::getCurrentFps(this);
    this_00 = *(SysRecorder **)param_2;
    SysRecorder::getCurrentTargetFps(this_00);
    this_01 = *(__tree<int,std::less<int>,std::allocator<int>> **)param_2;
    SysRecorder::getMaxGameFps((SysRecorder *)this_01);
    uVar3 = Reward::getFpsReward(this_02,(float)(int)this,(float)(int)this_00,(int)this_01);
    local_d0 = (__tree_node *)0x0;
    local_c8 = 0;
    local_c0 = CONCAT44(local_c0._4_4_,uVar3);
    local_d8 = (__tree_node *)&local_d0;
    plVar9 = DAT_001f11f0;
    while (plVar9 != (long *)0x1f11f8) {
      local_88 = 0;
      local_80 = 0;
      p_Var5 = (__tree<int,std::less<int>,std::allocator<int>> *)
               std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                         (this_01,(__tree_node *)&local_d0,&local_80,&local_88,
                          (undefined8 *)((long)plVar9 + 0x1c));
      if (*(long *)p_Var5 == 0) {
        this_01 = operator_new(0x28);
        *(undefined8 *)(this_01 + 0x1c) = *(undefined8 *)((long)plVar9 + 0x1c);
        *(undefined8 *)this_01 = 0;
        *(undefined8 *)(this_01 + 8) = 0;
        *(undefined8 *)(this_01 + 0x10) = local_80;
        *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var5 = this_01;
        p_Var6 = (__tree_node_base *)this_01;
        if (*(__tree_node **)local_d8 != (__tree_node *)0x0) {
          p_Var6 = *(__tree_node_base **)p_Var5;
          local_d8 = *(__tree_node **)local_d8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  ((__tree_node_base *)local_d0,p_Var6);
        local_c8 = local_c8 + 1;
        plVar7 = (long *)plVar9[1];
        p_Var5 = this_01;
        if ((long *)plVar9[1] == (long *)0x0) goto LAB_0017e63c;
LAB_0017e62c:
        do {
          plVar9 = plVar7;
          plVar7 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      else {
        plVar7 = (long *)plVar9[1];
        this_01 = p_Var5;
        if ((long *)plVar9[1] != (long *)0x0) goto LAB_0017e62c;
LAB_0017e63c:
        plVar7 = plVar9 + 2;
        bVar2 = *(long **)*plVar7 != plVar9;
        this_01 = p_Var5;
        plVar9 = (long *)*plVar7;
        if (bVar2) {
          do {
            lVar8 = *plVar7;
            plVar7 = (long *)(lVar8 + 0x10);
            plVar9 = (long *)*plVar7;
          } while (*plVar9 != lVar8);
        }
      }
    }
    uVar3 = BaseReward::getTotal((BaseReward *)&local_c0,&local_d8);
    *(undefined4 *)(lVar11 + lVar10 * 4) = uVar3;
    std::
    __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
    ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               *)&local_d8,local_d0);
    lVar10 = lVar10 + 1;
    if (lVar10 == 0x28) {
      if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

