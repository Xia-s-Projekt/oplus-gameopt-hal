
/* SysRecorder::~SysRecorder() */

void __thiscall SysRecorder::~SysRecorder(SysRecorder *this)

{
  SysRecorder SVar1;
  FreqControl *pFVar2;
  void *pvVar3;
  void *pvVar4;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var5;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var6;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var7;
  void *pvVar8;
  void *pvVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar2 = operator_new(0x198);
    FreqControl::FreqControl(pFVar2);
    DAT_001f1468 = pFVar2;
  }
  pFVar2 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::deleteController(pFVar2);
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x41c));
  std::
  __tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
             *)(this + 0x400),*(__tree_node **)(this + 0x408));
  std::mutex::~mutex((mutex *)(this + 0x3d8));
  std::mutex::~mutex((mutex *)(this + 0x3b0));
  std::mutex::~mutex((mutex *)(this + 0x388));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x370),*(__tree_node **)(this + 0x378));
  pvVar3 = *(void **)(this + 0x358);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x360) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x340);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x348) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x328);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x330) = pvVar3;
    operator_delete(pvVar3);
  }
  std::__deque_base<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>>::~__deque_base
            ((__deque_base<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>> *)
             (this + 0x2e8));
  std::__deque_base<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>>::~__deque_base
            ((__deque_base<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>> *)
             (this + 0x2a8));
  pvVar3 = *(void **)(this + 0x290);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x298) = pvVar3;
    operator_delete(pvVar3);
  }
  if (((byte)this[0x278] & 1) != 0) {
    operator_delete(*(void **)(this + 0x288));
  }
  if (((byte)this[0x1d0] & 1) != 0) {
    operator_delete(*(void **)(this + 0x1e0));
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x1b8),*(__tree_node **)(this + 0x1c0));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x1a0),*(__tree_node **)(this + 0x1a8));
  p_Var7 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             **)(this + 0x188);
  if (p_Var7 != (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 *)0x0) {
    p_Var6 = p_Var7;
    p_Var5 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               **)(this + 400);
    if (*(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          **)(this + 400) != p_Var7) {
      do {
        p_Var6 = p_Var5 + -0x18;
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy(p_Var6,*(__tree_node **)(p_Var5 + -0x10));
        p_Var5 = p_Var6;
      } while (p_Var7 != p_Var6);
      p_Var6 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 **)(this + 0x188);
    }
    *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
      **)(this + 400) = p_Var7;
    operator_delete(p_Var6);
  }
  p_Var7 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             **)(this + 0x170);
  if (p_Var7 != (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 *)0x0) {
    p_Var6 = p_Var7;
    p_Var5 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               **)(this + 0x178);
    if (*(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          **)(this + 0x178) != p_Var7) {
      do {
        p_Var6 = p_Var5 + -0x18;
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy(p_Var6,*(__tree_node **)(p_Var5 + -0x10));
        p_Var5 = p_Var6;
      } while (p_Var7 != p_Var6);
      p_Var6 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                 **)(this + 0x170);
    }
    *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
      **)(this + 0x178) = p_Var7;
    operator_delete(p_Var6);
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x158),*(__tree_node **)(this + 0x160));
  if (((byte)this[0x138] & 1) == 0) {
    SVar1 = this[0x120];
  }
  else {
    operator_delete(*(void **)(this + 0x148));
    SVar1 = this[0x120];
  }
  if (((byte)SVar1 & 1) == 0) {
    pvVar3 = *(void **)(this + 0xf8);
  }
  else {
    operator_delete(*(void **)(this + 0x130));
    pvVar3 = *(void **)(this + 0xf8);
  }
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x100) = pvVar3;
    operator_delete(pvVar3);
  }
  std::
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
             *)(this + 0xe0),*(__tree_node **)(this + 0xe8));
  pvVar3 = *(void **)(this + 200);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = pvVar3;
    pvVar8 = *(void **)(this + 0xd0);
    if (*(void **)(this + 0xd0) != pvVar3) {
      do {
        pvVar4 = *(void **)((long)pvVar8 + -0x18);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x10) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar4 = *(void **)((long)pvVar8 + -0x30);
        pvVar9 = (void *)((long)pvVar8 + -0x30);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x28) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar8 = pvVar9;
      } while (pvVar3 != pvVar9);
      pvVar4 = *(void **)(this + 200);
    }
    *(void **)(this + 0xd0) = pvVar3;
    operator_delete(pvVar4);
  }
  pvVar3 = *(void **)(this + 0xa8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0xb0) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x90);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x98) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x70);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x58);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar3;
    operator_delete(pvVar3);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x28),*(__tree_node **)(this + 0x30));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x10),*(__tree_node **)(this + 0x18));
  return;
}

