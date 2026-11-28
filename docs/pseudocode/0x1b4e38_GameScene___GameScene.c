
/* GameScene::~GameScene() */

void __thiscall GameScene::~GameScene(GameScene *this)

{
  void *pvVar1;
  GameScene *pGVar2;
  void *pvVar3;
  long *in_x1;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  
  lVar4 = *in_x1;
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = in_x1[3];
  plVar6 = *(long **)(this + 0x218);
  if (plVar6 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
  }
  if (plVar6 != *(long **)(this + 0x218)) {
    android::sp_report_race();
  }
  *(undefined8 *)(this + 0x218) = 0;
  std::
  __tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
             *)(this + 0x200),*(__tree_node **)(this + 0x208));
  pvVar1 = *(void **)(this + 0x1e8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x1f0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x1d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x1d8) = pvVar1;
    operator_delete(pvVar1);
  }
  pGVar2 = *(GameScene **)(this + 0x1c0);
  if (this + 0x1a0 == pGVar2) {
    pcVar5 = *(code **)(*(long *)pGVar2 + 0x20);
LAB_001b4ee8:
    (*pcVar5)();
  }
  else if (pGVar2 != (GameScene *)0x0) {
    pcVar5 = *(code **)(*(long *)pGVar2 + 0x28);
    goto LAB_001b4ee8;
  }
  pGVar2 = *(GameScene **)(this + 400);
  if (this + 0x170 == pGVar2) {
    pcVar5 = *(code **)(*(long *)pGVar2 + 0x20);
LAB_001b4f14:
    (*pcVar5)();
  }
  else if (pGVar2 != (GameScene *)0x0) {
    pcVar5 = *(code **)(*(long *)pGVar2 + 0x28);
    goto LAB_001b4f14;
  }
  plVar6 = *(long **)(this + 0x160);
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar6[1];
    plVar6[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
      plVar6 = *(long **)(this + 0x150);
      goto joined_r0x001b4f80;
    }
  }
  plVar6 = *(long **)(this + 0x150);
joined_r0x001b4f80:
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar6[1];
    plVar6[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x130),
             *(__tree_node **)(this + 0x138));
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x118),*(__tree_node **)(this + 0x120));
  plVar6 = *(long **)(this + 0x110);
  if (plVar6 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar6[1];
    plVar6[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
             ,*(__tree_node **)(this + 0xf8));
  if (((byte)this[0xd0] & 1) != 0) {
    operator_delete(*(void **)(this + 0xe0));
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x98));
  std::mutex::~mutex((mutex *)(this + 0x70));
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 0x48));
  pvVar1 = *(void **)(this + 0x30);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = pvVar1;
    pvVar7 = *(void **)(this + 0x38);
    if (*(void **)(this + 0x38) != pvVar1) {
      do {
        pvVar3 = *(void **)((long)pvVar7 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x10) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar7 + -0x30);
        pvVar8 = (void *)((long)pvVar7 + -0x30);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x28) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar7 = pvVar8;
      } while (pvVar1 != pvVar8);
      pvVar3 = *(void **)(this + 0x30);
    }
    *(void **)(this + 0x38) = pvVar1;
    operator_delete(pvVar3);
  }
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x20));
  return;
}

