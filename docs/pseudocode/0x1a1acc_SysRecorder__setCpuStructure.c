
/* SysRecorder::setCpuStructure(std::vector<CpuCluster, std::allocator<CpuCluster> >) */

void __thiscall
SysRecorder::setCpuStructure
          (SysRecorder *this,vector<CpuCluster,std::allocator<CpuCluster>> *param_2)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  __tree_node *p_Var9;
  ulong uVar10;
  __tree_node *p_Var11;
  __tree_node *p_Var12;
  __tree_node *local_98;
  __tree_node *local_90;
  long local_88;
  __tree_node *local_80;
  __tree_node *local_78;
  long local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((vector<CpuCluster,std::allocator<CpuCluster>> *)(this + 200) != param_2) {
    std::vector<CpuCluster,std::allocator<CpuCluster>>::assign<CpuCluster*>
              ((vector<CpuCluster,std::allocator<CpuCluster>> *)(this + 200),*(CpuCluster **)param_2
               ,*(CpuCluster **)(param_2 + 8));
  }
  lVar4 = *(long *)param_2;
  lVar6 = *(long *)(param_2 + 8);
  lVar8 = lVar4;
  if (lVar4 != lVar6) {
    do {
      local_78 = (__tree_node *)0x0;
      local_70 = 0;
      local_80 = (__tree_node *)&local_78;
      local_90 = (__tree_node *)0x0;
      local_88 = 0;
      uVar5 = *(long *)(lVar4 + 0x20) - (long)*(undefined8 **)(lVar4 + 0x18);
      local_98 = (__tree_node *)&local_90;
      if (0 < (int)(uVar5 >> 3)) {
        uVar10 = 0;
        uVar7 = **(undefined8 **)(lVar4 + 0x18);
        p_Var11 = (__tree_node *)&local_78;
        p_Var12 = (__tree_node *)&local_78;
        do {
          p_Var9 = *(__tree_node **)p_Var12;
joined_r0x001a1bf8:
          if (p_Var9 == (__tree_node *)0x0) {
            p_Var9 = operator_new(0x30);
            *(int *)(p_Var9 + 0x20) = (int)uVar10;
            *(undefined8 *)(p_Var9 + 0x28) = 0;
            *(undefined8 *)p_Var9 = 0;
            *(undefined8 *)(p_Var9 + 8) = 0;
            *(__tree_node **)(p_Var9 + 0x10) = p_Var11;
            *(__tree_node **)p_Var12 = p_Var9;
            p_Var11 = p_Var9;
            if (*(__tree_node **)local_80 != (__tree_node *)0x0) {
              local_80 = *(__tree_node **)local_80;
              p_Var11 = *(__tree_node **)p_Var12;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      ((__tree_node_base *)local_78,(__tree_node_base *)p_Var11);
            local_70 = local_70 + 1;
          }
          *(undefined8 *)(p_Var9 + 0x28) = uVar7;
          lVar8 = *(long *)(lVar4 + 0x18);
          p_Var11 = (__tree_node *)&local_90;
          p_Var12 = (__tree_node *)&local_90;
          if (local_90 != (__tree_node *)0x0) {
            uVar3 = *(ulong *)(lVar8 + uVar10 * 8);
            p_Var9 = local_90;
            do {
              while (p_Var12 = p_Var9, uVar3 < *(ulong *)(p_Var12 + 0x20)) {
                p_Var11 = p_Var12;
                p_Var9 = *(__tree_node **)p_Var12;
                if (*(__tree_node **)p_Var12 == (__tree_node *)0x0) {
                  p_Var9 = *(__tree_node **)p_Var12;
                  goto joined_r0x001a1d04;
                }
              }
              if (uVar3 <= *(ulong *)(p_Var12 + 0x20)) break;
              p_Var11 = p_Var12 + 8;
              p_Var9 = *(__tree_node **)p_Var11;
            } while (*(__tree_node **)p_Var11 != (__tree_node *)0x0);
          }
          p_Var9 = *(__tree_node **)p_Var11;
joined_r0x001a1d04:
          if (p_Var9 == (__tree_node *)0x0) {
            p_Var9 = operator_new(0x30);
            uVar7 = *(undefined8 *)(lVar8 + uVar10 * 8);
            *(undefined4 *)(p_Var9 + 0x28) = 0;
            *(undefined8 *)p_Var9 = 0;
            *(undefined8 *)(p_Var9 + 8) = 0;
            *(__tree_node **)(p_Var9 + 0x10) = p_Var12;
            *(undefined8 *)(p_Var9 + 0x20) = uVar7;
            *(__tree_node **)p_Var11 = p_Var9;
            p_Var12 = p_Var9;
            if (*(__tree_node **)local_98 != (__tree_node *)0x0) {
              p_Var12 = *(__tree_node **)p_Var11;
              local_98 = *(__tree_node **)local_98;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      ((__tree_node_base *)local_90,(__tree_node_base *)p_Var12);
            local_88 = local_88 + 1;
          }
          *(int *)(p_Var9 + 0x28) = (int)uVar10;
          uVar10 = uVar10 + 1;
          if (uVar10 == (uVar5 >> 3 & 0xffffffff)) break;
          uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + uVar10 * 8);
          p_Var12 = (__tree_node *)&local_78;
          p_Var11 = (__tree_node *)&local_78;
          p_Var9 = local_78;
          while (p_Var9 != (__tree_node *)0x0) {
            while (p_Var11 = p_Var9, (long)uVar10 < (long)*(int *)(p_Var11 + 0x20)) {
              p_Var9 = *(__tree_node **)p_Var11;
              p_Var12 = p_Var11;
              if (*(__tree_node **)p_Var11 == (__tree_node *)0x0) {
                p_Var9 = *(__tree_node **)p_Var11;
                goto joined_r0x001a1bf8;
              }
            }
            if ((long)uVar10 <= (long)*(int *)(p_Var11 + 0x20)) break;
            p_Var12 = p_Var11 + 8;
            p_Var9 = *(__tree_node **)p_Var12;
          }
        } while( true );
      }
      if (*(map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
            **)(this + 0x178) <
          *(map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
            **)(this + 0x180)) {
        std::
        map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>::
        map(*(map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
              **)(this + 0x178),(map *)&local_80);
        *(long *)(this + 0x178) = *(long *)(this + 0x178) + 0x18;
      }
      else {
        std::
        vector<std::map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>,std::allocator<std::map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>>>
        ::
        __emplace_back_slow_path<std::map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>&>
                  ((vector<std::map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>,std::allocator<std::map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>>>
                    *)(this + 0x170),(map *)&local_80);
      }
      if (*(map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
            **)(this + 400) <
          *(map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
            **)(this + 0x198)) {
        std::
        map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
        ::map(*(map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                **)(this + 400),(map *)&local_98);
        *(long *)(this + 400) = *(long *)(this + 400) + 0x18;
      }
      else {
        std::
        vector<std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>,std::allocator<std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>>
        ::
        __emplace_back_slow_path<std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>&>
                  ((vector<std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>,std::allocator<std::map<unsigned_long,int,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,int>>>>>
                    *)(this + 0x188),(map *)&local_98);
      }
      std::
      __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
      ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 *)&local_98,local_90);
      std::
      __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
      ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 *)&local_80,local_78);
      lVar4 = lVar4 + 0x30;
    } while (lVar4 != lVar6);
    lVar4 = *(long *)(param_2 + 8);
    lVar8 = *(long *)param_2;
  }
  lVar4 = lVar4 - lVar8 >> 4;
  lVar6 = *(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3;
  uVar5 = lVar4 * -0x5555555555555555;
  bVar2 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
  uVar5 = uVar5 + lVar6 * 0x5555555555555555;
  if (bVar2 || uVar5 == 0) {
    if (bVar2) {
      *(long *)(this + 0x330) = *(long *)(this + 0x328) + lVar4 * 8;
    }
  }
  else {
    std::vector<ClusterInfo,std::allocator<ClusterInfo>>::__append
              ((vector<ClusterInfo,std::allocator<ClusterInfo>> *)(this + 0x328),uVar5);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

