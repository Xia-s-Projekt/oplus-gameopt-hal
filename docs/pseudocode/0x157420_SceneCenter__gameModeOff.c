
/* SceneCenter::gameModeOff() */

void __thiscall SceneCenter::gameModeOff(SceneCenter *this)

{
  long lVar1;
  string *this_00;
  string *psVar2;
  long lVar3;
  GpaCore *pGVar4;
  GameInfoCenter *pGVar5;
  GameScene *pGVar6;
  SceneCenter *pSVar7;
  long *plVar8;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
  if (DAT_001f1a00 == (GpaCore *)0x0) {
    pGVar4 = operator_new(0xf0);
    GpaCore::GpaCore(pGVar4);
    DAT_001f1a00 = pGVar4;
  }
  pGVar4 = DAT_001f1a00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
  GpaCore::stopCoreService(pGVar4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    pGVar5 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar5);
    DAT_001f0ad8 = (string *)pGVar5;
  }
  this_00 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    pGVar5 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar5);
    DAT_001f0ad8 = (string *)pGVar5;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string(local_60,psVar2 + 0x30);
  std::string::operator=(this_00,local_60);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
  if (DAT_001f1dd8 == (GameScene *)0x0) {
    pGVar6 = operator_new(0x230);
    GameScene::GameScene(pGVar6);
    DAT_001f1dd8 = pGVar6;
  }
  pGVar6 = DAT_001f1dd8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
  GameScene::stop(pGVar6);
  this[0x58] = (SceneCenter)0x0;
  *(undefined4 *)(this + 0x5c) = 0x3c;
  this[0x62] = (SceneCenter)0x0;
  pSVar7 = this + 0x70;
  std::
  __tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
  ::destroy((__tree<std::__value_type<int,CommonModel>,std::__map_value_compare<int,std::__value_type<int,CommonModel>,std::less<int>,true>,std::allocator<std::__value_type<int,CommonModel>>>
             *)(this + 0x68),*(__tree_node **)pSVar7);
  *(SceneCenter **)(this + 0x68) = pSVar7;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)pSVar7 = 0;
  pSVar7 = this + 0x88;
  std::
  __tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
  ::destroy((__tree<std::__value_type<int,FreqModel>,std::__map_value_compare<int,std::__value_type<int,FreqModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FreqModel>>>
             *)(this + 0x80),*(__tree_node **)pSVar7);
  *(SceneCenter **)(this + 0x80) = pSVar7;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)pSVar7 = 0;
  pSVar7 = this + 0xa0;
  std::
  __tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
  ::destroy((__tree<std::__value_type<int,FrameModel>,std::__map_value_compare<int,std::__value_type<int,FrameModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrameModel>>>
             *)(this + 0x98),*(__tree_node **)pSVar7);
  *(SceneCenter **)(this + 0x98) = pSVar7;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)pSVar7 = 0;
  pSVar7 = this + 0xb8;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xb0),*(__tree_node **)pSVar7);
  *(SceneCenter **)(this + 0xb0) = pSVar7;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)pSVar7 = 0;
  pSVar7 = this + 0xd0;
  std::
  __tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
  ::destroy((__tree<std::__value_type<int,FStabModel>,std::__map_value_compare<int,std::__value_type<int,FStabModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FStabModel>>>
             *)(this + 200),*(__tree_node **)pSVar7);
  *(SceneCenter **)(this + 200) = pSVar7;
  *(undefined8 *)pSVar7 = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xe0),*(__tree_node **)(this + 0xe8));
  *(SceneCenter **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0xf8),*(__tree_node **)(this + 0x100));
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(SceneCenter **)(this + 0xf8) = this + 0x100;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x110),*(__tree_node **)(this + 0x118));
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(SceneCenter **)(this + 0x110) = this + 0x118;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x128),*(__tree_node **)(this + 0x130));
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(SceneCenter **)(this + 0x128) = this + 0x130;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x158),*(__tree_node **)(this + 0x160));
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(SceneCenter **)(this + 0x158) = this + 0x160;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x170),*(__tree_node **)(this + 0x178));
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(SceneCenter **)(this + 0x170) = this + 0x178;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x188),*(__tree_node **)(this + 400));
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  plVar8 = *(long **)(this + 0x1c0);
  *(SceneCenter **)(this + 0x188) = this + 400;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  if (plVar8 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar8[1];
    plVar8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar8 = *(long **)(this + 0x1d0);
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  if (plVar8 != (long *)0x0) {
    LOAcquire();
    lVar3 = plVar8[1];
    plVar8[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

