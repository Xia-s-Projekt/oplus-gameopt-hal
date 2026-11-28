
/* SysRecorder::setCpuStructureMap(std::map<CLUSTERS, CpuCluster, std::less<CLUSTERS>,
   std::allocator<std::pair<CLUSTERS const, CpuCluster> > > const&) */

void __thiscall SysRecorder::setCpuStructureMap(SysRecorder *this,map *param_1)

{
  __tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
  *this_00;
  SysRecorder *pSVar1;
  SysRecorder *pSVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  __tree_node_base *p_Var6;
  SysRecorder *pSVar7;
  __tree_node_base *p_Var8;
  SysRecorder *pSVar9;
  long *plVar10;
  SysRecorder *pSVar11;
  SysRecorder *pSVar12;
  
  if ((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
       *)(this + 0xe0) !=
      (__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
       *)param_1) {
    std::
    __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<CLUSTERS,CpuCluster>,std::__tree_node<std::__value_type<CLUSTERS,CpuCluster>,void*>*,long>>
              ((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
                *)(this + 0xe0),*(undefined8 *)param_1,param_1 + 8);
  }
  this_00 = (__tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
             *)(this + 0x400);
  pSVar1 = this + 0x408;
  std::
  __tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
  ::destroy(this_00,*(__tree_node **)(this + 0x408));
  *(SysRecorder **)(this + 0x400) = pSVar1;
  *(undefined8 *)(this + 0x410) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  pSVar12 = *(SysRecorder **)(this + 0xe0);
joined_r0x001a1e8c:
  do {
    if (pSVar12 == this + 0xe8) {
      return;
    }
    puVar5 = operator_new(0x68);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = &PTR____shared_ptr_emplace_001ecbd8;
    *(undefined4 *)(puVar5 + 3) = 0xb;
    *(undefined8 *)((long)puVar5 + 0x44) = 0;
    *(undefined8 *)((long)puVar5 + 0x3c) = 0;
    *(undefined8 *)((long)puVar5 + 0x24) = 0;
    *(undefined8 *)((long)puVar5 + 0x1c) = 0;
    *(undefined8 *)((long)puVar5 + 0x34) = 0;
    *(undefined8 *)((long)puVar5 + 0x2c) = 0;
    *(long *)((long)puVar5 + 0x4c) = (long)puVar5 + 0x4c;
    *(long *)((long)puVar5 + 0x54) = (long)puVar5 + 0x4c;
    *(undefined8 *)((long)puVar5 + 0x5c) = 0;
    *(undefined8 *)((long)puVar5 + 0x44) = 0;
    pSVar7 = pSVar1;
    pSVar11 = pSVar1;
    if (*(SysRecorder **)pSVar1 != (SysRecorder *)0x0) {
      pSVar2 = *(SysRecorder **)pSVar1;
      do {
        while (pSVar9 = pSVar2, pSVar11 = pSVar9, *(int *)(pSVar12 + 0x20) < *(int *)(pSVar9 + 0x20)
              ) {
          pSVar7 = pSVar9;
          pSVar2 = *(SysRecorder **)pSVar9;
          if (*(SysRecorder **)pSVar9 == (SysRecorder *)0x0) {
            p_Var8 = *(__tree_node_base **)pSVar9;
            if (p_Var8 != (__tree_node_base *)0x0) goto LAB_001a1fc4;
            goto LAB_001a1f60;
          }
        }
        if (*(int *)(pSVar12 + 0x20) <= *(int *)(pSVar9 + 0x20)) break;
        pSVar7 = pSVar9 + 8;
        pSVar2 = *(SysRecorder **)pSVar7;
      } while (*(SysRecorder **)pSVar7 != (SysRecorder *)0x0);
    }
    pSVar9 = pSVar7;
    p_Var8 = *(__tree_node_base **)pSVar9;
    if (p_Var8 == (__tree_node_base *)0x0) {
LAB_001a1f60:
      p_Var8 = operator_new(0x38);
      *(undefined4 *)(p_Var8 + 0x20) = *(undefined4 *)(pSVar12 + 0x20);
      *(undefined8 *)(p_Var8 + 0x28) = 0;
      *(undefined8 *)(p_Var8 + 0x30) = 0;
      *(undefined8 *)p_Var8 = 0;
      *(undefined8 *)(p_Var8 + 8) = 0;
      *(SysRecorder **)(p_Var8 + 0x10) = pSVar11;
      *(__tree_node_base **)pSVar9 = p_Var8;
      p_Var6 = p_Var8;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var6 = *(__tree_node_base **)pSVar9;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x408),p_Var6);
      *(long *)(this + 0x410) = *(long *)(this + 0x410) + 1;
    }
LAB_001a1fc4:
    plVar10 = *(long **)(p_Var8 + 0x30);
    *(undefined8 **)(p_Var8 + 0x28) = puVar5 + 3;
    *(undefined8 **)(p_Var8 + 0x30) = puVar5;
    if (plVar10 != (long *)0x0) {
      LOAcquire();
      lVar4 = plVar10[1];
      plVar10[1] = lVar4 + -1;
      LORelease();
      if (lVar4 != 0) goto LAB_001a1fe0;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      std::__shared_weak_count::__release_weak();
      pSVar7 = *(SysRecorder **)(pSVar12 + 8);
      if (*(SysRecorder **)(pSVar12 + 8) == (SysRecorder *)0x0) goto LAB_001a2018;
LAB_001a1fe8:
      do {
        pSVar12 = pSVar7;
        pSVar7 = *(SysRecorder **)pSVar12;
      } while (*(SysRecorder **)pSVar12 != (SysRecorder *)0x0);
      goto joined_r0x001a1e8c;
    }
LAB_001a1fe0:
    pSVar7 = *(SysRecorder **)(pSVar12 + 8);
    if (*(SysRecorder **)(pSVar12 + 8) != (SysRecorder *)0x0) goto LAB_001a1fe8;
LAB_001a2018:
    pSVar7 = pSVar12 + 0x10;
    bVar3 = *(SysRecorder **)*(SysRecorder **)pSVar7 != pSVar12;
    pSVar12 = *(SysRecorder **)pSVar7;
    if (bVar3) {
      do {
        lVar4 = *(long *)pSVar7;
        pSVar7 = (SysRecorder *)(lVar4 + 0x10);
        pSVar12 = *(SysRecorder **)pSVar7;
      } while (*(long *)pSVar12 != lVar4);
    }
  } while( true );
}

