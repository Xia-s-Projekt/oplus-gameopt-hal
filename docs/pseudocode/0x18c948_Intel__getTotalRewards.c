
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0018cc64 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Intel::getTotalRewards(std::shared_ptr<SysRecorder>&, int) */

void __thiscall Intel::getTotalRewards(Intel *this,shared_ptr *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  bool bVar6;
  SysRecorder *this_00;
  SysRecorder *this_01;
  InfoReader *pIVar7;
  void *pvVar8;
  __tree<int,std::less<int>,std::allocator<int>> *p_Var9;
  __tree<int,std::less<int>,std::allocator<int>> *this_02;
  __tree_node_base *p_Var10;
  BaseReward *in_x8;
  long *plVar11;
  long lVar12;
  Reward *this_03;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  __tree_node_base *local_b0;
  __tree_node_base *local_a8;
  long local_a0;
  void *local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(in_x8 + 0x18) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)(in_x8 + 0x28) = 0;
  *(undefined8 *)(in_x8 + 0x20) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)in_x8 = 0;
  BaseReward::BaseReward(in_x8);
  puVar2 = *(undefined4 **)(*(long *)(this + 8) + 0x10);
  this_02 = (__tree<int,std::less<int>,std::allocator<int>> *)this;
  for (puVar1 = *(undefined4 **)(*(long *)(this + 8) + 8); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    switch(*puVar1) {
    case 0:
      this_03 = *(Reward **)(this + 8);
      this_00 = *(SysRecorder **)param_1;
      SysRecorder::getCurrentFps(this_00);
      this_01 = *(SysRecorder **)param_1;
      SysRecorder::getCurrentTargetFps(this_01);
      this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)param_1;
      SysRecorder::getMaxGameFps((SysRecorder *)this_02);
      uVar18 = Reward::getFpsReward(this_03,(float)(int)this_00,(float)(int)this_01,(int)this_02);
      *(undefined4 *)in_x8 = uVar18;
      break;
    case 1:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 4) = uVar18;
      break;
    case 2:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 0x10) = uVar18;
      break;
    case 3:
      this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)param_1;
      fVar16 = (float)SysRecorder::getCpuLoad((SysRecorder *)this_02,1);
      uVar18 = Reward::getCpuLoadRew(fVar16);
      *(undefined4 *)(in_x8 + 8) = uVar18;
      break;
    case 4:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 0x14) = uVar18;
      break;
    case 5:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 0xc) = uVar18;
      break;
    case 6:
      local_98 = (void *)0x0;
      local_90 = (void *)0x0;
      local_88 = 0;
      SysRecorder::getCpuStructure();
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
      if (DAT_001f1a90 == (InfoReader *)0x0) {
        pIVar7 = operator_new(0x130);
        InfoReader::InfoReader(pIVar7);
        DAT_001f1a90 = pIVar7;
      }
      pIVar7 = DAT_001f1a90;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
      this_02 = (__tree<int,std::less<int>,std::allocator<int>> *)InfoReader::getCoreIndex(pIVar7,1)
      ;
      if ((int)this_02 < 0) {
        uVar18 = 0;
      }
      else {
        uVar13 = (ulong)this_02 & 0xffffffff;
        uVar15 = *(undefined8 *)(this + 8);
        this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)param_1;
        fVar16 = (float)SysRecorder::getCpuBusy((SysRecorder *)this_02,1);
        uVar18 = Reward::getCpuBusyRew
                           (fVar16,(int)uVar15,
                            (int)((ulong)(*(long *)((long)local_98 + uVar13 * 0x30 + 0x20) -
                                         *(long *)((long)local_98 + uVar13 * 0x30 + 0x18)) >> 3));
      }
      pvVar5 = local_98;
      *(undefined4 *)(in_x8 + 0x18) = uVar18;
      pvVar8 = local_90;
      if (local_98 != (void *)0x0) {
        while (pvVar4 = pvVar8, pvVar4 != pvVar5) {
          pvVar8 = *(void **)((long)pvVar4 + -0x18);
          if (pvVar8 != (void *)0x0) {
            *(void **)((long)pvVar4 + -0x10) = pvVar8;
            operator_delete(pvVar8);
          }
          this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)((long)pvVar4 + -0x30);
          pvVar8 = (void *)((long)pvVar4 + -0x30);
          if (this_02 != (__tree<int,std::less<int>,std::allocator<int>> *)0x0) {
            *(__tree<int,std::less<int>,std::allocator<int>> **)((long)pvVar4 + -0x28) = this_02;
            operator_delete(this_02);
          }
        }
        local_90 = pvVar5;
        operator_delete(local_98);
      }
      break;
    case 7:
      fVar16 = (float)SysRecorder::getFrameBudget(*(SysRecorder **)param_1);
      this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)param_1;
      fVar17 = (float)SysRecorder::getCurrentFrameTime((SysRecorder *)this_02);
      uVar18 = Reward::getFrameTimeRew(fVar17,fVar16);
      *(undefined4 *)(in_x8 + 0x1c) = uVar18;
      break;
    case 8:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 0x20) = uVar18;
      break;
    case 9:
      this_02 = *(__tree<int,std::less<int>,std::allocator<int>> **)(this + 8);
      uVar18 = Reward::getStabRew((Reward *)this_02);
      *(undefined4 *)(in_x8 + 0x24) = uVar18;
      break;
    case 10:
      uVar18 = Reward::getFpsTrendReward();
      *(undefined4 *)(in_x8 + 0x28) = uVar18;
    }
  }
  local_a8 = (__tree_node_base *)0x0;
  local_a0 = 0;
  local_b0 = (__tree_node_base *)&local_a8;
  plVar14 = DAT_001f13e8;
  do {
    while( true ) {
      if (plVar14 == (long *)0x1f13f0) {
        uVar18 = BaseReward::getTotal();
        *(undefined4 *)(in_x8 + 0x2c) = uVar18;
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&local_b0,(__tree_node *)local_a8);
        if (*(long *)(lVar3 + 0x28) == local_78) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      local_98 = (void *)0x0;
      local_80 = 0;
      p_Var9 = (__tree<int,std::less<int>,std::allocator<int>> *)
               std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                         (this_02,(__tree_node_base *)&local_a8,&local_98,&local_80,
                          (undefined8 *)((long)plVar14 + 0x1c));
      if (*(long *)p_Var9 != 0) break;
      this_02 = operator_new(0x28);
      *(undefined8 *)(this_02 + 0x1c) = *(undefined8 *)((long)plVar14 + 0x1c);
      *(undefined8 *)this_02 = 0;
      *(undefined8 *)(this_02 + 8) = 0;
      *(void **)(this_02 + 0x10) = local_98;
      *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var9 = this_02;
      p_Var10 = (__tree_node_base *)this_02;
      if (*(__tree_node_base **)local_b0 != (__tree_node_base *)0x0) {
        p_Var10 = *(__tree_node_base **)p_Var9;
        local_b0 = *(__tree_node_base **)local_b0;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_a8,p_Var10);
      local_a0 = local_a0 + 1;
      plVar11 = (long *)plVar14[1];
      p_Var9 = this_02;
      if ((long *)plVar14[1] != (long *)0x0) goto LAB_0018ccd8;
LAB_0018cce8:
      plVar11 = plVar14 + 2;
      bVar6 = *(long **)*plVar11 != plVar14;
      this_02 = p_Var9;
      plVar14 = (long *)*plVar11;
      if (bVar6) {
        do {
          lVar12 = *plVar11;
          plVar11 = (long *)(lVar12 + 0x10);
          plVar14 = (long *)*plVar11;
        } while (*plVar14 != lVar12);
      }
    }
    plVar11 = (long *)plVar14[1];
    this_02 = p_Var9;
    if ((long *)plVar14[1] == (long *)0x0) goto LAB_0018cce8;
LAB_0018ccd8:
    do {
      plVar14 = plVar11;
      plVar11 = (long *)*plVar14;
    } while ((long *)*plVar14 != (long *)0x0);
  } while( true );
}

