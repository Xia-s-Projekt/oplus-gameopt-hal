
/* SceneStrategy::SceneStrategy() */

void __thiscall SceneStrategy::SceneStrategy(SceneStrategy *this)

{
  long lVar1;
  InfoReader *this_00;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  SceneStrategy *pSVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x1d] = (SceneStrategy)0x1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x38] = (SceneStrategy)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(SceneStrategy **)(this + 0x40) = this + 0x48;
  this[0x58] = (SceneStrategy)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(SceneStrategy **)(this + 0x60) = this + 0x68;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  pSVar5 = this + 0xd8;
  *(undefined8 *)pSVar5 = 0;
  *(SceneStrategy **)(this + 0x78) = this + 0x80;
  this[0x90] = (SceneStrategy)0x0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xb0] = (SceneStrategy)0x0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  this[0xd0] = (SceneStrategy)0x0;
  *(undefined4 *)(this + 0xf0) = 1000;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xfc) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0xf4) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x104) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  pvVar4 = *(void **)pSVar5;
  if (pvVar4 != (void *)0x0) {
    pvVar2 = pvVar4;
    pvVar6 = *(void **)(this + 0xe0);
    if (*(void **)(this + 0xe0) != pvVar4) {
      do {
        pvVar2 = *(void **)((long)pvVar6 + -0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = *(void **)((long)pvVar6 + -0x30);
        pvVar7 = (void *)((long)pvVar6 + -0x30);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x28) = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar6 = pvVar7;
      } while (pvVar4 != pvVar7);
      pvVar2 = *(void **)pSVar5;
    }
    *(void **)(this + 0xe0) = pvVar4;
    operator_delete(pvVar2);
  }
  *(undefined8 *)(this + 0xe0) = uStack_58;
  *(undefined8 *)(this + 0xd8) = local_60;
  *(undefined8 *)(this + 0xe8) = local_50;
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

