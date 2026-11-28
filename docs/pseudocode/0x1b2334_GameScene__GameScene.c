
/* GameScene::GameScene() */

void __thiscall GameScene::GameScene(GameScene *this)

{
  vector<unsigned_int,std::allocator<unsigned_int>> *this_00;
  GameScene *pGVar1;
  vector<unsigned_int,std::allocator<unsigned_int>> *this_01;
  long lVar2;
  FreqControl *pFVar3;
  InfoReader *this_02;
  void *pvVar4;
  Handler *this_03;
  code *pcVar5;
  undefined4 *puVar6;
  long *plVar7;
  string *psVar8;
  void *pvVar9;
  GameScene *pGVar10;
  void *pvVar11;
  void *pvVar12;
  string local_a8 [16];
  void *local_98;
  GameScene *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  GameScene **local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x220));
  *(undefined ***)(this + 0x220) = &PTR__GameScene_001ecff0;
  *(undefined ***)this = &PTR__GameScene_001ecfa0;
  *(undefined8 *)(this + 8) = 0x10;
  psVar8 = (string *)(this + 0x10);
  *(undefined8 *)psVar8 = 0;
  *psVar8 = (string)0x12;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x19] = (GameScene)0x65;
  *(undefined8 *)(this + 0x11) = 0x6e656353656d6147;
  this[0x1a] = (GameScene)0x0;
  pGVar10 = this + 0x30;
  *(undefined8 *)pGVar10 = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x48));
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(GameScene **)(this + 0xf0) = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(GameScene **)(this + 0x118) = this + 0x120;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(GameScene **)(this + 0x130) = this + 0x138;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(GameScene **)(this + 0x200) = this + 0x208;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_a8,psVar8);
  FreqControl::registerAuthority(pFVar3,local_a8,5,0);
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_02 = operator_new(0x130);
    InfoReader::InfoReader(this_02);
    DAT_001f1a90 = this_02;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  pvVar9 = *(void **)pGVar10;
  if (pvVar9 != (void *)0x0) {
    pvVar4 = pvVar9;
    pvVar11 = *(void **)(this + 0x38);
    if (*(void **)(this + 0x38) != pvVar9) {
      do {
        pvVar4 = *(void **)((long)pvVar11 + -0x18);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar11 + -0x10) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar4 = *(void **)((long)pvVar11 + -0x30);
        pvVar12 = (void *)((long)pvVar11 + -0x30);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar11 + -0x28) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar11 = pvVar12;
      } while (pvVar9 != pvVar12);
      pvVar4 = *(void **)pGVar10;
    }
    *(void **)(this + 0x38) = pvVar9;
    operator_delete(pvVar4);
  }
  *(undefined8 *)(this + 0x38) = uStack_88;
  *(GameScene **)(this + 0x30) = local_90;
  *(undefined8 *)(this + 0x40) = local_80;
  local_90 = (GameScene *)&PTR___on_zero_shared_001ed8b0;
  local_70 = &local_90;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_90,(__value_func *)(this + 0x170));
  if (&local_90 == local_70) {
    pcVar5 = *(code **)(*local_70 + 0x20);
LAB_001b2598:
    (*pcVar5)();
  }
  else if (local_70 != (GameScene **)0x0) {
    pcVar5 = *(code **)(*local_70 + 0x28);
    goto LAB_001b2598;
  }
  this_00 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1d0);
  local_90 = (GameScene *)&PTR___on_zero_shared_001ed8f8;
  local_70 = &local_90;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_90,(__value_func *)(this + 0x1a0));
  if (&local_90 == local_70) {
    pcVar5 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (GameScene **)0x0) goto LAB_001b25e8;
    pcVar5 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar5)();
LAB_001b25e8:
  *(undefined2 *)(this + 200) = 0;
  this[0xca] = (GameScene)0x0;
  *(undefined4 *)(this + 0x28) = 9;
  *(undefined8 *)(this + 0xe8) = 0xffffffff;
  local_90 = (GameScene *)((ulong)local_90 & 0xffffffff00000000);
  pGVar10 = this + 0x1d8;
  pGVar1 = this + 0x1e0;
  if (*(undefined4 **)(this + 0x1d8) < *(undefined4 **)(this + 0x1e0)) {
    **(undefined4 **)(this + 0x1d8) = 0;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 1;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 1;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 2;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 2;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 3;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 3;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 4;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 4;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 5;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 5;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 6;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 6;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 7;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 7;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 8;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 8;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 10;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 10;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xb;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0xb;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xc;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0xc;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xd;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0xd;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xe;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0xe;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xf;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0xf;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x10;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x10;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x11;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x11;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x12;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x12;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x13;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x13;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x14;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x14;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x15;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x15;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x16;
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x16;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0x17;
  this_01 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1e8);
  if (puVar6 < *(undefined4 **)pGVar1) {
    *puVar6 = 0x17;
    *(long *)pGVar10 = *(long *)pGVar10 + 4;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,(uint *)&local_90);
  }
  local_90._0_4_ = 0;
  pGVar10 = this + 0x1f0;
  if (*(undefined4 **)(this + 0x1f0) < *(undefined4 **)(this + 0x1f8)) {
    **(undefined4 **)(this + 0x1f0) = 0;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 1;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 1;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 2;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 2;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 3;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 3;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 4;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 4;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 5;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 5;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 6;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 6;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 7;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 7;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 8;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 8;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 9;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 9;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 10;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 10;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xb;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 0xb;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90._0_4_ = 0xc;
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 0xc;
    puVar6 = (undefined4 *)(*(long *)pGVar10 + 4);
    *(undefined4 **)pGVar10 = puVar6;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
    puVar6 = *(undefined4 **)pGVar10;
  }
  local_90 = (GameScene *)CONCAT44(local_90._4_4_,0xd);
  if (puVar6 < *(undefined4 **)(this + 0x1f8)) {
    *puVar6 = 0xd;
    *(long *)pGVar10 = *(long *)pGVar10 + 4;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_01,(uint *)&local_90);
  }
  this_03 = operator_new(0x90);
  local_90 = this;
  if (((ulong)&stack0xffffffffffffffb0 ^ (ulong)this) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  gameopt::Handler::Handler(this_03,"gameSceneLooper",(sp *)&local_90);
  plVar7 = *(long **)(this + 0x218);
  if (((ulong)&stack0xffffffffffffffb0 ^ (ulong)this_03) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_03 + *(long *)(*(long *)this_03 + -0x18));
  if (plVar7 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
  }
  if (plVar7 != *(long **)(this + 0x218)) {
    android::sp_report_race();
  }
  *(Handler **)(this + 0x218) = this_03;
  if (local_90 != (GameScene *)0x0) {
    android::RefBase::decStrong(local_90 + *(long *)(*(long *)local_90 + -0x18));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

